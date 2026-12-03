/*
 * This file is part of OpenTTD.
 * OpenTTD is free software; you can redistribute it and/or modify it under the terms of the GNU General Public License as published by the Free Software Foundation, version 2.
 * OpenTTD is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 * See the GNU General Public License for more details. You should have received a copy of the GNU General Public License along with OpenTTD. If not, see <https://www.gnu.org/licenses/old-licenses/gpl-2.0>.
 */

/**
 * @file game_vehiclelist.sq.hpp Exposes ottd c++ api to squirrel.
 * @attention THIS FILE IS AUTO-GENERATED. PLEASE DO NOT ALTER MANUALLY.
 */


#include "../script_vehiclelist.hpp"
#include "../template/template_vehiclelist.sq.hpp"


template <> const char *GetClassName<ScriptVehicleList, ScriptType::GS>() { return "GSVehicleList"; }

void SQGSVehicleList_Register(Squirrel &engine)
{
	DefSQClass<ScriptVehicleList, ScriptType::GS> SQGSVehicleList("GSVehicleList");
	SQGSVehicleList.PreRegister(engine, "GSList");
	SQGSVehicleList.AddSQAdvancedConstructor(engine);


	SQGSVehicleList.PostRegister(engine);
}


template <> const char *GetClassName<ScriptVehicleList_Station, ScriptType::GS>() { return "GSVehicleList_Station"; }

void SQGSVehicleList_Station_Register(Squirrel &engine)
{
	DefSQClass<ScriptVehicleList_Station, ScriptType::GS> SQGSVehicleList_Station("GSVehicleList_Station");
	SQGSVehicleList_Station.PreRegister(engine, "GSList");
	SQGSVehicleList_Station.AddSQAdvancedConstructor(engine);


	SQGSVehicleList_Station.PostRegister(engine);
}


template <> const char *GetClassName<ScriptVehicleList_Waypoint, ScriptType::GS>() { return "GSVehicleList_Waypoint"; }

void SQGSVehicleList_Waypoint_Register(Squirrel &engine)
{
	DefSQClass<ScriptVehicleList_Waypoint, ScriptType::GS> SQGSVehicleList_Waypoint("GSVehicleList_Waypoint");
	SQGSVehicleList_Waypoint.PreRegister(engine, "GSList");
	SQGSVehicleList_Waypoint.AddConstructor<void (ScriptVehicleList_Waypoint::*)(StationID waypoint_id)>(engine, "xi");


	SQGSVehicleList_Waypoint.PostRegister(engine);
}


template <> const char *GetClassName<ScriptVehicleList_Depot, ScriptType::GS>() { return "GSVehicleList_Depot"; }

void SQGSVehicleList_Depot_Register(Squirrel &engine)
{
	DefSQClass<ScriptVehicleList_Depot, ScriptType::GS> SQGSVehicleList_Depot("GSVehicleList_Depot");
	SQGSVehicleList_Depot.PreRegister(engine, "GSList");
	SQGSVehicleList_Depot.AddConstructor<void (ScriptVehicleList_Depot::*)(TileIndex tile)>(engine, "xi");


	SQGSVehicleList_Depot.PostRegister(engine);
}


template <> const char *GetClassName<ScriptVehicleList_SharedOrders, ScriptType::GS>() { return "GSVehicleList_SharedOrders"; }

void SQGSVehicleList_SharedOrders_Register(Squirrel &engine)
{
	DefSQClass<ScriptVehicleList_SharedOrders, ScriptType::GS> SQGSVehicleList_SharedOrders("GSVehicleList_SharedOrders");
	SQGSVehicleList_SharedOrders.PreRegister(engine, "GSList");
	SQGSVehicleList_SharedOrders.AddConstructor<void (ScriptVehicleList_SharedOrders::*)(VehicleID vehicle_id)>(engine, "xi");


	SQGSVehicleList_SharedOrders.PostRegister(engine);
}


template <> const char *GetClassName<ScriptVehicleList_Group, ScriptType::GS>() { return "GSVehicleList_Group"; }

void SQGSVehicleList_Group_Register(Squirrel &engine)
{
	DefSQClass<ScriptVehicleList_Group, ScriptType::GS> SQGSVehicleList_Group("GSVehicleList_Group");
	SQGSVehicleList_Group.PreRegister(engine, "GSList");
	SQGSVehicleList_Group.AddConstructor<void (ScriptVehicleList_Group::*)(GroupID group_id)>(engine, "xi");


	SQGSVehicleList_Group.PostRegister(engine);
}


template <> const char *GetClassName<ScriptVehicleList_DefaultGroup, ScriptType::GS>() { return "GSVehicleList_DefaultGroup"; }

void SQGSVehicleList_DefaultGroup_Register(Squirrel &engine)
{
	DefSQClass<ScriptVehicleList_DefaultGroup, ScriptType::GS> SQGSVehicleList_DefaultGroup("GSVehicleList_DefaultGroup");
	SQGSVehicleList_DefaultGroup.PreRegister(engine, "GSList");
	SQGSVehicleList_DefaultGroup.AddConstructor<void (ScriptVehicleList_DefaultGroup::*)(ScriptVehicle::VehicleType vehicle_type)>(engine, "xi");


	SQGSVehicleList_DefaultGroup.PostRegister(engine);
}
