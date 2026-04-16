/*
 * Decompiled function
 * Entry address: 0x6d2d50
 * Signature: undefined FUN_006d2d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055e6f0 @ 0x55e6f0 | (global)
 * CALLEE: FUN_0049fb30 @ 0x49fb30 | (global)
 * CALLEE: FUN_0055e910 @ 0x55e910 | (global)
 * CALLEE: FUN_0049ff20 @ 0x49ff20 | (global)
 * CALLEE: FUN_0055e930 @ 0x55e930 | (global)
 * CALLEE: FUN_004a0170 @ 0x4a0170 | (global)
 * CALLEE: FUN_0055e950 @ 0x55e950 | (global)
 * CALLEE: FUN_004a03c0 @ 0x4a03c0 | (global)
 * CALLEE: FUN_0055e970 @ 0x55e970 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_004a09c0 @ 0x4a09c0 | (global)
 * CALLEE: FUN_0055e990 @ 0x55e990 | (global)
 * CALLEE: FUN_004a0610 @ 0x4a0610 | (global)
 * CALLEE: FUN_0055e9b0 @ 0x55e9b0 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006d2d50(undefined4 *param_1,int param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  
  if ((param_2 == 0) && (cVar1 = FUN_0055e6f0(*(undefined1 *)((int)param_1 + 0x23)), cVar1 == '\0'))
  {
    return 0;
  }
  if (param_4 != '\0') {
    FUN_0049fb30(in_ECX,*param_1,param_1[1],param_1[2],param_3,1,*(undefined4 *)(in_ECX + 300));
    return 0;
  }
  cVar1 = FUN_0055e910(*(undefined1 *)((int)param_1 + 0x23));
  if (cVar1 != '\0') {
    FUN_0049ff20(in_ECX,*param_1,param_1[1],param_1[2],param_3,*(undefined4 *)(in_ECX + 300));
    return 0;
  }
  cVar1 = FUN_0055e930(*(undefined1 *)((int)param_1 + 0x23));
  if (cVar1 == '\0') {
    cVar1 = FUN_0055e950(*(undefined1 *)((int)param_1 + 0x23));
    if (cVar1 != '\0') {
      FUN_004a03c0(in_ECX,*param_1,param_1[1],param_1[2],param_3,*(undefined4 *)(in_ECX + 300));
      return 0;
    }
    cVar1 = FUN_0055e970(*(undefined1 *)((int)param_1 + 0x23));
    if (cVar1 != '\0') {
      if ((0.0 < DAT_00c81308) &&
         (fVar2 = (float10)FUN_0041bd90(DAT_00c81308,0x3f8147ae), (float10)0.5 < fVar2)) {
        return 0;
      }
      FUN_004a09c0(in_ECX,*param_1,param_1[1],param_1[2],param_3,*(undefined4 *)(in_ECX + 300));
      return 0;
    }
    cVar1 = FUN_0055e990(*(undefined1 *)((int)param_1 + 0x23));
    if (cVar1 != '\0') {
      if ((0.0 < DAT_00c81308) &&
         (fVar2 = (float10)FUN_0041bd90(DAT_00c81308,0x3f8147ae), (float10)0.5 < fVar2)) {
        return 0;
      }
      FUN_004a0610(in_ECX,*param_1,param_1[1],param_1[2],param_3,*(undefined4 *)(in_ECX + 300));
      return 0;
    }
    cVar1 = FUN_0055e9b0(*(undefined1 *)((int)param_1 + 0x23));
    if (((cVar1 != '\0') && (0.4 < DAT_00c81308)) && (cVar1 = FUN_0072ddb0(), cVar1 == '\0')) {
      FUN_0049fb30(in_ECX,*param_1,param_1[1],param_1[2],param_3,0,*(undefined4 *)(in_ECX + 300));
      return 0;
    }
  }
  else {
    FUN_004a0170(in_ECX,*param_1,param_1[1],param_1[2],param_3,*(undefined4 *)(in_ECX + 300));
  }
  return 1;
}

