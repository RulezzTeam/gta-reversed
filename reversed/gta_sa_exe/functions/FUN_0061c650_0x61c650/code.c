/*
 * Decompiled function
 * Entry address: 0x61c650
 * Signature: undefined FUN_0061c650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: uint | uint
 */

uint FUN_0061c650(int param_1,int param_2,char param_3,char param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint in_EAX;
  int in_ECX;
  float *pfVar6;
  float *pfVar7;
  
  if (((*(char *)(in_ECX + 0x27) == '\x02') && (iVar4 = *(int *)(in_ECX + 0x1c), iVar4 != 0)) &&
     ((*(byte *)(iVar4 + 0x2e) & 1) == 0)) {
    fVar1 = *(float *)(iVar4 + 0x20);
    fVar2 = *(float *)(*(int *)(iVar4 + 0x14) + 0x10);
    in_EAX = CONCAT22((short)((uint)*(int *)(iVar4 + 0x14) >> 0x10),
                      (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                      (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 >= fVar1 && (fVar2 == fVar1) == 0) {
      iVar5 = *(int *)(param_1 + 0x14);
      pfVar7 = (float *)(iVar5 + 0x30);
      if (iVar5 == 0) {
        pfVar7 = (float *)(param_1 + 4);
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar6 = (float *)(param_2 + 4);
      }
      else {
        pfVar6 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fVar1 = (*pfVar6 - *pfVar7) * *(float *)(iVar5 + 0x10) +
              (pfVar6[1] - pfVar7[1]) * *(float *)(iVar5 + 0x14) +
              (pfVar6[2] - pfVar7[2]) * *(float *)(iVar5 + 0x18);
      in_EAX = CONCAT22((short)((uint)iVar5 >> 0x10),
                        (ushort)(fVar1 < 0.3) << 8 | (ushort)NAN(fVar1) << 10 |
                        (ushort)(fVar1 == 0.3) << 0xe);
      if (((param_3 == '\b') || (param_3 == '\n')) || ((param_3 == '\v' || (param_3 == '\f')))) {
        cVar3 = *(char *)(in_ECX + 0x24);
        in_EAX = CONCAT31((int3)(in_EAX >> 8),cVar3);
        if (((cVar3 < '\b') || ('\f' < cVar3)) || (cVar3 == '\t')) goto LAB_0061c718;
      }
      if (param_3 == '\t') {
        cVar3 = *(char *)(in_ECX + 0x24);
        in_EAX = CONCAT31((int3)(in_EAX >> 8),cVar3);
        if ((cVar3 < '\b') || ('\f' < cVar3)) goto LAB_0061c718;
      }
      else if ((param_3 == '\a') && (param_4 == '\x01')) goto LAB_0061c718;
      if (fVar1 >= 0.3) {
        *(byte *)(iVar4 + 0x2e) = *(byte *)(iVar4 + 0x2e) | 1;
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
LAB_0061c718:
  return in_EAX & 0xffffff00;
}

