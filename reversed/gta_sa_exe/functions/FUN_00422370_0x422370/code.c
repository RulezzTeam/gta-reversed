/*
 * Decompiled function
 * Entry address: 0x422370
 * Signature: undefined FUN_00422370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

float10 FUN_00422370(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  undefined1 auStack_c [12];
  
  if ((*(short *)(param_1 + 0x390) != -1) && (*(short *)(param_1 + 0x394) != -1)) {
    if (*(int *)(&DAT_0096f854 + (*(uint *)(param_1 + 0x390) & 0xffff) * 4) != 0) {
      if (*(int *)(&DAT_0096f854 + (*(uint *)(param_1 + 0x394) & 0xffff) * 4) != 0) {
        iVar4 = FUN_00420a10(auStack_c);
        fVar1 = *(float *)(iVar4 + 8);
        iVar5 = FUN_00420a10(auStack_c);
        iVar4 = *(int *)(param_1 + 0x14);
        fVar2 = *(float *)(iVar5 + 8);
        pfVar7 = (float *)(iVar4 + 0x30);
        if (iVar4 == 0) {
          pfVar7 = (float *)(param_1 + 4);
        }
        pfVar6 = (float *)FUN_00420a10(auStack_c);
        fVar3 = SQRT((*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
                     (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]));
        if (iVar4 == 0) {
          pfVar7 = (float *)(param_1 + 4);
        }
        else {
          pfVar7 = (float *)(iVar4 + 0x30);
        }
        pfVar6 = (float *)FUN_00420a10(auStack_c);
        fVar8 = SQRT(((float10)*pfVar6 - (float10)*pfVar7) * ((float10)*pfVar6 - (float10)*pfVar7) +
                     ((float10)pfVar6[1] - (float10)pfVar7[1]) *
                     ((float10)pfVar6[1] - (float10)pfVar7[1]));
        return (fVar8 * (float10)fVar1 + (float10)fVar3 * (float10)fVar2) / (fVar8 + (float10)fVar3)
        ;
      }
    }
    return (float10)0.0;
  }
  return (float10)0.0;
}

