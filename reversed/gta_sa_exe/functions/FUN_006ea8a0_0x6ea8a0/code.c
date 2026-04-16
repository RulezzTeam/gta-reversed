/*
 * Decompiled function
 * Entry address: 0x6ea8a0
 * Signature: undefined FUN_006ea8a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 */

undefined4 FUN_006ea8a0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3,float param_4)

{
  char cVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  uStack_34 = param_1[1];
  uStack_38 = *param_1;
  fStack_30 = param_4 + (float)param_1[2];
  cVar1 = FUN_005674e0(&uStack_38,-param_4,auStack_2c,&param_4,1,0,0,0,1,0,0);
  if (cVar1 != '\0') {
    *param_2 = uStack_24;
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = uStack_9;
      param_3[1] = uStack_8;
    }
    return 1;
  }
  return 0;
}

