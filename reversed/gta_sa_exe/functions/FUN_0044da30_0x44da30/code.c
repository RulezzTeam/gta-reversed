/*
 * Decompiled function
 * Entry address: 0x44da30
 * Signature: undefined FUN_0044da30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: short | short
 */

void FUN_0044da30(uint param_1,uint param_2,short param_3,float *param_4,float *param_5)

{
  int iVar1;
  byte bVar2;
  int in_ECX;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  if (((((short)param_1 != -1) &&
       (iVar3 = *(int *)(in_ECX + 0x804 + (param_1 & 0xffff) * 4), iVar3 != 0)) &&
      ((short)param_2 != -1)) &&
     (iVar1 = *(int *)(in_ECX + 0x804 + (param_2 & 0xffff) * 4), iVar1 != 0)) {
    iVar5 = (param_2 >> 0x10) * 0x1c;
    iVar3 = (param_1 >> 0x10) * 0x1c + iVar3;
    bVar4 = *(byte *)(iVar5 + 0x16 + iVar1);
    bVar2 = *(byte *)(iVar3 + 0x16);
    if (bVar2 < bVar4) {
      bVar4 = bVar2;
    }
    *param_4 = (float)(int)((((int)param_3 & 0xfU) - 7) * (uint)bVar4) * 0.00775 + *param_4;
    bVar4 = *(byte *)(iVar5 + iVar1 + 0x16);
    bVar2 = *(byte *)(iVar3 + 0x16);
    if (bVar4 <= bVar2) {
      bVar2 = bVar4;
    }
    *param_5 = (float)(int)((((int)param_3 >> 4 & 0xfU) - 7) * (uint)bVar2) * 0.00775 + *param_5;
  }
  return;
}

