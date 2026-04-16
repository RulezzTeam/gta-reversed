/*
 * Decompiled function
 * Entry address: 0x734fc0
 * Signature: undefined FUN_00734fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007498e0 @ 0x7498e0 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

int FUN_00734fc0(int param_1,float *param_2,char param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 auStack_40 [64];
  
  DAT_008d60bc = param_3;
  if ((param_1 != 0) && (param_2 != (float *)0x0)) {
    fStack_5c = 0.0;
    fStack_58 = 0.0;
    *param_2 = 0.0;
    fStack_54 = 0.0;
    param_2[1] = 0.0;
    param_2[3] = 0.0;
    param_2[2] = 0.0;
    iVar2 = FUN_007498e0(param_1);
    if (1.0 <= (float)iVar2) {
      fStack_5c = 0.0;
      fStack_58 = 0.0;
      fStack_54 = 0.0;
      FUN_00749b70(param_1,&LAB_00734970,&fStack_5c);
      fVar1 = 1.0 / (float)iVar2;
      fStack_44 = 0.0;
      fStack_5c = fStack_5c * fVar1;
      fStack_58 = fStack_58 * fVar1;
      fStack_54 = fStack_54 * fVar1;
      fStack_50 = fStack_5c;
      fStack_4c = fStack_58;
      fStack_48 = fStack_54;
      FUN_00749b70(param_1,&LAB_00734ed0,&fStack_50);
      if (DAT_008d60bc == '\0') {
        FUN_007f2070(auStack_40,*(int *)(param_1 + 4) + 0x10);
      }
      else {
        uVar3 = FUN_007f0990(*(undefined4 *)(param_1 + 4));
        FUN_007f2070(auStack_40,uVar3);
      }
      FUN_007edd90(&fStack_50,&fStack_50,1,auStack_40);
      param_2[3] = fStack_44;
      *param_2 = fStack_50;
      param_2[1] = fStack_4c;
      param_2[2] = fStack_48;
      return param_1;
    }
  }
  return 0;
}

