/*
 * Decompiled function
 * Entry address: 0x42b270
 * Signature: undefined FUN_0042b270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00412970 @ 0x412970 | (global)
 * CALLEE: FUN_00737c80 @ 0x737c80 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

uint FUN_0042b270(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float fStack_30;
  float fStack_28;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  bVar1 = *(byte *)(param_1 + 0x513);
  uVar7 = (uint)bVar1;
  if (((bVar1 == 4) || (bVar1 == 0)) &&
     (uVar7 = DAT_00b7cb84 * 0x10624dd3, DAT_00b7cb84 / 0xfa != DAT_00b7cb78 / 0xfa)) {
    iVar6 = *(int *)(param_2 + 0x14);
    pfVar5 = (float *)(iVar6 + 0x30);
    if (iVar6 == 0) {
      pfVar5 = (float *)(param_2 + 4);
    }
    iVar2 = *(int *)(param_1 + 0x14);
    pfVar4 = (float *)(iVar2 + 0x30);
    if (iVar2 == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    uVar7 = 0;
    if (SQRT((*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
             (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
             (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2])) < 80.0) {
      pfVar5 = (float *)(iVar2 + 0x30);
      if (iVar2 == 0) {
        pfVar5 = (float *)(param_1 + 4);
      }
      fStack_4 = *(float *)(iVar2 + 0x18) + pfVar5[2];
      iVar8 = iVar6 + 0x30;
      fStack_8 = *(float *)(iVar2 + 0x14) + pfVar5[1];
      fStack_c = *pfVar5 + *(float *)(iVar2 + 0x10);
      if (iVar6 == 0) {
        iVar8 = param_2 + 4;
      }
      iVar6 = iVar2 + 0x30;
      if (iVar2 == 0) {
        iVar6 = param_1 + 4;
      }
      fVar9 = (float10)FUN_00412970(iVar6,&fStack_c,iVar8);
      uVar7 = 0;
      if (fVar9 < (float10)7.0) {
        pfVar4 = *(float **)(param_1 + 0x14);
        pfVar5 = pfVar4 + 0xc;
        if (pfVar4 == (float *)0x0) {
          pfVar5 = (float *)(param_1 + 4);
        }
        fStack_30 = *pfVar4 * 1.5;
        fVar3 = pfVar4[1] * 1.5;
        fStack_28 = pfVar4[2] * 1.5;
        if ((DAT_00b7cb84 / 0xfa & 1) != 0) {
          fStack_30 = -fStack_30;
          fVar3 = -fVar3;
          fStack_28 = -fStack_28;
        }
        uVar7 = FUN_00737c80(param_1,0x13,fStack_30 + pfVar4[4] * 4.0 + *pfVar5,
                             fVar3 + pfVar4[5] * 4.0 + pfVar5[1],
                             fStack_28 + pfVar4[6] * 4.0 + pfVar5[2],0x3f800000,pfVar4 + 4,0);
      }
    }
  }
  return uVar7;
}

