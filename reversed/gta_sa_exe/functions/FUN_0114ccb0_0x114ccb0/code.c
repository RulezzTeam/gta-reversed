/*
 * Decompiled function
 * Entry address: 0x114ccb0
 * Signature: undefined FUN_0114ccb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0114cd90 @ 0x114cd90 | (global)
 * CALLEE: FUN_0114cfe0 @ 0x114cfe0 | (global)
 * CALLEE: FUN_0114d000 @ 0x114d000 | (global)
 * CALLEE: FUN_0114d090 @ 0x114d090 | (global)
 * CALLEE: FUN_0114cee0 @ 0x114cee0 | (global)
 * CALLEE: FUN_0114cdc0 @ 0x114cdc0 | (global)
 * CALLEE: FUN_0114d190 @ 0x114d190 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0114ccb0(void)

{
  int iVar1;
  undefined1 auStack_40c [1028];
  undefined4 uStack_8;
  
  uStack_8 = 0;
  iVar1 = FUN_0114cd90();
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = FUN_0114cfe0();
  if (iVar1 == 0) {
    iVar1 = FUN_0114cee0();
    if (iVar1 != 0) {
      iVar1 = FUN_0114d090();
      if (iVar1 == 0) {
        return 4;
      }
      uStack_8 = 2;
    }
  }
  else {
    iVar1 = FUN_0114d000();
    if (iVar1 != 1) {
      if (iVar1 == 0) {
        return 1;
      }
      return 8;
    }
    iVar1 = FUN_0114d090();
    if (iVar1 == 0) {
      return 4;
    }
    uStack_8 = 2;
  }
  iVar1 = FUN_0114cdc0(auStack_40c);
  if (iVar1 == 0) {
    uStack_8 = 5;
  }
  else {
    iVar1 = FUN_0114d190(auStack_40c);
    if (iVar1 == 0) {
      uStack_8 = 6;
    }
    else {
      iVar1 = FUN_0114cfe0();
      if (iVar1 == 0) {
        uStack_8 = 6;
      }
    }
  }
  return uStack_8;
}

