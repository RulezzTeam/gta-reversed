/*
 * Decompiled function
 * Entry address: 0x7491f0
 * Signature: undefined FUN_007491f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 */

void FUN_007491f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 == 0) {
    return;
  }
  sVar3 = *(short *)(param_1 + 0x52);
  sVar4 = *(short *)(param_1 + 0x50);
  if (sVar4 != sVar3) {
    if (((int)sVar4 < *(int *)(iVar5 + 0x18)) &&
       (iVar10 = (int)sVar3, iVar10 < *(int *)(iVar5 + 0x18))) {
      iVar6 = *(int *)(iVar5 + 0x5c);
      fVar7 = *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x58);
      iVar5 = iVar6 + sVar4 * 0x1c;
      iVar1 = iVar6 + iVar10 * 0x1c;
      *(float *)(param_1 + 0x28) =
           (*(float *)(iVar6 + 0x10 + iVar10 * 0x1c) - *(float *)(iVar5 + 0x10)) * fVar7 +
           *(float *)(iVar5 + 0x10);
      *(float *)(param_1 + 0x1c) = *(float *)(iVar1 + 4) - *(float *)(iVar5 + 4);
      *(float *)(param_1 + 0x20) = *(float *)(iVar1 + 8) - *(float *)(iVar5 + 8);
      *(float *)(param_1 + 0x24) = *(float *)(iVar1 + 0xc) - *(float *)(iVar5 + 0xc);
      fVar8 = *(float *)(param_1 + 0x1c) * fVar7;
      *(float *)(param_1 + 0x1c) = fVar8;
      fVar9 = *(float *)(param_1 + 0x20) * fVar7;
      *(float *)(param_1 + 0x20) = fVar9;
      fVar7 = *(float *)(param_1 + 0x24) * fVar7;
      *(float *)(param_1 + 0x24) = fVar7;
      *(float *)(param_1 + 0x1c) = *(float *)(iVar5 + 4) + fVar8;
      *(float *)(param_1 + 0x20) = *(float *)(iVar5 + 8) + fVar9;
      *(float *)(param_1 + 0x24) = *(float *)(iVar5 + 0xc) + fVar7;
      goto LAB_00749316;
    }
  }
  if (((int)sVar4 < *(int *)(iVar5 + 0x18)) && ((int)sVar3 < *(int *)(iVar5 + 0x18))) {
    puVar2 = (undefined4 *)(*(int *)(iVar5 + 0x5c) + 4 + sVar4 * 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = *puVar2;
    *(undefined4 *)(param_1 + 0x20) = puVar2[1];
    *(undefined4 *)(param_1 + 0x24) = puVar2[2];
    *(undefined4 *)(param_1 + 0x28) = puVar2[3];
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x5c);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar5 + 0x10);
  }
LAB_00749316:
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xfffffffd;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
  return;
}

