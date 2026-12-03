/*
 * This file is part of OpenTTD.
 * OpenTTD is free software; you can redistribute it and/or modify it under the terms of the GNU General Public License as published by the Free Software Foundation, version 2.
 * OpenTTD is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 * See the GNU General Public License for more details. You should have received a copy of the GNU General Public License along with OpenTTD. If not, see <https://www.gnu.org/licenses/old-licenses/gpl-2.0>.
 */

/**
 * @file game_inflation.sq.hpp Exposes ottd c++ api to squirrel.
 * @attention THIS FILE IS AUTO-GENERATED. PLEASE DO NOT ALTER MANUALLY.
 */


#include "../script_inflation.hpp"
#include "../template/template_inflation.sq.hpp"


template <> const char *GetClassName<ScriptInflation, ScriptType::GS>() { return "GSInflation"; }

void SQGSInflation_Register(Squirrel &engine)
{
	DefSQClass<ScriptInflation, ScriptType::GS> SQGSInflation("GSInflation");
	SQGSInflation.PreRegister(engine, "GSObject");

	SQGSInflation.DefSQStaticMethod(engine, &ScriptInflation::GetPriceFactor, "GetPriceFactor", ".");
	SQGSInflation.DefSQStaticMethod(engine, &ScriptInflation::GetPaymentFactor, "GetPaymentFactor", ".");
	SQGSInflation.DefSQStaticMethod(engine, &ScriptInflation::SetPriceFactor, "SetPriceFactor", ".i");
	SQGSInflation.DefSQStaticMethod(engine, &ScriptInflation::SetPaymentFactor, "SetPaymentFactor", ".i");

	SQGSInflation.PostRegister(engine);
}
