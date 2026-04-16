/*
 * Decompiled function
 * Entry address: 0x5d2740
 * Signature: undefined FUN_005d2740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 */

void FUN_005d2740(void)

{
  undefined1 *in_ECX;
  
  DAT_0096ab90 = *in_ECX;
  DAT_0096ab64 = *(undefined4 *)(in_ECX + 4);
  DAT_0096ab60 = *(undefined4 *)(in_ECX + 8);
  if (*(int *)(in_ECX + 0xc) == -1) {
    DAT_0096ab8c = (undefined1 *)0x0;
  }
  else {
    DAT_0096ab8c = &DAT_00ba1df0 + *(int *)(in_ECX + 0xc) * 0x11;
  }
  if (*(int *)(in_ECX + 0x10) == -1) {
    DAT_0096ab88 = (undefined4 *)0x0;
  }
  else {
    DAT_0096ab88 = &DAT_00ba3798 + *(int *)(in_ECX + 0x10) * 8;
  }
  DAT_0096abbc = *(undefined4 *)(in_ECX + 0x14);
  DAT_0096abc0 = *(undefined4 *)(in_ECX + 0x18);
  DAT_0096abc4 = *(undefined4 *)(in_ECX + 0x1c);
  DAT_0096ab84 = *(undefined4 *)(in_ECX + 0x20);
  DAT_0096ab50 = *(undefined4 *)(in_ECX + 0x24);
  DAT_0096ab58 = *(undefined4 *)(in_ECX + 0x28);
  DAT_0096ab54 = *(undefined4 *)(in_ECX + 0x2c);
  DAT_0096ab4c = *(undefined4 *)(in_ECX + 0x30);
  DAT_0096ab48 = *(undefined4 *)(in_ECX + 0x34);
  DAT_0096abc8 = *(undefined4 *)(in_ECX + 0x38);
  DAT_0096abcc = *(undefined4 *)(in_ECX + 0x3c);
  DAT_0096abd0 = *(undefined4 *)(in_ECX + 0x40);
  DAT_0096ab44 = *(undefined4 *)(in_ECX + 0x44);
  DAT_0096ab98 = *(undefined4 *)(in_ECX + 0x48);
  DAT_0096ab92 = in_ECX[0x4c];
  DAT_0096ab9c = *(undefined4 *)(in_ECX + 0x50);
  DAT_0096ab80 = *(undefined4 *)(in_ECX + 0x54);
  return;
}

