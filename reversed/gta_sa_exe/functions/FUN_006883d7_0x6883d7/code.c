/*
 * Decompiled function
 * Entry address: 0x6883d7
 * Signature: undefined FUN_006883d7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: thunk_FUN_0040593e @ 0x441e10 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00600ff0 @ 0x600ff0 | (global)
 * CALLEE: FUN_0055e870 @ 0x55e870 | (global)
 * CALLEE: FUN_004ce090 @ 0x4ce090 | (global)
 * CALLEE: FUN_0060a610 @ 0x60a610 | (global)
 * CALLEE: FUN_005407a0 @ 0x5407a0 | (global)
 * CALLEE: FUN_0060a9c0 @ 0x60a9c0 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_00540720 @ 0x540720 | (global)
 * CALLEE: FUN_00692610 @ 0x692610 | (global)
 * CALLEE: FUN_00601230 @ 0x601230 | (global)
 * CALLEE: FUN_00540770 @ 0x540770 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_00609c80 @ 0x609c80 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0067a030 @ 0x67a030 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_006872c0 @ 0x6872c0 | (global)
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_006883d7(undefined4 param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  float10 fVar12;
  float10 fVar13;
  void *pvStack_4;
  
  iVar5 = (int)param_3;
  fVar4 = DAT_00b6f178;
  pvStack_4 = ExceptionList;
  iVar8 = *(int *)((int)param_3 + 0x480);
  ExceptionList = &pvStack_4;
  *(undefined4 *)(iVar8 + 0xc) = 0;
  *(undefined4 *)(iVar8 + 0x10) = 0;
  iVar8 = FUN_00609560();
  sVar7 = FUN_0053fc90();
  fVar2 = (float)(int)sVar7;
  sVar7 = FUN_0053fd30();
  piVar10 = (int *)((int)param_3 + 0xfc);
  fVar3 = (float)(int)sVar7;
  param_3 = SQRT(fVar2 * fVar2 + fVar3 * fVar3) * 0.016666668;
  if (*piVar10 != 0) {
    param_3 = 0.0;
  }
  if ((*(short *)(iVar8 + 0x2a) == 0) || (param_3 <= 1.0)) {
    if (0.0 < param_3) goto LAB_0068849c;
LAB_00688569:
    *(undefined4 *)(*(int *)(iVar5 + 0x480) + 0x14) = 0;
  }
  else {
    param_3 = 1.0;
LAB_0068849c:
    fVar12 = (float10)FUN_0053cbe0(0,0,-fVar2,fVar3);
    fVar12 = (float10)FUN_0053cb50((float)(fVar12 - (float10)fVar4));
    *(float *)(iVar5 + 0x55c) = (float)fVar12;
    fVar13 = (float10)fsin(fVar12);
    fVar12 = (float10)fcos(fVar12);
    cVar6 = thunk_FUN_0040593e(iVar5,-(float)fVar13,(float)fVar12,0,0);
    if (cVar6 == '\0') goto LAB_00688569;
    iVar8 = *(int *)(iVar5 + 0x480);
    fVar2 = DAT_00b7cb5c * 0.07;
    if (param_3 - *(float *)(iVar8 + 0x14) <= fVar2) {
      if (-fVar2 <= param_3 - *(float *)(iVar8 + 0x14)) {
        *(float *)(iVar8 + 0x14) = param_3;
      }
      else {
        *(float *)(iVar8 + 0x14) = *(float *)(iVar8 + 0x14) - fVar2;
      }
    }
    else {
      *(float *)(iVar8 + 0x14) = fVar2 + *(float *)(iVar8 + 0x14);
    }
  }
  iVar8 = FUN_00743c60(*(undefined4 *)(*(char *)(iVar5 + 0x718) * 0x1c + 0x5a0 + iVar5),1);
  if (((*(uint *)(iVar8 + 0x18) >> 9 & 1) == 0) &&
     ((((*(int *)(iVar5 + 0x568) == 0 ||
        (uVar1 = *(uint *)(*(int *)(iVar5 + 0x568) + 0x40), (uVar1 & 4) == 0)) || ((uVar1 & 8) != 0)
       ) && ((iVar8 = FUN_00600ff0(0), iVar8 == 0 ||
             (iVar8 = FUN_00600ff0(0), *(int *)(iVar8 + 0x38) == 0)))))) {
    if ((*(char *)(*(int *)(iVar5 + 0x480) + 0x84) == '\0') &&
       (cVar6 = FUN_0055e870(*(undefined1 *)(iVar5 + 0xba)), cVar6 == '\0')) {
      iVar8 = FUN_004ce090(1);
      iVar8 = *(int *)(iVar8 + 0x10);
      iVar9 = FUN_004ce090(2);
      if (iVar8 != *(int *)(iVar9 + 0x10)) {
        fVar12 = (float10)FUN_0060a610(0);
        if ((float10)1.0 <= fVar12) {
          *(undefined4 *)(iVar5 + 0x534) = 7;
        }
        goto LAB_00688667;
      }
    }
    cVar6 = FUN_005407a0();
    if (cVar6 != '\0') {
      *(undefined4 *)(iVar5 + 0x534) = 6;
    }
  }
LAB_00688667:
  FUN_0060a9c0();
  FUN_004d68b0(*(undefined4 *)(iVar5 + 0x18),0xb);
  FUN_004d68b0(*(undefined4 *)(iVar5 + 0x18),0xc);
  cVar6 = FUN_00540720();
  if ((cVar6 == '\0') || (cVar6 = FUN_00692610(iVar5), cVar6 == '\0')) {
    if (param_4 != '\0') goto LAB_006887dd;
  }
  else {
    if (param_4 != '\0') goto LAB_006887dd;
    FUN_00601230(0);
  }
  if (((((((*(uint *)(iVar5 + 0x46c) & 0x200) == 0) &&
         (iVar8 = FUN_00743c60(*(undefined4 *)(*(char *)(iVar5 + 0x718) * 0x1c + 0x5a0 + iVar5),1),
         (*(uint *)(iVar8 + 0x18) >> 9 & 1) == 0)) && (cVar6 = FUN_00540770(), cVar6 != '\0')) &&
       (((cVar6 = FUN_00540670(), cVar6 == '\0' && (*(int *)(iVar5 + 0xfc) == 0)) &&
        ((sVar7 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c], sVar7 != 7 &&
         ((sVar7 != 8 && (sVar7 != 0x33)))))))) && (sVar7 != 0x22)) &&
     ((sVar7 != 0x2d && (sVar7 != 0x2e)))) {
    FUN_00609c80();
    iVar8 = FUN_00681720();
    if (iVar8 != 0) {
      piVar10 = (int *)FUN_00681720();
      iVar8 = (**(code **)(*piVar10 + 0x10))();
      if (iVar8 != 0xd3) {
        iVar8 = FUN_0061a5a0(0x14);
        if (iVar8 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_0067a030(0);
        }
        FUN_00681af0(uVar11,3,0);
      }
    }
  }
LAB_006887dd:
  FUN_006872c0(iVar5);
  *(uint *)(iVar5 + 0x528) = *(uint *)(iVar5 + 0x528) | 8;
  ExceptionList = pvStack_4;
  return;
}

