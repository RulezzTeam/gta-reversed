/*
 * Decompiled function
 * Entry address: 0x55ceb0
 * Signature: undefined FUN_0055ceb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743cd0 @ 0x743cd0 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0055ceb0(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  
  uVar4 = FUN_00743cd0(param_1);
  iVar1 = uVar4 - 0x45;
  if ((ushort)uVar4 < 0x52) {
    fVar2 = (float)(&DAT_00b79380)[uVar4 & 0xffff];
  }
  else {
    fVar2 = (float)*(int *)(&DAT_00b78e20 + (uVar4 & 0xffff) * 4);
  }
  cVar3 = thunk_FUN_0156cf30();
  if ((cVar3 == '\0') && (fVar2 < 1000.0)) {
    FUN_0055c180(uVar4,*(undefined4 *)(&DAT_00b78f40 + iVar1 * 4));
    if (DAT_00b79514 != iVar1) {
      DAT_00b79514 = iVar1;
      DAT_00b79504 = 0;
      return;
    }
    fVar2 = (float)DAT_00b79504;
    if (DAT_00b79504 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (*(float *)(&DAT_00b78fc8 + iVar1 * 4) < fVar2) {
      FUN_0055b980(1,uVar4,fVar2 * *(float *)(&DAT_00b78f40 + iVar1 * 4));
      DAT_00b79504 = 0;
      return;
    }
    DAT_00b79504 = DAT_00b79504 + 1;
  }
  return;
}

