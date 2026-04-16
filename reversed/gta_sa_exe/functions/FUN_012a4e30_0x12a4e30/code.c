/*
 * Decompiled function
 * Entry address: 0x12a4e30
 * Signature: undefined FUN_012a4e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a4d40 @ 0x12a4d40 | (global)
 * CALLEE: FUN_012a5190 @ 0x12a5190 | (global)
 * CALLEE: FUN_012a5410 @ 0x12a5410 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_012a4e30(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  if (0 < param_2) {
    uStack_8 = FUN_012a4d40(param_1,0);
  }
  uStack_8 = FUN_012a5190(uStack_8,0,param_2);
  if (uStack_8 != 0) {
    iVar1 = FUN_012a5410(uStack_8,param_3,0);
    if (iVar1 != 0) {
      uStack_8 = iVar1;
    }
  }
  return uStack_8;
}

