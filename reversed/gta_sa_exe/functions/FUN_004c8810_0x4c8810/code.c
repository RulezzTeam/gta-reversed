/*
 * Decompiled function
 * Entry address: 0x4c8810
 * Signature: undefined4 FUN_004c8810(undefined4 param_1, undefined4 * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00812140 @ 0x812140 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 __cdecl FUN_004c8810(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00812140(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_00812140(param_1);
    *param_2 = uVar2;
    return 0;
  }
  return param_1;
}

