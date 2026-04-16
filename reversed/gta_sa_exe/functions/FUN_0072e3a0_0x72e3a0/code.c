/*
 * Decompiled function
 * Entry address: 0x72e3a0
 * Signature: undefined FUN_0072e3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_0074a290 @ 0x74a290 | (global)
 * CALLEE: FUN_00807970 @ 0x807970 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_00807720 @ 0x807720 | (global)
 * CALLEE: FUN_0072e080 @ 0x72e080 | (global)
 * CALLEE: FUN_0072e270 @ 0x72e270 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * CALLEE: FUN_0072e360 @ 0x72e360 | (global)
 * TYPE: int | int
 * TYPE: int[4] | int[4
 * TYPE: undefined4 *[2] | undefined4 *[2
 * TYPE: undefined4 | undefined4
 */

int FUN_0072e3a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 *apuStack_24 [2];
  undefined1 auStack_1c [8];
  int aiStack_14 [4];
  
  iVar1 = FUN_007ed2d0(param_1,1,auStack_28,auStack_2c);
  if ((((iVar1 == 0) || (iVar1 = FUN_007ec9d0(param_1,aiStack_14,0xc), iVar1 != 0xc)) ||
      (iVar1 = FUN_0074a290(), iVar1 == 0)) ||
     (iVar2 = FUN_007ed2d0(param_1,0xe,0,auStack_30), iVar2 == 0)) {
    return 0;
  }
  iVar2 = FUN_00807970(param_1,apuStack_24);
  if (iVar2 == 0) {
    FUN_0074a310(iVar1);
    return 0;
  }
  iVar2 = FUN_007ed2d0(param_1,0x1a,0,auStack_30);
  if (iVar2 != 0) {
    iVar2 = FUN_0072e080();
    if (iVar2 == 0) {
      FUN_00807720(apuStack_24);
      FUN_0074a310(iVar1);
      return 0;
    }
    *(undefined4 *)(iVar1 + 4) = *apuStack_24[0];
    if (0 < aiStack_14[0]) {
      iVar2 = 0;
      do {
        iVar3 = FUN_007ed2d0(param_1,0x14,0,auStack_2c);
        if (iVar3 == 0) {
          FUN_0072e360();
          FUN_00807720(apuStack_24);
          FUN_0074a310(iVar1);
          return 0;
        }
        iVar3 = FUN_0072e270(auStack_1c);
        if (iVar3 == 0) {
          FUN_0072e360();
          FUN_00807720(apuStack_24);
          FUN_0074a310(iVar1);
          return 0;
        }
        FUN_0074a490(iVar1,iVar3);
        iVar2 = iVar2 + 1;
      } while (iVar2 < aiStack_14[0]);
    }
    FUN_0072e360();
    FUN_00807720(apuStack_24);
    return iVar1;
  }
  FUN_00807720(apuStack_24);
  FUN_0074a310(iVar1);
  return 0;
}

