/*
 * Decompiled function
 * Entry address: 0x5b97f0
 * Signature: undefined FUN_005b97f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: ? @ 0x858114 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: FUN_004d9e80 @ 0x4d9e80 | (global)
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b97f0(void)

{
  BOOL BVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  undefined8 uVar5;
  int iVar6;
  
  _DAT_00b61100 = 0;
  _DAT_00b61104 = 0xc2c80000;
  _DAT_00b61108 = 0x3727c5ac;
  iVar6 = 0x2f;
  iVar3 = 0x30;
  pfVar2 = (float *)&DAT_00b61110;
  do {
    fVar4 = (float10)FUN_00822130();
    iVar6 = iVar6 + -1;
    iVar3 = iVar3 + -1;
    *pfVar2 = (float)((float10)10.0 / fVar4);
    _DAT_00b6110c = (float)((float10)0.3010299956639812 * ((float10)10.0 / fVar4));
    pfVar2 = pfVar2 + 2;
  } while (iVar3 != 0);
  BVar1 = QueryPerformanceFrequency((LARGE_INTEGER *)&lpFrequency_00b610f0);
  if (BVar1 == 0) {
    GetLastError();
  }
  DAT_00b610f8 = 0;
  DAT_00b610fc = 0;
  uVar5 = FUN_004d9e80(iVar6);
  DAT_00b610f8 = (int)uVar5;
  DAT_00b610fc = (int)((ulonglong)uVar5 >> 0x20);
  return;
}

