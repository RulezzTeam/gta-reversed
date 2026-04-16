/*
 * Decompiled function
 * Entry address: 0x14814a9
 * Signature: undefined FUN_014814a9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01480c88 @ 0x1480c88 | (global)
 * CALLEE: ? @ (register, 0x18, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_014814a9(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  
  FUN_01480c88();
  pcVar2 = (code *)(_DAT_00010328 ^ 0xf231a4fd);
  (*pcVar2)(auStack_10,0x102a0);
  iVar1 = (*(code *)(_DAT_0001032c ^ 0xf231a4fd))(param_1,0,auStack_10,0x22,0,0,&uStack_8);
  if (iVar1 == 0) {
    (*pcVar2)(auStack_18,0x102ce);
    iVar1 = (*(code *)(_DAT_00010330 ^ 0xf231a4fd))(auStack_18,auStack_10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0x11304;
      *(undefined4 *)(param_1 + 0x38) = 0x10c2e;
      *(undefined4 *)(param_1 + 0x40) = 0x10c2e;
      *(undefined4 *)(param_1 + 0x70) = 0x10cdf;
    }
    else {
      (*(code *)(_DAT_00010334 ^ 0xf231a4fd))(uStack_8);
    }
  }
  return iVar1;
}

