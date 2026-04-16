/*
 * Decompiled function
 * Entry address: 0x745fb0
 * Signature: undefined FUN_00745fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc920dc | DAT_00c920dc | read | type:— | value:../../data/globals/DAT_00c920dc/code.c | xrefs:../../data/globals/DAT_00c920dc/references.md
 */

undefined4 FUN_00745fb0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar2 = 0;
  uStack_14 = 0;
  puStack_18 = auStack_8;
  puStack_1c = auStack_4;
  puStack_20 = auStack_c;
  piStack_24 = DAT_00c920dc;
  puStack_28 = (undefined1 *)0x745fd1;
  iVar1 = (**(code **)(*DAT_00c920dc + 0x20))();
  puStack_30 = puStack_20;
  puStack_28 = puStack_1c;
  puStack_2c = puStack_18;
  while (-1 < iVar1) {
    puStack_20 = puStack_30;
    puStack_1c = puStack_28;
    puStack_18 = puStack_2c;
    uVar2 = (**(code **)(*DAT_00c920dc + 0x30))(DAT_00c920dc);
    if (puStack_30 == (undefined1 *)0x1) {
      if (DAT_00c8d4c0 == 2) {
        DAT_00c8d4c0 = 3;
      }
      else if (DAT_00c8d4c0 == 4) {
        DAT_00c8d4c0 = 5;
      }
      (**(code **)(*DAT_00c920dc + 0x34))(DAT_00c920dc,0,0,0);
    }
    iVar1 = (**(code **)(*DAT_00c920dc + 0x20))(DAT_00c920dc,&puStack_30,&puStack_28,&puStack_2c,0);
    puStack_30 = puStack_20;
    puStack_28 = puStack_1c;
    puStack_2c = puStack_18;
  }
  return uVar2;
}

