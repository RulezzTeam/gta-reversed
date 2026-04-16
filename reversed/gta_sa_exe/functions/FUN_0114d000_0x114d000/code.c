/*
 * Decompiled function
 * Entry address: 0x114d000
 * Signature: undefined FUN_0114d000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01153df0 @ 0x1153df0 | (global)
 * TYPE: short[2] | short[2
 * TYPE: short[4] | short[4
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x0114d070) */

undefined4 FUN_0114d000(void)

{
  int iVar1;
  undefined4 uVar2;
  short asStack_18 [4];
  int iStack_10;
  short asStack_c [2];
  undefined1 auStack_8 [4];
  
  iStack_10 = 0;
  iVar1 = FUN_01153df0(asStack_18,asStack_c,auStack_8);
  if (iVar1 == 0) {
    if (asStack_18[0] == 0) {
      iStack_10 = 1;
    }
    if ((asStack_18[0] == 1) && (asStack_c[0] == 0)) {
      iStack_10 = 1;
    }
    if (iStack_10 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

