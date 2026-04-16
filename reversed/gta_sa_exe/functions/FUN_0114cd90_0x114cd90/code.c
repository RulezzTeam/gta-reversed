/*
 * Decompiled function
 * Entry address: 0x114cd90
 * Signature: undefined FUN_0114cd90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01137d10 @ 0x1137d10 | (global)
 * CALLEE: FUN_01138bd0 @ 0x1138bd0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0114cd90(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_01137d10();
  if (iVar1 == 0) {
    iVar1 = FUN_01138bd0(0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

