#include "stdafx.h"
#include "ConversionInterfaceFactory.h"
#include "AccelerationInterface.h"
#include "AngleInterface.h"
#include "AreaInterface.h"
#include "AstronomyInterface.h"
#include "DataRateInterface.h"
#include "DensityInterface.h"
#include "EnergyInterface.h"
#include "ForceInterface.h"
#include "GroceriesInterface.h"
#include "InformationInterface.h"
#include "LengthInterface.h"
#include "MassInterface.h"
#include "MetricInterface.h"
#include "PixelDensityInterface.h"
#include "PowerInterface.h"
#include "PressureInterface.h"
#include "SpaceTravelInterface.h"
#include "SpeedInterface.h"
#include "StorageInterface.h"
#include "TemperatureInterface.h"
#include "TimeInterface.h"
#include "TorqueInterface.h"
#include "VolumeInterface.h"
#include "VolumeUKInterface.h"
#include "VolumeUSInterface.h"
#include "..\Library\Templates.h"

#ifdef _DEBUG
#include "TestInterface.h"
#include "TestZeroInterface.h"
#endif

ConversionInterfaceFactory::ConversionInterfaceFactory() : Interfaces({ new AccelerationInterface,
																		new AngleInterface,
																		new AreaInterface,
																		new AstronomyInterface,
																		new DataRateInterface,
																		new DensityInterface,
																		new EnergyInterface,
																		new ForceInterface,
																		new GroceriesInterface,
																		new InformationInterface,
																		new LengthInterface,
																		new MassInterface,
																		new MetricInterface,
																		new PixelDensityInterface,
																		new PowerInterface,
																		new PressureInterface,
																		new SpaceTravelInterface,
																		new SpeedInterface,
																		new StorageInterface,
																		new TemperatureInterface,
																		new TorqueInterface,
																		new TimeInterface,
																		new VolumeInterface,
																		new VolumeUKInterface,
																		new VolumeUSInterface

																		#ifdef _DEBUG
																		,
																		new TestInterface,
																		new TestZeroInterface
																		#endif

																		}),

																		Selected(nullptr)
{
}

ConversionInterfaceFactory::~ConversionInterfaceFactory()
{
	DeleteAll(Interfaces.begin(), Interfaces.end());
}

const ConversionInterfaceFactory::InterfaceList& ConversionInterfaceFactory::GetInterfaces() const
{
	return Interfaces;
}

ConversionInterface *ConversionInterfaceFactory::GetInterface(int Type) const
{
	for (InterfaceList::const_iterator i = Interfaces.begin(); i != Interfaces.end(); i++)
	{
		if (*i)
		{
			if ((*i)->getType() == Type)
			{
				return *i;
			}
		}
	}

	return nullptr;
}

ConversionInterface *ConversionInterfaceFactory::GetSelectedInterface() const
{
	return Selected;
}

bool ConversionInterfaceFactory::SelectInterface(int Type)
{
	ConversionInterface *p = GetInterface(Type);

	if (p)
	{
		Selected = p;

		return true;
	}

	return false;
}