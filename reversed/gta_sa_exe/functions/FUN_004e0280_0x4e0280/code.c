/*
 * Decompiled function
 * Entry address: 0x4e0280
 * Signature: undefined FUN_004e0280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 * TYPE: ushort | ushort
 * TYPE: short | short
 */

int FUN_004e0280(ushort param_1,short param_2,int *param_3,undefined2 *param_4)

{
  short sVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  if ((char)in_ECX[5] == '\0') {
    return 0;
  }
  iVar2 = *in_ECX;
  iVar3 = param_2 * 0x12d4;
  if (*(short *)(iVar2 + 0x10 + iVar3) != -1) {
    sVar1 = *(short *)(iVar2 + 0x12 + iVar3);
    if (sVar1 != -1) {
      if ((int)sVar1 <= (int)(uint)param_1) {
        return 0;
      }
      if (sVar1 != -1) goto LAB_004e02e8;
    }
    if ((int)*(short *)((int)in_ECX + param_2 * 2 + 0x66c) == (uint)param_1) {
LAB_004e02e8:
      if (((param_1 < 400) && (sVar1 == -1)) || ((int)(uint)param_1 < sVar1 + -1)) {
        iVar4 = iVar3 + (uint)param_1 * 0xc;
        *param_3 = *(int *)(iVar2 + ((param_1 + 1) % 400) * 0xc + 0x14 + iVar3) -
                   *(int *)(iVar4 + 0x14 + iVar2);
      }
      else {
        iVar4 = iVar3 + (uint)param_1 * 0xc;
        *param_3 = *(int *)(in_ECX[1] + 8 + *(short *)(iVar2 + 0x10 + iVar3) * 0xc) -
                   *(int *)(iVar4 + 0x14 + iVar2);
      }
      *param_4 = *(undefined2 *)(iVar4 + 0x1c + *in_ECX);
      return *(int *)(iVar4 + 0x14 + *in_ECX) + *(int *)(*in_ECX + iVar3) + in_ECX[7];
    }
  }
  return 0;
}

