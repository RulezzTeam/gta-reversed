/*
 * Decompiled function
 * Entry address: 0x41caa0
 * Signature: undefined FUN_0041caa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: ulonglong | ulonglong
 */

int FUN_0041caa0(void)

{
  ulonglong uVar1;
  int iVar2;
  float10 fVar3;
  int iStackY_20;
  float fStackY_1c;
  
  iVar2 = FUN_0056e230(0xffffffff);
  switch(*(undefined4 *)(iVar2 + 0x2c)) {
  case 0:
    break;
  case 1:
    return 0x19;
  case 2:
    return 0x22;
  case 3:
    iVar2 = FUN_00821b40();
    return iVar2;
  case 4:
    iVar2 = FUN_00821b40();
    return iVar2;
  case 5:
    iVar2 = FUN_00821b40();
    return iVar2;
  case 6:
    iVar2 = FUN_00821b40();
    return iVar2;
  default:
    return 0;
  }
  fVar3 = (float10)FUN_0041bd90(0x41400000,0x41800000);
  fStackY_1c = (float)fVar3;
  uVar1 = (ulonglong)ROUND(fVar3);
  iStackY_20 = (int)uVar1;
  if ((iStackY_20 == 0) && (fStackY_1c = (float)(uVar1 >> 0x20), (uVar1 & 0x7fffffff00000000) == 0))
  {
    iStackY_20 = 0;
  }
  else if ((int)fStackY_1c < 0) {
    iStackY_20 = iStackY_20 + (uint)(0x80000000 < (uint)-(float)(fVar3 - (float10)(longlong)uVar1));
  }
  else {
    iStackY_20 = iStackY_20 - (uint)(0x80000000 < (uint)(float)(fVar3 - (float10)(longlong)uVar1));
  }
  return iStackY_20;
}

