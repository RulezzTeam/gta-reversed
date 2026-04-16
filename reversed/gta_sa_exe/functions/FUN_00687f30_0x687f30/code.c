/*
 * Decompiled function
 * Entry address: 0x687f30
 * Signature: undefined FUN_00687f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_00540720 @ 0x540720 | (global)
 * CALLEE: FUN_005407a0 @ 0x5407a0 | (global)
 * CALLEE: FUN_00540770 @ 0x540770 | (global)
 * CALLEE: thunk_FUN_00401a35 @ 0x540120 | (global)
 * CALLEE: FUN_00692610 @ 0x692610 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: thunk_FUN_0156ff70 @ 0x442020 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: thunk_FUN_0040593e @ 0x441e10 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_006923f0 @ 0x6923f0 | (global)
 * CALLEE: FUN_00601390 @ 0x601390 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_0061e0c0 @ 0x61e0c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_00687f30(float param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float *pfVar11;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar2 = (int)param_1;
  iVar6 = FUN_00681810(1);
  if (iVar6 != 0) {
    FUN_00609560();
    sVar4 = FUN_0053fd30();
    sVar5 = FUN_0053fc90();
    piVar1 = (int *)((int)param_1 + 0xfc);
    fStack_14 = (float)(int)sVar5 * 0.0078125;
    fStack_10 = (float)(int)sVar4 * 0.0078125;
    param_1 = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14);
    if (*piVar1 == 0) {
      if (1.0 < param_1) {
        param_1 = 1.0;
      }
    }
    else {
      param_1 = 0.0;
    }
    if ((*(char *)(iVar6 + 0x18) == '\0') && (*(char *)(iVar6 + 0x19) == '\0')) {
      cVar3 = FUN_00540720();
      if ((cVar3 == '\0') &&
         ((((cVar3 = FUN_005407a0(), cVar3 == '\0' && (cVar3 = FUN_00540770(), cVar3 == '\0')) &&
           (cVar3 = thunk_FUN_00401a35(), cVar3 == '\0')) &&
          (cVar3 = FUN_00692610(iVar2), cVar3 != '\0')))) {
        cVar3 = FUN_00540670();
        if ((cVar3 != '\0') && (cVar3 = FUN_0073b1c0(), cVar3 == '\0')) {
          cVar3 = thunk_FUN_0156ff70(iVar2);
          if (cVar3 != '\0') {
            fVar9 = (float10)FUN_0053cbe0(0,0,-fStack_14,fStack_10);
            fVar9 = (float10)FUN_0053cb50((float)(fVar9 - (float10)DAT_00b6f178));
            fVar10 = (float10)fsin(fVar9);
            uStack_4 = 0;
            fStack_c = (float)-fVar10;
            fVar10 = (float10)fcos((float10)(float)fVar9);
            fStack_8 = (float)fVar10;
            cVar3 = thunk_FUN_0040593e(iVar2,fStack_c,fStack_8,0,0);
            if (cVar3 == '\0') {
              param_1 = 0.0;
            }
            pfVar11 = *(float **)(iVar2 + 0x14);
            iVar6 = *(int *)(iVar2 + 0x71c);
            fStack_14 = (pfVar11[2] * 0.0 + fStack_c * *pfVar11 + fStack_8 * pfVar11[1]) * param_1;
            fStack_10 = -((fStack_c * pfVar11[4] + pfVar11[6] * 0.0 + fStack_8 * pfVar11[5]) *
                         param_1);
            if (iVar6 == 0) {
              *(float *)(iVar2 + 0x55c) = (float)fVar9;
            }
            else {
              pfVar8 = pfVar11 + 0xc;
              if (pfVar11 == (float *)0x0) {
                pfVar8 = (float *)(iVar2 + 4);
              }
              if (*(int *)(iVar6 + 0x14) == 0) {
                iVar6 = iVar6 + 4;
              }
              else {
                iVar6 = *(int *)(iVar6 + 0x14) + 0x30;
              }
              FUN_0040fe60(&fStack_c,iVar6,pfVar8);
              fVar9 = (float10)fpatan(-(float10)fStack_c,(float10)fStack_8);
              *(float *)(iVar2 + 0x55c) = (float)fVar9;
            }
          }
          FUN_006923f0(fStack_14,fStack_10);
          *(undefined4 *)(*(int *)(iVar2 + 0x480) + 0x14) = 0;
          return;
        }
        if (0.0 < param_1) {
          fVar9 = (float10)FUN_0053cbe0(0,0,-fStack_14,fStack_10);
          fVar9 = (float10)FUN_0053cb50((float)(fVar9 - (float10)DAT_00b6f178));
          *(float *)(iVar2 + 0x55c) = (float)fVar9;
          fVar10 = (float10)fsin(fVar9);
          uStack_4 = 0;
          fStack_c = (float)-fVar10;
          fVar9 = (float10)fcos(fVar9);
          fStack_8 = (float)fVar9;
          cVar3 = thunk_FUN_0040593e(iVar2,fStack_c,fStack_8,0,0);
          if (cVar3 == '\0') {
            param_1 = 0.0;
          }
        }
        fStack_10 = -param_1;
        *(float *)(*(int *)(iVar2 + 0x480) + 0x14) = param_1;
        fStack_14 = 0.0;
        FUN_006923f0(0,fStack_10);
        return;
      }
      FUN_00601390();
      iVar6 = FUN_00600f70();
      if ((iVar6 == 0) ||
         (iVar6 = FUN_00600f70(), (*(uint *)(*(int *)(iVar6 + 0x30) + 0x18) >> 1 & 1) != 0)) {
        cVar3 = FUN_005407a0();
        if (cVar3 == '\0') {
          if (param_1 <= 0.5) {
            return;
          }
          iVar6 = FUN_004d4610(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x4d4),0,
                               DAT_008d2ff0);
          *(byte *)(iVar6 + 0x2e) = *(byte *)(iVar6 + 0x2e) | 1;
          *(undefined4 *)(*(int *)(iVar2 + 0x480) + 0x14) = 0x3fc00000;
          uVar7 = 4;
        }
        else {
          if (param_1 <= 0.5) {
            return;
          }
          iVar6 = FUN_004d4610(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x4d4),1,
                               DAT_008d2ff0);
          *(byte *)(iVar6 + 0x2e) = *(byte *)(iVar6 + 0x2e) | 1;
          *(undefined4 *)(*(int *)(iVar2 + 0x480) + 0x14) = 0x3fc00000;
          uVar7 = 6;
        }
        *(undefined4 *)(iVar2 + 0x534) = uVar7;
        *(undefined4 *)(iVar2 + 0x538) = uVar7;
      }
      else if (0.5 < param_1) {
        iVar6 = FUN_004d4610(*(undefined4 *)(iVar2 + 0x18),0,0x32,DAT_008d2ff0);
        *(byte *)(iVar6 + 0x2e) = *(byte *)(iVar6 + 0x2e) | 1;
        *(undefined4 *)(*(int *)(iVar2 + 0x480) + 0x14) = 0x3f800000;
        pfVar11 = &fStack_14;
        fStack_14 = 1.0;
        fStack_10 = 0.0;
        FUN_00600f70(pfVar11);
        FUN_0061e0c0(pfVar11);
        return;
      }
    }
  }
  return;
}

