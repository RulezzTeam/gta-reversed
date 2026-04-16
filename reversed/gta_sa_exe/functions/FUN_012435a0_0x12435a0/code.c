/*
 * Decompiled function
 * Entry address: 0x12435a0
 * Signature: undefined FUN_012435a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3d3a0 @ 0xe3d3a0 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: FUN_01244200 @ 0x1244200 | (global)
 * CALLEE: FUN_012442c0 @ 0x12442c0 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_012435a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00e3d3a0();
  puVar2 = (undefined4 *)FUN_0113f420(uVar1,param_2);
  uVar3 = FUN_01244200(uVar1,*puVar2,param_2);
  FUN_012442c0(1);
  puVar2 = (undefined4 *)FUN_0113f420(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_0113f420(uVar3);
  puVar2 = (undefined4 *)FUN_0113f1c0(*puVar2);
  *puVar2 = uVar3;
  return;
}

