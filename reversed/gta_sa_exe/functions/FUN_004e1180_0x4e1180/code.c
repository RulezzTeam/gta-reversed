/*
 * Decompiled function
 * Entry address: 0x4e1180
 * Signature: undefined FUN_004e1180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef880 @ 0x4ef880 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_004e1180(int param_1,short param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xa0)) {
    if (param_2 == -1) {
      *(undefined4 *)(in_ECX + 0xa0) = 0;
      return;
    }
  }
  else if (param_1 == *(int *)(in_ECX + 0x9c)) {
    if (param_2 == -1) {
      *(undefined4 *)(in_ECX + 0x9c) = 0;
      return;
    }
  }
  else {
    if (param_1 != *(int *)(in_ECX + 0xa4)) {
      if (param_1 != *(int *)(in_ECX + 0x150)) {
        if (param_2 < 0) {
          return;
        }
        switch(*(undefined4 *)(param_1 + 0xc)) {
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
          uVar5 = FUN_00821b40();
          if (DAT_00b7cb84 < uVar5) {
            return;
          }
          *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
          return;
        default:
          return;
        case 0x4c:
          goto switchD_004e126a_caseD_4c;
        }
      }
      if (param_2 != -1) {
        return;
      }
      *(undefined4 *)(in_ECX + 0x150) = 0;
      return;
    }
    if (param_2 == -1) {
      *(undefined4 *)(in_ECX + 0xa4) = 0;
      return;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x94);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    puVar4 = (undefined4 *)(iVar1 + 4);
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  FUN_004ef880(*puVar4,puVar4[1],puVar4[2]);
  return;
switchD_004e126a_caseD_4c:
  fVar2 = (float)(int)*(char *)(DAT_00bd00f8 + 0x4c);
  if (*(int *)(in_ECX + 0x80) + 100U < DAT_00b7cb84) {
    fVar2 = fVar2 - 20.0;
    if (*(float *)(param_1 + 0x14) <= fVar2) {
      FUN_004ef850();
      *(undefined4 *)(in_ECX + 0x80) = 0;
      return;
    }
    fVar3 = *(float *)(param_1 + 0x14) - 0.6;
    if (fVar3 <= fVar2) {
      fVar3 = fVar2;
    }
  }
  else {
    if (fVar2 <= *(float *)(param_1 + 0x14)) {
      return;
    }
    fVar3 = *(float *)(param_1 + 0x14) + 0.6;
    if (fVar2 <= fVar3) {
      *(float *)(param_1 + 0x14) = fVar2;
      return;
    }
  }
  *(float *)(param_1 + 0x14) = fVar3;
  return;
}

