/*
 * Decompiled function
 * Entry address: 0x4e46b0
 * Signature: undefined FUN_004e46b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

uint FUN_004e46b0(short param_1)

{
  short sVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  sVar1 = *(short *)(in_ECX + 0x92);
  uVar2 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar1);
  if ((sVar1 != 4) && (sVar1 != 2)) {
    iVar3 = (int)param_1;
    uVar2 = 0;
    if ((iVar3 != 0xd) && ((uVar2 = 0, iVar3 != 0xf && (uVar2 = 0, iVar3 - 0x74U != 0)))) {
      return iVar3 - 0x74U & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

