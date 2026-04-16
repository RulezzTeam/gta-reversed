/*
 * Decompiled function
 * Entry address: 0x5db310
 * Signature: undefined FUN_005db310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00560330 @ 0x560330 | (global)
 * CALLEE: FUN_00560340 @ 0x560340 | (global)
 * CALLEE: FUN_00560350 @ 0x560350 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 */

void FUN_005db310(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 uStack_10;
  
  FUN_00560330();
  FUN_00560340();
  FUN_00560350();
  sVar1 = FUN_00821b40();
  uVar4 = 0x40 - sVar1;
  sVar1 = FUN_00821b40();
  uVar2 = 0x40 - sVar1;
  sVar1 = FUN_00821b40();
  uVar3 = 0x40 - sVar1;
  if (0xff < uVar4) {
    uVar4 = 0xff;
  }
  if (0xff < uVar2) {
    uVar2 = 0xff;
  }
  if (0xff < uVar3) {
    uVar3 = 0xff;
  }
  uStack_10 = (undefined1)uVar2;
  DAT_00c03a44 = (char)uVar4;
  DAT_00c03a45 = uStack_10;
  DAT_00c03a46 = (char)uVar3;
  return;
}

