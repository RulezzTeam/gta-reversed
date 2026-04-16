/*
 * Decompiled function
 * Entry address: 0x6c2b90
 * Signature: undefined FUN_006c2b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_006c2b90(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *in_ECX;
  
  if (((*(byte *)(param_1 + 0x36) & 7) == 2) && (*(int *)(param_1 + 0x590) == 5)) {
    *(undefined1 *)((int)in_ECX + 0xba) = 1;
  }
  else {
    *(undefined1 *)((int)in_ECX + 0xba) = 0;
  }
  pfVar7 = (float *)FUN_00535300();
  pfVar1 = (float *)(in_ECX + 0x1f);
  *pfVar1 = *pfVar7;
  in_ECX[0x20] = pfVar7[1];
  in_ECX[0x21] = pfVar7[2];
  pfVar2 = (float *)(in_ECX + 0x1c);
  *pfVar2 = pfVar7[3];
  in_ECX[0x1d] = pfVar7[4];
  in_ECX[0x1e] = pfVar7[5];
  if (*(char *)((int)in_ECX + 0xba) == '\0') {
    if (*(short *)(param_1 + 0x22) == 0x1a1) {
      in_ECX[0x1d] = (float)in_ECX[0x1d] * 1.15;
      in_ECX[0x20] = (float)in_ECX[0x20] * 0.4;
      goto LAB_006c2de1;
    }
    if (*(short *)(param_1 + 0x22) == 0x1cc) {
      in_ECX[0x20] = (float)in_ECX[0x1d] * -0.6;
      in_ECX[0x1d] = (float)in_ECX[0x1d] * 1.4;
      *pfVar2 = *pfVar2 * 0.3;
      *pfVar1 = *pfVar1 * 0.3;
      fVar4 = (float)in_ECX[0x21] - 0.1;
    }
    else {
      if (((*(byte *)(param_1 + 0x36) & 7) != 2) || (*(int *)(param_1 + 0x594) != 3))
      goto LAB_006c2de1;
      in_ECX[0x20] = -(float)in_ECX[0x1d];
      in_ECX[0x1e] = (float)in_ECX[0x21] * -1.1;
      fVar4 = (float)in_ECX[0x21] * 0.85;
    }
    goto LAB_006c2ddb;
  }
  switch(*(undefined2 *)(param_1 + 0x22)) {
  case 0x1be:
    fVar4 = (float)in_ECX[0x1d] * 0.9;
    break;
  default:
    fVar4 = (float)in_ECX[0x1d] * 1.05;
    break;
  case 0x1c4:
    in_ECX[0x1d] = (float)in_ECX[0x1d] * 1.25;
    in_ECX[0x20] = (float)in_ECX[0x20] * 0.83;
    goto LAB_006c2de1;
  case 0x1c5:
  case 0x1ed:
    goto switchD_006c2c23_caseD_1c5;
  case 0x1c6:
    in_ECX[0x1d] = (float)in_ECX[0x1d] * 1.3;
    fVar4 = (float)in_ECX[0x20] * 0.82;
    goto LAB_006c2cd1;
  case 0x1d8:
    in_ECX[0x1d] = (float)in_ECX[0x1d] * 1.1;
    in_ECX[0x20] = (float)in_ECX[0x20] * 0.9;
    fVar4 = (float)in_ECX[0x21] - 0.3;
    goto LAB_006c2ddb;
  case 0x1d9:
    in_ECX[0x1d] = (float)in_ECX[0x1d] * 1.3;
    fVar4 = (float)in_ECX[0x20] * 0.9;
LAB_006c2cd1:
    in_ECX[0x20] = fVar4;
    fVar4 = (float)in_ECX[0x21] - 0.2;
    goto LAB_006c2ddb;
  case 0x1e4:
    fVar4 = (float)in_ECX[0x1d] * 1.1;
    break;
  case 0x253:
    in_ECX[0x1d] = (float)in_ECX[0x1d] * 1.25;
    in_ECX[0x20] = (float)in_ECX[0x20] * 0.8;
    fVar4 = (float)in_ECX[0x21] - 0.1;
LAB_006c2ddb:
    in_ECX[0x21] = fVar4;
    goto LAB_006c2de1;
  }
  in_ECX[0x1d] = fVar4;
switchD_006c2c23_caseD_1c5:
  in_ECX[0x20] = (float)in_ECX[0x20] * 0.9;
LAB_006c2de1:
  fVar4 = (*pfVar2 - *pfVar1) * 0.5;
  in_ECX[0x27] = fVar4;
  fVar5 = ((float)in_ECX[0x1d] - (float)in_ECX[0x20]) * 0.5;
  in_ECX[0x28] = fVar5;
  fVar6 = ((float)in_ECX[0x1e] - (float)in_ECX[0x21]) * 0.5;
  in_ECX[0x29] = fVar6;
  if ((fVar6 <= fVar4) || (fVar6 <= fVar5)) {
    if ((fVar5 <= fVar4) || (fVar5 <= fVar6)) {
      in_ECX[0x2a] = 0x3f800000;
      in_ECX[0x2b] = (1.0 / fVar4) * fVar5;
      in_ECX[0x2c] = (1.0 / fVar4) * fVar6;
    }
    else {
      in_ECX[0x2b] = 0x3f800000;
      in_ECX[0x2a] = fVar4 * (1.0 / fVar5);
      in_ECX[0x2c] = (1.0 / fVar5) * fVar6;
    }
  }
  else {
    in_ECX[0x2c] = 0x3f800000;
    in_ECX[0x2a] = fVar4 * (1.0 / fVar6);
    in_ECX[0x2b] = (1.0 / fVar6) * fVar5;
  }
  in_ECX[0x22] = 0x3f800000;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  *(undefined1 *)(in_ECX + 0x26) = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x32] = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar8 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *in_ECX = *puVar8;
  in_ECX[1] = puVar8[1];
  uVar3 = puVar8[2];
  in_ECX[0x19] = (float)in_ECX[0x1a] + (float)in_ECX[0x19];
  in_ECX[2] = uVar3;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = in_ECX[2];
  in_ECX[0x1b] = param_2;
  return;
}

