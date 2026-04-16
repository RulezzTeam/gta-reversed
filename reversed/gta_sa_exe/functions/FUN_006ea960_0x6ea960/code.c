/*
 * Decompiled function
 * Entry address: 0x6ea960
 * Signature: undefined FUN_006ea960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: FUN_006ea8a0 @ 0x6ea8a0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 */

undefined4 FUN_006ea960(undefined4 *param_1,float *param_2,undefined4 *param_3,float *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  float fStack_4;
  
  puVar1 = param_1;
  cVar2 = FUN_006e8580(*param_1,param_1[1],param_1[2],&param_1,0,0);
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = FUN_006ea8a0(puVar1,&fStack_4,0,0x41f00000);
  if (cVar2 == '\0') {
    fStack_4 = -100.0;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = (float)param_1 - fStack_4;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_1;
  }
  if (param_4 == (float *)0x0) {
    return 1;
  }
  *param_4 = fStack_4;
  return 1;
}

