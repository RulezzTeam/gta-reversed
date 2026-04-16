/*
 * Decompiled function
 * Entry address: 0x5d5920
 * Signature: undefined FUN_005d5920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: thunk_FUN_01566280 @ 0x49c9e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005d5920(void)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_4;
  
  FUN_005d1300(&iStack_4,4);
  iVar2 = 0;
  if (0 < iStack_4) {
    do {
      uVar1 = thunk_FUN_01566280();
      FUN_005d1300(uVar1,0x44);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_4);
  }
  DAT_00a9a89c = iStack_4;
  return 1;
}

