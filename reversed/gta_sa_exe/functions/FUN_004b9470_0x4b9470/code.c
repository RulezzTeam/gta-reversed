/*
 * Decompiled function
 * Entry address: 0x4b9470
 * Signature: undefined FUN_004b9470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00509dc0 @ 0x509dc0 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * CALLEE: FUN_00696df0 @ 0x696df0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: char | char
 */

void FUN_004b9470(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  float *pfVar10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a981;
  pvStack_c = ExceptionList;
  iVar9 = *(int *)(param_1 + 0x14);
  if (iVar9 == 0) {
    return;
  }
  pfVar10 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
  if (*(int *)(iVar9 + 0x14) == 0) {
    pfVar10 = (float *)(iVar9 + 4);
  }
  iVar8 = *(int *)(*in_ECX + 0x14);
  if (iVar8 == 0) {
    pfVar7 = (float *)(*in_ECX + 4);
  }
  else {
    pfVar7 = (float *)(iVar8 + 0x30);
  }
  fVar1 = *pfVar7;
  fVar2 = *pfVar10;
  fVar3 = pfVar7[1];
  fVar4 = pfVar10[1];
  ExceptionList = &pvStack_c;
  cVar6 = FUN_005df8f0();
  if (cVar6 != '\0') {
    if (0.5625001 <= (fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4)) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar8 = FUN_00600f30();
    if (iVar8 != 0) {
      ExceptionList = pvStack_c;
      return;
    }
    cVar6 = FUN_006181a0(*in_ECX);
    if (cVar6 != '\0') {
      ExceptionList = pvStack_c;
      return;
    }
    sVar5 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
    if (sVar5 == 7) {
      ExceptionList = pvStack_c;
      return;
    }
    if (sVar5 == 0x2e) {
      ExceptionList = pvStack_c;
      return;
    }
    if (sVar5 == 8) {
      ExceptionList = pvStack_c;
      return;
    }
    if (sVar5 == 0x33) {
      ExceptionList = pvStack_c;
      return;
    }
    if (sVar5 == 0x22) {
      ExceptionList = pvStack_c;
      return;
    }
    if (sVar5 == 0x10) {
      ExceptionList = pvStack_c;
      return;
    }
    if (sVar5 == 0x2d) {
      ExceptionList = pvStack_c;
      return;
    }
    cVar6 = FUN_00509dc0();
    if (cVar6 != '\0') {
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00618970("CompDeadPedResp",*in_ECX,iVar9,500,5,0,1,0x3e800000,500,3,0);
    ExceptionList = pvStack_c;
    return;
  }
  sVar5 = *(short *)(param_1 + 0xe);
  if (sVar5 < 0x259) {
    if (sVar5 == 600) {
      iVar8 = FUN_0061a5a0(0x3c);
      uStack_4 = 1;
      if (iVar8 != 0) {
        iVar9 = FUN_00696df0(iVar9);
        goto LAB_004b96ac;
      }
    }
    else {
      if (sVar5 == 200) {
        in_ECX[9] = 0;
        ExceptionList = pvStack_c;
        return;
      }
      if (sVar5 != 0x1ab) {
        ExceptionList = pvStack_c;
        return;
      }
      iVar9 = FUN_0061a5a0(0x28);
      uStack_4 = 2;
      if (iVar9 != 0) {
        iVar9 = FUN_00691fc0(0,0xe0ff,0xffffffff);
        goto LAB_004b96ac;
      }
    }
  }
  else {
    if (sVar5 != 0x38f) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar8 = FUN_0061a5a0(0x40);
    uStack_4 = 0;
    if (iVar8 != 0) {
      iVar9 = FUN_0065c430(iVar9,1,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
      goto LAB_004b96ac;
    }
  }
  iVar9 = 0;
LAB_004b96ac:
  in_ECX[9] = iVar9;
  ExceptionList = pvStack_c;
  return;
}

