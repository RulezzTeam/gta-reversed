/*
 * Decompiled function
 * Entry address: 0x146458c
 * Signature: undefined FUN_0146458c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01463abc @ 0x1463abc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0146458c(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_144 [160];
  undefined1 auStack_a4 [160];
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = auStack_a4;
    iVar1 = FUN_01463abc(auStack_144,param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((*(int *)(param_1 + 0x10) == 1) && (9 < *(uint *)(param_1 + 8))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

