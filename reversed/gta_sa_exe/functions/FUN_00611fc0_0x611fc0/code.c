/*
 * Decompiled function
 * Entry address: 0x611fc0
 * Signature: undefined FUN_00611fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005df100 @ 0x5df100 | (global)
 * CALLEE: thunk_FUN_015635c0 @ 0x43d1f0 | (global)
 * CALLEE: thunk_FUN_01563620 @ 0x443ac0 | (global)
 * CALLEE: FUN_00732b20 @ 0x732b20 | (global)
 * CALLEE: FUN_006116c0 @ 0x6116c0 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00611fc0(int param_1,float *param_2)

{
  short sVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float fStack_4;
  
  cVar3 = FUN_005df8f0();
  if (cVar3 != '\0') {
    return;
  }
  cVar3 = FUN_005df100();
  if (cVar3 == '\0') {
    return;
  }
  if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
    return;
  }
  if ((*(int *)(param_1 + 0xfc) != 0) && ((*(byte *)(*(int *)(param_1 + 0xfc) + 0x36) & 7) == 2)) {
    return;
  }
  iVar5 = DAT_00b7cb84 - *(int *)(param_1 + 0x750);
  if ((*(int *)(param_1 + 0x530) == 0x37) &&
     (((30000 < iVar5 || ((cVar3 = thunk_FUN_015635c0(), cVar3 != '\0' && (15000 < iVar5)))) ||
      ((8000 < iVar5 && (cVar3 = thunk_FUN_01563620(), cVar3 != '\0')))))) {
    *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) | 8;
  }
  if (((*(byte *)(param_1 + 0x470) & 8) != 0) &&
     (iVar5 = FUN_00732b20(*(undefined4 *)(param_1 + 0x18)), iVar5 == 0)) goto LAB_00612226;
  iVar5 = *(int *)(param_1 + 0x14);
  pfVar4 = (float *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    pfVar4 = (float *)(param_1 + 4);
  }
  if (iVar5 == 0) {
    iVar5 = param_1 + 4;
  }
  else {
    iVar5 = iVar5 + 0x30;
  }
  fVar2 = *(float *)(iVar5 + 4) - param_2[1];
  fStack_4 = SQRT((*pfVar4 - *param_2) * (*pfVar4 - *param_2) + fVar2 * fVar2) *
             *(float *)(param_1 + 0x790);
  if ((*(int *)(param_1 + 0x598) < 7) || (0x10 < *(int *)(param_1 + 0x598))) {
    if (((*(uint *)(param_1 + 0x470) & 0x400000) != 0) && (*(int *)(param_1 + 0x590) != 0)) {
      fStack_4 = 0.0;
    }
  }
  else {
    fStack_4 = fStack_4 - 30.0;
  }
  fVar6 = (float10)FUN_006116c0();
  if (((float10)fStack_4 <= fVar6 * (float10)_DAT_00b6f11c * (float10)65.0) &&
     (((*(byte *)(param_1 + 0x470) & 0x40) != 0 ||
      (fVar6 = (float10)FUN_006116c0(),
      (float10)fStack_4 <= fVar6 * (float10)_DAT_00b6f11c * (float10)54.5)))) {
    fVar6 = (float10)FUN_006116c0();
    if ((float10)fStack_4 <= fVar6 * (float10)25.0) {
      if (*(int *)(param_1 + 0x598) != 6) {
        *(uint *)(param_1 + 0x54c) = DAT_00b7cb84 + 4000;
        return;
      }
      goto LAB_00612202;
    }
    cVar3 = FUN_00534540();
    if (*(uint *)(param_1 + 0x54c) < DAT_00b7cb84) {
      if (cVar3 == '\0') {
        iVar5 = (uint)DAT_00b6f081 * 0x238;
        sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
        if (sVar1 == 7) {
          return;
        }
        if (sVar1 == 0x27) {
          return;
        }
        if (sVar1 == 0x2e) {
          return;
        }
        if ((&DAT_00b6f1a4)[iVar5] != '\0') {
          return;
        }
        if ((&DAT_00b6f1a5)[iVar5] != '\0') {
          return;
        }
        if ((&DAT_00b6f1a3)[iVar5] != '\0') {
          return;
        }
        goto LAB_006121c2;
      }
    }
    else if (cVar3 == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x598) != 6) {
      *(uint *)(param_1 + 0x54c) = DAT_00b7cb84 + 4000;
      return;
    }
LAB_00612202:
    *(uint *)(param_1 + 0x54c) = DAT_00b7cb84 + 10000;
    return;
  }
LAB_006121c2:
  cVar3 = FUN_00534540();
  if (cVar3 != '\0') {
    *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) | 8;
    return;
  }
LAB_00612226:
  FUN_00610f20(param_1);
  return;
}

