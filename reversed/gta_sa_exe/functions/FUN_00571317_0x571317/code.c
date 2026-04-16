/*
 * Decompiled function
 * Entry address: 0x571317
 * Signature: undefined FUN_00571317(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0055cc00 @ 0x55cc00 | (global)
 * CALLEE: FUN_0055cd60 @ 0x55cd60 | (global)
 * CALLEE: FUN_0055cac0 @ 0x55cac0 | (global)
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * CALLEE: FUN_0072dd50 @ 0x72dd50 | (global)
 * CALLEE: FUN_0072dd60 @ 0x72dd60 | (global)
 * CALLEE: FUN_0056ec80 @ 0x56ec80 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00571317(void)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_ECX;
  int *unaff_EBX;
  uint unaff_EBP;
  int *unaff_ESI;
  short in_stack_0000001c;
  float in_stack_00000020;
  undefined4 in_stack_00000024;
  float in_stack_00000030;
  void *in_stack_00000058;
  undefined4 in_stack_00000068;
  
  piVar1 = (int *)(&DAT_00b7cd98)[in_ECX * 100];
  if ((piVar1 == unaff_EBX) || ((piVar1[0x11b] & unaff_EBP) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = piVar1[0x163];
  }
  if (0.0 < *(float *)(iVar7 + 0x4c) * *(float *)(iVar7 + 0x4c) +
            *(float *)(iVar7 + 0x48) * *(float *)(iVar7 + 0x48) +
            *(float *)(iVar7 + 0x44) * *(float *)(iVar7 + 0x44)) {
    uVar4 = FUN_006d1080();
    switch(uVar4) {
    case 2:
      piVar1 = (int *)(&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if ((piVar1 == unaff_EBX) || ((piVar1[0x11b] & unaff_EBP) == 0)) {
        iVar7 = 0;
      }
      else {
        iVar7 = piVar1[0x163];
      }
      if (*(int *)(iVar7 + 0x594) != 10) {
        piVar1 = (int *)(&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
        if ((piVar1 == unaff_EBX) || ((piVar1[0x11b] & unaff_EBP) == 0)) {
          FUN_0055cd60(0);
        }
        else {
          FUN_0055cd60(piVar1[0x163]);
        }
      }
      break;
    case 3:
    case 5:
      piVar1 = (int *)(&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if ((piVar1 == unaff_EBX) || ((piVar1[0x11b] & unaff_EBP) == 0)) {
        FUN_0055cc00(0);
      }
      else {
        FUN_0055cc00(piVar1[0x163]);
      }
      break;
    case 4:
      break;
    default:
      piVar1 = (int *)(&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if ((piVar1 == unaff_EBX) || ((piVar1[0x11b] & unaff_EBP) == 0)) {
        FUN_0055cac0(0);
      }
      else {
        FUN_0055cac0(piVar1[0x163]);
      }
    }
  }
  if (*(int **)(*unaff_ESI + 0x480) == unaff_EBX) {
    iVar7 = 0;
  }
  else {
    iVar7 = **(int **)(*unaff_ESI + 0x480);
  }
  if ((*(int **)(iVar7 + 0x2c) == unaff_EBX) || (cVar3 = thunk_FUN_0156aa10(), cVar3 != '\0')) {
    unaff_ESI[0x52] = (int)unaff_EBX;
  }
  else {
    in_stack_00000030 = 0.0;
    if ((_DAT_00b9b9a0 & 1) == 0) {
      _DAT_00b9b9a0 = _DAT_00b9b9a0 | 1;
    }
    if (DAT_00b7cb84 / 20000 != DAT_00b7cb78 / 20000) {
      pfVar5 = (float *)FUN_0056e010(&stack0x00000034,0xffffffff);
      DAT_008cdf21 = 10.0 <= SQRT((_DAT_00b9b994 - *pfVar5) * (_DAT_00b9b994 - *pfVar5) +
                                  (_DAT_00b9b998 - pfVar5[1]) * (_DAT_00b9b998 - pfVar5[1]) +
                                  (_DAT_00b9b99c - pfVar5[2]) * (_DAT_00b9b99c - pfVar5[2]));
      pfVar5 = (float *)FUN_0056e010(&stack0x00000034,0xffffffff);
      _DAT_00b9b994 = *pfVar5;
      _DAT_00b9b998 = pfVar5[1];
      _DAT_00b9b99c = pfVar5[2];
      puVar6 = (undefined4 *)FUN_0056e010(&stack0x0000004c,0xffffffff);
      FUN_0044f460(&stack0x0000001c,*puVar6,puVar6[1],puVar6[2],unaff_EBX,0x42700000,1,unaff_EBX,
                   unaff_EBX,unaff_EBX,unaff_EBX);
      DAT_008cdf20 = in_stack_0000001c != -1;
    }
    if (*(int **)(*unaff_ESI + 0x480) == unaff_EBX) {
      iVar7 = 0;
    }
    else {
      iVar7 = **(int **)(*unaff_ESI + 0x480);
    }
    fVar2 = in_stack_00000030;
    switch(*(undefined4 *)(iVar7 + 0x2c)) {
    case 1:
      fVar2 = 31.0;
      break;
    case 2:
      fVar2 = 62.0;
      break;
    case 3:
      fVar2 = 125.0;
      break;
    case 4:
      fVar2 = 250.0;
      break;
    case 5:
      fVar2 = 500.0;
      break;
    case 6:
      fVar2 = 1000.0;
    }
    in_stack_00000020 = (fVar2 - (float)unaff_ESI[0x52]) * DAT_00b7cb5c * 0.0001;
    if ((in_stack_00000020 < 0.0) ||
       ((((DAT_008cdf21 != '\0' && (DAT_008cdf20 != '\0')) &&
         (cVar3 = FUN_0072dd50(), cVar3 == '\0')) &&
        ((cVar3 = FUN_0072dd60(), cVar3 == '\0' && (DAT_00b72914 == unaff_EBX)))))) {
      unaff_ESI[0x52] = (int)(in_stack_00000020 + (float)unaff_ESI[0x52]);
    }
  }
  FUN_0056ec80(in_stack_00000068,in_stack_00000024);
  iVar7 = unaff_ESI[0x2e];
  if (0x3b9ac9fe < iVar7) {
    iVar7 = 999999999;
  }
  unaff_ESI[0x2e] = iVar7;
  iVar7 = unaff_ESI[0x2f];
  if (0x3b9ac9fe < iVar7) {
    iVar7 = 999999999;
  }
  unaff_ESI[0x2f] = iVar7;
  ExceptionList = in_stack_00000058;
  return;
}

