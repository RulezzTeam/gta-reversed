/*
 * Decompiled function
 * Entry address: 0x53df40
 * Signature: undefined FUN_0053df40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_007173a0 @ 0x7178f0 | (global)
 * CALLEE: FUN_00713950 @ 0x713950 | (global)
 * CALLEE: thunk_FUN_005d8870 @ 0x5d5b10 | (global)
 * CALLEE: FUN_00553a10 @ 0x553a10 | (global)
 * CALLEE: FUN_006fb630 @ 0x6fb630 | (global)
 * CALLEE: FUN_00553aa0 @ 0x553aa0 | (global)
 * CALLEE: FUN_0059e6a0 @ 0x59e6a0 | (global)
 * CALLEE: FUN_00553220 @ 0x553220 | (global)
 * CALLEE: FUN_006ef650 @ 0x6ef650 | (global)
 * CALLEE: FUN_005531e0 @ 0x5531e0 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: FUN_00707f40 @ 0x707f40 | (global)
 * CALLEE: FUN_00708300 @ 0x708300 | (global)
 * CALLEE: FUN_0070a960 @ 0x70a960 | (global)
 * CALLEE: FUN_005dbae0 @ 0x5dbae0 | (global)
 * CALLEE: FUN_007154b0 @ 0x7154b0 | (global)
 * CALLEE: FUN_0072af70 @ 0x72af70 | (global)
 * CALLEE: FUN_006fbaa0 @ 0x6fbaa0 | (global)
 * CALLEE: FUN_007113b0 @ 0x7113b0 | (global)
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053df40(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  
  fVar5 = DAT_00c8132c;
  bVar6 = DAT_00c8132c <= 0.0;
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  if (DAT_00c7c724 == 0) {
    thunk_FUN_007173a0();
    FUN_00713950();
  }
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(7,2);
  thunk_FUN_005d8870();
  FUN_00553a10();
  FUN_006fb630();
  FUN_00553aa0();
  FUN_0059e6a0(0);
  FUN_00553220();
  if (bVar6) {
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
    FUN_006ef650();
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  }
  FUN_005531e0();
  if (DAT_00c7c728 == '\0') {
    fVar3 = _DAT_008cd4f0 * _DAT_008cd4ec;
    fVar1 = *(float *)(DAT_00c1703c + 0x80);
    if ((float)(&DAT_00b6f334)[(uint)DAT_00b6f081 * 0x8e] <= 0.0) {
      fVar4 = -(float)(&DAT_00b6f334)[(uint)DAT_00b6f081 * 0x8e];
    }
    else {
      fVar4 = 0.0;
    }
    fVar2 = *(float *)(DAT_00c1703c + 0x84);
    FUN_007ee180(DAT_00c1703c);
    FUN_007ee1d0(DAT_00c1703c,(fVar2 - fVar1) * ((fVar3 * 0.25 - fVar3) * fVar4 + fVar3) + fVar1);
    FUN_007ee190(DAT_00c1703c);
    FUN_00707f40();
    FUN_00708300();
    FUN_0070a960();
    FUN_007ee180(DAT_00c1703c);
    FUN_007ee1d0(DAT_00c1703c,fVar1);
    FUN_007ee190(DAT_00c1703c);
  }
  FUN_0059e6a0(1);
  FUN_005dbae0();
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
  if (DAT_00c7c724 == 0) {
    FUN_007154b0();
    FUN_0072af70();
    FUN_006fbaa0();
  }
  if (0.0 < fVar5) {
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
    FUN_006ef650();
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  }
  FUN_007113b0();
  return;
}

