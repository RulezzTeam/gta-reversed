/*
 * Decompiled function
 * Entry address: 0x669ff0
 * Signature: undefined FUN_00669ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

float10 FUN_00669ff0(float param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  float *pfVar4;
  float10 fVar5;
  undefined1 auStack_c [12];
  
  iVar2 = (int)param_1;
  if ((*(ushort *)(in_ECX + 0x1c) == 0xffff) ||
     (*(int *)(&DAT_0096f854 + (uint)*(ushort *)(in_ECX + 0x1c) * 4) == 0)) {
    param_1 = 999999.0;
  }
  else {
    pfVar4 = (float *)(*(int *)((int)param_1 + 0x14) + 0x30);
    if (*(int *)((int)param_1 + 0x14) == 0) {
      pfVar4 = (float *)((int)param_1 + 4);
    }
    pfVar3 = (float *)FUN_00420a10(auStack_c);
    param_1 = (*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4) +
              (pfVar3[1] - pfVar4[1]) * (pfVar3[1] - pfVar4[1]) +
              (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2]);
  }
  if ((*(ushort *)(in_ECX + 0x18) == 0xffff) ||
     (*(int *)(&DAT_0096f854 + (uint)*(ushort *)(in_ECX + 0x18) * 4) == 0)) {
    fVar5 = (float10)999999.0;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x14);
    pfVar4 = (float *)(iVar1 + 0x30);
    if (iVar1 == 0) {
      pfVar4 = (float *)(iVar2 + 4);
    }
    pfVar3 = (float *)FUN_00420a10(auStack_c);
    fVar5 = ((float10)*pfVar3 - (float10)*pfVar4) * ((float10)*pfVar3 - (float10)*pfVar4) +
            ((float10)pfVar3[1] - (float10)pfVar4[1]) * ((float10)pfVar3[1] - (float10)pfVar4[1]) +
            ((float10)pfVar3[2] - (float10)pfVar4[2]) * ((float10)pfVar3[2] - (float10)pfVar4[2]);
  }
  if ((float10)param_1 <= fVar5) {
    fVar5 = (float10)param_1;
  }
  return fVar5;
}

