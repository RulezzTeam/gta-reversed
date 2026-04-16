/*
 * Decompiled function
 * Entry address: 0x6fc4d5
 * Signature: undefined FUN_006fc4d5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 */

void FUN_006fc4d5(int param_1,float *param_2,float param_3,undefined4 param_4)

{
  ushort uVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  
  if (in_EAX == 0) {
    pfVar2 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar2 = (float *)(in_EAX + 0x30);
  }
  if ((*pfVar2 - *param_2) * (*pfVar2 - *param_2) +
      (pfVar2[1] - param_2[1]) * (pfVar2[1] - param_2[1]) <= param_3 * param_3) {
    uVar1 = 0;
    do {
      if ((&DAT_00c3e064)[(uint)uVar1 * 0xf] == param_1) break;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x40);
    if (uVar1 != 0x40) {
      iVar3 = (uint)uVar1 * 0x3c;
      *(float *)(&DAT_00c3e058 + iVar3) = *param_2;
      *(float *)(&DAT_00c3e05c + iVar3) = param_2[1];
      *(float *)(&DAT_00c3e060 + iVar3) = param_2[2];
      *(undefined4 *)(&DAT_00c3e070 + iVar3) = param_4;
    }
  }
  return;
}

