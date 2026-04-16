/*
 * Decompiled function
 * Entry address: 0x5c0500
 * Signature: undefined FUN_005c0500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005984b0 @ 0x5984b0 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_005910a0 @ 0x5910a0 | (global)
 * CALLEE: FUN_005c0280 @ 0x5c0280 | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined * FUN_005c0500(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  *(undefined1 *)(in_ECX + 0x4750) = 0;
  *(undefined1 *)(in_ECX + 0x4751) = 1;
  *(undefined1 *)(in_ECX + 0x4752) = 1;
  iVar1 = 8;
  iVar2 = in_ECX;
  do {
    FUN_005984b0(iVar2);
    iVar2 = iVar2 + 0x794;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0;
  iVar2 = in_ECX + 0x3cac;
  do {
    *(char *)(iVar2 + 0xc) = (char)iVar1;
    FUN_004a8df0(iVar2);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0xbc;
  } while (iVar1 < 8);
  DAT_00bab37c = 0;
  DAT_00bab378 = 0;
  puVar3 = &DAT_00bab3ec;
  do {
    FUN_004a8df0(puVar3);
    puVar3 = puVar3 + 0x10;
  } while ((int)puVar3 < 0xbad3ec);
  iVar2 = 9;
  do {
    FUN_005910a0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_005c0280();
  *(undefined4 *)(in_ECX + 0x473c) = 0;
  *(undefined4 *)(in_ECX + 0x42a4) = 0;
  *(undefined4 *)(in_ECX + 0x43a8) = 0;
  *(undefined **)(in_ECX + 0x472c) = &DAT_01010101;
  *(undefined **)(in_ECX + 0x4730) = &DAT_01010101;
  *(undefined **)(in_ECX + 0x4734) = &DAT_01010101;
  *(undefined **)(in_ECX + 0x4738) = &DAT_01010101;
  *(undefined4 *)(in_ECX + 0x4754) = 0xfffd40e0;
  return &DAT_01010101;
}

