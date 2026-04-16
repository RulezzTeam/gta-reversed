/*
 * Decompiled function
 * Entry address: 0x5d2620
 * Signature: undefined FUN_005d2620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005d2620(void)

{
  int iVar1;
  undefined1 *in_ECX;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = DAT_0096ab90;
  *(undefined4 *)(in_ECX + 4) = DAT_0096ab64;
  *(undefined4 *)(in_ECX + 8) = DAT_0096ab60;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  if (DAT_0096ab8c != (undefined1 *)0x0) {
    iVar1 = 0;
    if (DAT_00ba1de8 != 0) {
      puVar2 = &DAT_00ba1df0;
      do {
        if (DAT_0096ab8c == puVar2) {
          *(int *)(in_ECX + 0xc) = iVar1;
          break;
        }
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 0x11;
      } while (iVar1 < (int)(uint)DAT_00ba1de8);
    }
  }
  *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
  if (DAT_0096ab88 != (undefined4 *)0x0) {
    iVar1 = 0;
    if (DAT_00ba3794 != 0) {
      puVar3 = &DAT_00ba3798;
      do {
        if (DAT_0096ab88 == puVar3) {
          *(int *)(in_ECX + 0x10) = iVar1;
          break;
        }
        iVar1 = iVar1 + 1;
        puVar3 = puVar3 + 8;
      } while (iVar1 < (int)(uint)DAT_00ba3794);
    }
  }
  *(undefined4 *)(in_ECX + 0x14) = DAT_0096abbc;
  *(undefined4 *)(in_ECX + 0x18) = DAT_0096abc0;
  *(undefined4 *)(in_ECX + 0x1c) = DAT_0096abc4;
  *(undefined4 *)(in_ECX + 0x20) = DAT_0096ab84;
  *(undefined4 *)(in_ECX + 0x24) = DAT_0096ab50;
  *(undefined4 *)(in_ECX + 0x28) = DAT_0096ab58;
  *(undefined4 *)(in_ECX + 0x2c) = DAT_0096ab54;
  *(undefined4 *)(in_ECX + 0x30) = DAT_0096ab4c;
  *(undefined4 *)(in_ECX + 0x34) = DAT_0096ab48;
  *(undefined4 *)(in_ECX + 0x38) = DAT_0096abc8;
  *(undefined4 *)(in_ECX + 0x3c) = DAT_0096abcc;
  *(undefined4 *)(in_ECX + 0x40) = DAT_0096abd0;
  *(undefined4 *)(in_ECX + 0x44) = DAT_0096ab44;
  *(undefined4 *)(in_ECX + 0x48) = DAT_0096ab98;
  in_ECX[0x4c] = DAT_0096ab92;
  *(undefined4 *)(in_ECX + 0x50) = DAT_0096ab9c;
  *(undefined4 *)(in_ECX + 0x54) = DAT_0096ab80;
  return;
}

