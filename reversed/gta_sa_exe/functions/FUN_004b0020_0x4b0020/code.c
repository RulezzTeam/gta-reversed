/*
 * Decompiled function
 * Entry address: 0x4b0020
 * Signature: undefined FUN_004b0020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_004abba0 @ 0x4abba0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

undefined4 FUN_004b0020(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int in_ECX;
  float *pfVar7;
  char cVar8;
  undefined4 uVar9;
  float10 fVar10;
  float fStack_14;
  float fStack_4;
  
  iVar6 = param_1;
  iVar3 = *(int *)(in_ECX + 0x38);
  fVar1 = *(float *)(param_1 + 0x8c) / *(float *)(iVar3 + 0x8c);
  cVar8 = '\0';
  uVar9 = 0xf;
  if (*(int *)(iVar3 + 0x590) == 9) {
    cVar8 = *(char *)(iVar3 + 0x804);
  }
  else if (*(int *)(iVar3 + 0x590) == 0) {
    cVar8 = *(char *)(iVar3 + 0x960);
  }
  switch(*(undefined1 *)(in_ECX + 0x36)) {
  case 0:
  case 0x37:
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(in_ECX + 0xc);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(in_ECX + 0x10);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(in_ECX + 0x14);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(in_ECX + 0x38);
    return 0xbf;
  default:
    switch(*(undefined1 *)(in_ECX + 0x34)) {
    case 0:
      if (*(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x4c) +
          *(float *)(iVar3 + 0x48) * *(float *)(iVar3 + 0x48) +
          *(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x44) < 0.09) {
        iVar3 = *(int *)(iVar3 + 0x14);
        FUN_005429f0(*(float *)(iVar3 + 0x10) * -6.0 + *(float *)(iVar3 + 0x20) * 5.0,
                     *(float *)(iVar3 + 0x14) * -6.0 + *(float *)(iVar3 + 0x24) * 5.0,
                     *(float *)(iVar3 + 0x18) * -6.0 + *(float *)(iVar3 + 0x28) * 5.0);
      }
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(in_ECX + 0x38);
      return 0x6a;
    case 1:
    case 2:
      pfVar7 = (float *)(iVar3 + 0x44);
      if (*(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x4c) +
          *(float *)(iVar3 + 0x48) * *(float *)(iVar3 + 0x48) + *pfVar7 * *pfVar7 <= 0.09) {
        *(float *)(param_1 + 0x44) = *pfVar7;
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar3 + 0x48);
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar3 + 0x4c);
        pfVar7 = *(float **)(*(int *)(in_ECX + 0x38) + 0x14);
        uVar9 = 0x16;
        fVar1 = pfVar7[8] * 4.0;
        fVar4 = pfVar7[9] * 4.0;
        fStack_4 = pfVar7[10] * 4.0;
        fVar2 = *pfVar7 * 8.0;
        fStack_14 = pfVar7[1] * 8.0;
        fVar5 = pfVar7[2] * 8.0;
      }
      else {
        uVar9 = 0x19;
        fVar1 = *(float *)(iVar3 + 0x48);
        fVar2 = *(float *)(iVar3 + 0x4c);
        *(float *)(param_1 + 0x44) = *pfVar7 * 0.3;
        *(float *)(param_1 + 0x48) = fVar1 * 0.3;
        *(float *)(param_1 + 0x4c) = fVar2 * 0.3;
        pfVar7 = *(float **)(*(int *)(in_ECX + 0x38) + 0x14);
        fVar1 = pfVar7[8] * 5.0;
        fVar4 = pfVar7[9] * 5.0;
        fStack_4 = pfVar7[10] * 5.0;
        fVar2 = *pfVar7 * 6.0;
        fStack_14 = pfVar7[1] * 6.0;
        fVar5 = pfVar7[2] * 6.0;
      }
      break;
    case 3:
      pfVar7 = (float *)(iVar3 + 0x44);
      if (0.09 < *(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x4c) +
                 *(float *)(iVar3 + 0x48) * *(float *)(iVar3 + 0x48) + *pfVar7 * *pfVar7) {
        fVar1 = *(float *)(iVar3 + 0x48);
        fVar2 = *(float *)(iVar3 + 0x4c);
        *(float *)(param_1 + 0x44) = *pfVar7 * 0.3;
        *(float *)(param_1 + 0x48) = fVar1 * 0.3;
        *(float *)(param_1 + 0x4c) = fVar2 * 0.3;
        pfVar7 = *(float **)(*(int *)(in_ECX + 0x38) + 0x14);
        FUN_005429f0(*pfVar7 * -6.0 + pfVar7[8] * 5.0,pfVar7[1] * -6.0 + pfVar7[9] * 5.0,
                     pfVar7[2] * -6.0 + pfVar7[10] * 5.0);
        return 0x1b;
      }
      *(float *)(param_1 + 0x44) = *pfVar7;
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar3 + 0x48);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar3 + 0x4c);
      pfVar7 = *(float **)(*(int *)(in_ECX + 0x38) + 0x14);
      uVar9 = 0x17;
      fVar1 = pfVar7[8] * 4.0;
      fVar4 = pfVar7[9] * 4.0;
      fStack_4 = pfVar7[10] * 4.0;
      fVar2 = *pfVar7 * -8.0;
      fStack_14 = pfVar7[1] * -8.0;
      fVar5 = pfVar7[2] * -8.0;
      break;
    default:
      goto switchD_004b02d2_default;
    }
    FUN_005429f0(fVar2 + fVar1,fStack_14 + fVar4,fVar5 + fStack_4);
    break;
  case 0x31:
    fVar2 = -0.3;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(in_ECX + 0xc);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(in_ECX + 0x10);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(in_ECX + 0x14);
    if (*(int *)(*(int *)(in_ECX + 0x38) + 0x594) == 10) {
      fVar2 = -0.2;
    }
    FUN_004abba0(fVar2 * *(float *)(in_ECX + 0x18) * fVar1 * *(float *)(in_ECX + 0x24),
                 fVar2 * *(float *)(in_ECX + 0x1c) * fVar1 * *(float *)(in_ECX + 0x24),0);
    if (*(int *)(*(int *)(in_ECX + 0x38) + 0x594) == 10) {
      param_1 = 0x40c00000;
    }
    else {
      param_1 = 0x40a00000;
    }
    fVar10 = (float10)FUN_0041bd90(0x40400000,param_1);
    *(float *)(iVar6 + 0x4c) =
         (float)(fVar10 * (float10)0.014285714 + (float10)*(float *)(iVar6 + 0x4c));
    *(undefined4 *)(iVar6 + 0x128) = *(undefined4 *)(in_ECX + 0x38);
    switch(*(undefined1 *)(in_ECX + 0x34)) {
    case 0:
      uVar9 = 0x1a;
      break;
    case 1:
      uVar9 = 0x17;
      break;
    case 2:
      uVar9 = 0x18;
      break;
    case 3:
      uVar9 = 0x16;
    }
    *(uint *)(iVar6 + 0x470) = *(uint *)(iVar6 + 0x470) | 0x80000000;
    FUN_005df8f0();
    return uVar9;
  case 0x35:
    fVar1 = *(float *)(iVar3 + 0x48);
    fVar2 = *(float *)(iVar3 + 0x4c);
    *(float *)(param_1 + 0x44) = *(float *)(iVar3 + 0x44) * 0.2;
    *(float *)(param_1 + 0x48) = fVar1 * 0.2;
    *(float *)(param_1 + 0x4c) = fVar2 * 0.2;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(in_ECX + 0x38);
    return 0x78;
  case 0x36:
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(in_ECX + 0xc);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(in_ECX + 0x10);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(in_ECX + 0x14);
    fVar10 = (float10)FUN_0041bd90(0x40400000,0x40a00000);
    FUN_004abba0(*(float *)(in_ECX + 0x18) * -0.3 * fVar1 * *(float *)(in_ECX + 0x24),
                 *(float *)(in_ECX + 0x1c) * -0.3 * fVar1 * *(float *)(in_ECX + 0x24),(float)fVar10)
    ;
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(in_ECX + 0x38);
    switch(*(undefined1 *)(in_ECX + 0x34)) {
    case 0:
      uVar9 = 0x1a;
      break;
    case 1:
      uVar9 = 0x17;
      break;
    case 2:
      uVar9 = 0x6a;
      break;
    case 3:
      uVar9 = 0x16;
    }
    if (cVar8 == '\0') {
      *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) | 0x80000000;
      return uVar9;
    }
  }
switchD_004b02d2_default:
  return uVar9;
}

