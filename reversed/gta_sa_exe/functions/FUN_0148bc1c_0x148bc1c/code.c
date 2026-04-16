/*
 * Decompiled function
 * Entry address: 0x148bc1c
 * Signature: undefined FUN_0148bc1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148bacc @ 0x148bacc | (global)
 * CALLEE: FUN_0148c4ac @ 0x148c4ac | (global)
 * CALLEE: FUN_0148c8bc @ 0x148c8bc | (global)
 * CALLEE: FUN_0148c88c @ 0x148c88c | (global)
 * CALLEE: FUN_0148c8ec @ 0x148c8ec | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_0148bc1c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_8;
  
  uStack_8 = FUN_0148bacc(param_1);
  if (uStack_8 == 0) {
    iVar1 = FUN_0148c4ac(param_1);
    if (iVar1 == 1) {
      uVar2 = FUN_0148c8bc(0x100117d4,0);
      iVar1 = FUN_0148c88c(uVar2);
      if (iVar1 != 0) {
        uStack_8 = 1;
      }
    }
    FUN_0148c8ec();
  }
  return uStack_8;
}

