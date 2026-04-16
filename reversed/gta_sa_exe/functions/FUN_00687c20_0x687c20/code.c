/*
 * Decompiled function
 * Entry address: 0x687c20
 * Signature: undefined FUN_00687c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: thunk_FUN_0156ff70 @ 0x442020 | (global)
 * CALLEE: FUN_0050bff0 @ 0x50bff0 | (global)
 * CALLEE: FUN_00540e20 @ 0x540e20 | (global)
 * CALLEE: FUN_00540dc0 @ 0x540dc0 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: thunk_FUN_0040593e @ 0x441e10 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0061e0c0 @ 0x61e0c0 | (global)
 * CALLEE: FUN_00540720 @ 0x540720 | (global)
 * CALLEE: FUN_00692610 @ 0x692610 | (global)
 * CALLEE: FUN_00601230 @ 0x601230 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_00687c20(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar6 = FUN_00600f70();
  if ((iVar6 != 0) && (*(int *)(param_1 + 0xfc) == 0)) {
    FUN_00609560();
    fStack_14 = 0.0;
    fStack_10 = 0.0;
    if (((*(uint *)(*(int *)(iVar6 + 0x30) + 0x18) >> 2 & 1) == 0) ||
       (cVar3 = thunk_FUN_0156ff70(param_1), cVar3 != '\0')) {
      sVar4 = FUN_0053fd30();
      sVar5 = FUN_0053fc90();
      fStack_14 = (float)(int)sVar5;
      fStack_10 = (float)(int)sVar4;
    }
    else {
      cVar3 = FUN_0050bff0();
      if (cVar3 != '\0') {
        sVar4 = FUN_00540e20(param_1);
        sVar5 = FUN_00540dc0(param_1);
        fStack_14 = (float)(int)sVar5;
        fStack_10 = (float)(int)sVar4;
      }
    }
    fStack_14 = fStack_14 * 0.0078125;
    fStack_10 = fStack_10 * 0.0078125;
    cVar3 = thunk_FUN_0156ff70(param_1);
    if (cVar3 != '\0') {
      fVar2 = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14);
      if (0.0 < fVar2) {
        fVar9 = (float10)FUN_0053cbe0(0,0,-fStack_14,fStack_10);
        fVar9 = (float10)FUN_0053cb50((float)(fVar9 - (float10)DAT_00b6f178));
        fVar10 = (float10)fsin(fVar9);
        uStack_4 = 0;
        fStack_c = (float)-fVar10;
        fVar1 = (float)-fVar10;
        fVar10 = (float10)fcos(fVar9);
        fStack_8 = (float)fVar10;
        if (*(int *)(param_1 + 0x71c) == 0) {
          *(float *)(param_1 + 0x55c) = (float)fVar9;
          uStack_4 = 0;
          cVar3 = thunk_FUN_0040593e(param_1,fStack_c,fStack_8,0,0);
          if (cVar3 == '\0') {
            fVar2 = 0.0;
          }
          fStack_10 = -fVar2;
          fStack_14 = 0.0;
        }
        else {
          fStack_c = fVar1;
          fStack_8 = (float)fVar10;
          cVar3 = thunk_FUN_0040593e(param_1,fVar1,(float)fVar10,0,0);
          if (cVar3 == '\0') {
            fVar2 = 0.0;
          }
          pfVar8 = *(float **)(param_1 + 0x14);
          fStack_14 = (pfVar8[2] * 0.0 + fStack_c * *pfVar8 + fStack_8 * pfVar8[1]) * fVar2;
          fStack_10 = -((pfVar8[6] * 0.0 + fStack_c * pfVar8[4] + fStack_8 * pfVar8[5]) * fVar2);
        }
      }
      iVar6 = *(int *)(param_1 + 0x71c);
      if (iVar6 != 0) {
        pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar8 = (float *)(param_1 + 4);
        }
        if (*(int *)(iVar6 + 0x14) == 0) {
          pfVar7 = (float *)(iVar6 + 4);
        }
        else {
          pfVar7 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
        }
        fVar9 = (float10)fpatan(-((float10)*pfVar7 - (float10)*pfVar8),
                                (float10)pfVar7[1] - (float10)pfVar8[1]);
        *(float *)(param_1 + 0x55c) = (float)fVar9;
      }
    }
    fVar2 = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14);
    if (1.0 < fVar2) {
      fVar2 = 1.0 / fVar2;
      fStack_14 = fStack_14 * fVar2;
      fStack_10 = fVar2 * fStack_10;
    }
    FUN_0061e0c0(&fStack_14);
    cVar3 = FUN_00540720();
    if ((cVar3 != '\0') && (cVar3 = FUN_00692610(param_1), cVar3 != '\0')) {
      FUN_00601230(0);
    }
  }
  return;
}

