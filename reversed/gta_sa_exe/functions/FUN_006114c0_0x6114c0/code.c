/*
 * Decompiled function
 * Entry address: 0x6114c0
 * Signature: undefined FUN_006114c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_0055e7d0 @ 0x55e7d0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_006114c0(undefined4 *param_1)

{
  char cVar1;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined1 auStack_2c [35];
  undefined1 uStack_9;
  
  uStack_34 = param_1[1];
  uStack_38 = *param_1;
  fStack_30 = (float)param_1[2] + _FUN_00858ca0;
  iStack_3c = 0;
  FUN_005674e0(&uStack_38,(float)param_1[2] - _FUN_00858ca0,auStack_2c,&iStack_3c,1,0,0,0,0,0,0);
  if (iStack_3c != 0) {
    cVar1 = FUN_0055e7d0(uStack_9);
    return cVar1 != '\0';
  }
  return false;
}

