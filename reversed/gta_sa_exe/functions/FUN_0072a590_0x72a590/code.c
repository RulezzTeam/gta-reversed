/*
 * Decompiled function
 * Entry address: 0x72a590
 * Signature: undefined FUN_0072a590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

uint FUN_0072a590(uint param_1,int param_2)

{
  uint in_EAX;
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (-1 < param_2) {
    do {
      uVar2 = DAT_00c81310 + iVar3 & 0x8000003f;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xffffffc0) + 1;
      }
      switch(DAT_00c81314) {
      default:
        puVar1 = &DAT_008d5eb0;
        break;
      case 1:
        puVar1 = &DAT_008d5ef0;
        break;
      case 2:
        puVar1 = &DAT_008d5f30;
        break;
      case 3:
        puVar1 = &DAT_008d5f70;
        break;
      case 4:
        puVar1 = &DAT_008d5fb0;
      }
      in_EAX = (uint)(char)puVar1[uVar2];
      if (in_EAX == param_1) {
        return CONCAT31((char)puVar1[uVar2] >> 7,1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= param_2);
  }
  return in_EAX & 0xffffff00;
}

