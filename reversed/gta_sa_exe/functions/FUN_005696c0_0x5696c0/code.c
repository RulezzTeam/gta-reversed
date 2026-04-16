/*
 * Decompiled function
 * Entry address: 0x5696c0
 * Signature: undefined FUN_005696c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: float | float
 */

float10 FUN_005696c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                    undefined4 *param_5)

{
  char cVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  float fStack_24;
  
  uStack_38 = param_1;
  uStack_34 = param_2;
  uStack_30 = param_3;
  cVar1 = FUN_005674e0(&uStack_38,0xc47a0000,auStack_2c,&param_1,1,0,0,0,0,0,0);
  if (cVar1 == '\0') {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    return (float10)0.0;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 1;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = param_1;
  }
  return (float10)fStack_24;
}

