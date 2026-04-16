/*
 * Decompiled function
 * Entry address: 0x569750
 * Signature: undefined FUN_00569750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 */

float10 FUN_00569750(float param_1,float param_2,float param_3,undefined1 *param_4)

{
  char cVar1;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [8];
  float fStack_24;
  
  fStack_38 = param_1;
  fStack_34 = param_2;
  fStack_30 = param_3;
  cVar1 = FUN_005674e0(&fStack_38,0x447a0000,auStack_2c,&param_1,1,0,0,0,1,0,0);
  if (cVar1 != '\0') {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 1;
    }
    return (float10)fStack_24;
  }
  if (param_4 == (undefined1 *)0x0) {
    FID_conflict__wprintf
              ("THERE IS NO MAP BELOW THE FOLLOWING COORS:%f %f %f. (FindGroundZFor3DCoord)\n",
               (double)fStack_38,(double)fStack_34,(double)fStack_30);
    return (float10)20.0;
  }
  *param_4 = 0;
  return (float10)20.0;
}

