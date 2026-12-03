/*
 * This file is part of OpenTTD.
 * OpenTTD is free software; you can redistribute it and/or modify it under the terms of the GNU General Public License as published by the Free Software Foundation, version 2.
 * OpenTTD is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 * See the GNU General Public License for more details. You should have received a copy of the GNU General Public License along with OpenTTD. If not, see <https://www.gnu.org/licenses/old-licenses/gpl-2.0>.
 */

/**
 * @file template_inflation.sq.hpp Exposes ottd c++ api to squirrel.
 * @attention THIS FILE IS AUTO-GENERATED. PLEASE DO NOT ALTER MANUALLY.
 */


#include "../script_inflation.hpp"

namespace SQConvert {
	/* Allow ScriptInflation to be used as Squirrel parameter */
	template <> struct Param<ScriptInflation *> { static inline ScriptInflation *Get(HSQUIRRELVM vm, int index) { return  static_cast<ScriptInflation *>(Squirrel::GetRealInstance(vm, index, "Inflation")); } };
	template <> struct Param<ScriptInflation &> { static inline ScriptInflation &Get(HSQUIRRELVM vm, int index) { return *static_cast<ScriptInflation *>(Squirrel::GetRealInstance(vm, index, "Inflation")); } };
	template <> struct Param<const ScriptInflation *> { static inline const ScriptInflation *Get(HSQUIRRELVM vm, int index) { return  static_cast<ScriptInflation *>(Squirrel::GetRealInstance(vm, index, "Inflation")); } };
	template <> struct Param<const ScriptInflation &> { static inline const ScriptInflation &Get(HSQUIRRELVM vm, int index) { return *static_cast<ScriptInflation *>(Squirrel::GetRealInstance(vm, index, "Inflation")); } };
	template <> struct Return<ScriptInflation *> { static inline int Set(HSQUIRRELVM vm, ScriptInflation *res) { if (res == nullptr) { sq_pushnull(vm); return 1; } res->AddRef(); Squirrel::CreateClassInstanceVM(vm, "Inflation", res, nullptr, DefSQDestructorCallback<ScriptInflation>, true); return 1; } };
} // namespace SQConvert
