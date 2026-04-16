/*
 * Decompiled function
 * Entry address: 0x726af0
 * Signature: undefined FUN_00726af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00723750 @ 0x723750 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00726af0(float *param_1,float *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar7 = FUN_0056e210(0xffffffff);
  if (((param_4 == iVar7) ||
      ((iVar7 = FUN_0056e0d0(0xffffffff,0), iVar7 != 0 &&
       (iVar7 = FUN_0056e0d0(0xffffffff,0), iVar7 == param_4)))) &&
     ((sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c], sVar1 == 0x22 ||
      ((((((sVar1 == 7 || (sVar1 == 0x2e)) || (sVar1 == 8)) || ((sVar1 == 0x33 || (sVar1 == 0x2a))))
        || ((sVar1 == 0x27 || ((sVar1 == 0x28 || (sVar1 == 0x34)))))) || (sVar1 == 0x2d)))))) {
    iVar7 = FUN_0056e0d0(0xffffffff,0);
    if (iVar7 == 0) {
      iVar7 = FUN_0056e210(0xffffffff);
    }
    else {
      iVar7 = FUN_0056e0d0(0xffffffff,0);
    }
    fStack_24 = *(float *)(iVar7 + 0x44);
    fStack_20 = *(float *)(iVar7 + 0x48);
    fStack_1c = *(float *)(iVar7 + 0x4c);
    if (SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c) < 0.05) {
      return;
    }
  }
  fVar2 = *param_2 - *param_1;
  fVar3 = param_2[1] - param_1[1];
  fVar4 = param_2[2] - param_1[2];
  fVar5 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
  FUN_0059c910();
  iVar7 = _rand();
  fVar6 = (float)iVar7 * 3.051851e-05 * fVar5;
  fStack_4 = fVar4 * fVar6;
  fStack_24 = fVar2 * fVar6 + *param_1;
  fStack_20 = fVar3 * fVar6 + param_1[1];
  fStack_1c = fStack_4 + param_1[2];
  fVar5 = fVar5 - fVar6;
  iVar7 = _rand();
  if ((float)iVar7 * 3.051851e-05 * 3.0 + _FUN_00858ca0 < fVar5) {
    iVar7 = _rand();
    fVar5 = (float)iVar7 * 3.051851e-05 * 3.0 + _FUN_00858ca0;
  }
  fStack_14 = fVar3 * fVar5;
  fStack_10 = fVar4 * fVar5;
  fStack_c = fVar2 * fVar5 + fStack_24;
  fStack_8 = fStack_14 + fStack_20;
  fStack_4 = fStack_10 + fStack_1c;
  FUN_00723750(&fStack_24,&fStack_c,0x3c23d70a,300,0x46);
  return;
}

