/*
 * Decompiled function
 * Entry address: 0x1093ed0
 * Signature: undefined FUN_01093ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010948a0 @ 0x10948a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01093ed0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    *param_1 = 0;
    iVar2 = FUN_010948a0(FUN_010940e0);
    if (iVar2 == 0) {
      *param_1 = 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

