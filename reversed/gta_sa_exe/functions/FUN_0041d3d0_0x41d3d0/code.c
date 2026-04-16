/*
 * Decompiled function
 * Entry address: 0x41d3d0
 * Signature: undefined FUN_0041d3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: byte | byte
 */

void FUN_0041d3d0(int param_1)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined1 auStack_c [12];
  
  iVar3 = FUN_0056e230(0xffffffff);
  if (*(int *)(iVar3 + 0x2c) != 1) {
    iVar3 = FUN_0056e230(0xffffffff);
    if (*(int *)(iVar3 + 0x2c) != 2) goto LAB_0041d596;
    pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    pfVar4 = (float *)FUN_0056e010(auStack_c,0xffffffff);
    fVar1 = SQRT((*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) +
                 (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
                 (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]));
    iVar3 = FUN_0056e0d0(0xffffffff,0);
    if (iVar3 == 0) {
      if (fVar1 < 20.0) {
        *(undefined1 *)(param_1 + 0x3d0) = 5;
        goto LAB_0041d596;
      }
      if (fVar1 < 40.0) {
        *(undefined1 *)(param_1 + 0x3d0) = 0x12;
        goto LAB_0041d596;
      }
    }
    else {
      if (fVar1 < 10.0) {
        *(undefined1 *)(param_1 + 0x3d0) = 0x1b;
        goto LAB_0041d596;
      }
      if (fVar1 < 20.0) {
        *(undefined1 *)(param_1 + 0x3d0) = 0x1e;
        goto LAB_0041d596;
      }
    }
    *(undefined1 *)(param_1 + 0x3d0) = 0x22;
    goto LAB_0041d596;
  }
  pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar5 = (float *)(param_1 + 4);
  }
  pfVar4 = (float *)FUN_0056e010(auStack_c,0xffffffff);
  fVar1 = SQRT((*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) +
               (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
               (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]));
  iVar3 = FUN_0056e0d0(0xffffffff,0);
  if (iVar3 == 0) {
    if (fVar1 < 20.0) {
      *(undefined1 *)(param_1 + 0x3d0) = 5;
      goto LAB_0041d596;
    }
    if (fVar1 < 40.0) {
      *(undefined1 *)(param_1 + 0x3d0) = 0xd;
      goto LAB_0041d596;
    }
  }
  else {
    if (fVar1 < 10.0) {
      *(undefined1 *)(param_1 + 0x3d0) = 0xf;
      goto LAB_0041d596;
    }
    if (fVar1 < 20.0) {
      *(undefined1 *)(param_1 + 0x3d0) = 0x16;
      goto LAB_0041d596;
    }
  }
  *(undefined1 *)(param_1 + 0x3d0) = 0x19;
LAB_0041d596:
  iVar3 = FUN_0056e0d0(0xffffffff,0);
  if (iVar3 == 0) {
    iVar3 = FUN_0056e210(0xffffffff);
    if (SQRT(*(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x4c) +
             *(float *)(iVar3 + 0x48) * *(float *)(iVar3 + 0x48) +
             *(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x44)) < 0.07) {
      pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar5 = (float *)(param_1 + 4);
      }
      pfVar4 = (float *)FUN_0056e010(auStack_c,0xffffffff);
      if (SQRT((*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
               (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
               (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2])) < 30.0) {
        bVar2 = *(byte *)(param_1 + 0x3d0);
        if (9 < bVar2) {
          bVar2 = 10;
        }
        *(byte *)(param_1 + 0x3d0) = bVar2;
      }
    }
  }
  return;
}

