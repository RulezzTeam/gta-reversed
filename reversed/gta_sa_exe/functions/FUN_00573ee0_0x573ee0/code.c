/*
 * Decompiled function
 * Entry address: 0x573ee0
 * Signature: undefined FUN_00573ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: float * | float
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_00573ee0(float *param_1,char *param_2,char param_3,undefined4 param_4,float param_5,
                 float param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_6._0_1_ != '\0') {
    thunk_FUN_00409737(param_1,&param_4);
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    FUN_007194d0(param_1[2]);
    param_3 = -0x1f - param_3;
    puVar1 = (undefined4 *)FUN_007170c0(param_3,param_3,param_3,0xff);
    FUN_00719430(*puVar1);
    puVar1 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
    FUN_00719510(*puVar1);
    FUN_00719590(2);
    FUN_00719610(1);
    FUN_00719490(0);
    FUN_007193a0((float)DAT_00c17044 * 0.0015625,(float)DAT_00c17048 * 0.002232143 * 1.4);
    if (param_1[1] <= param_1[3]) {
      param_6 = param_1[1];
    }
    else {
      param_6 = param_1[3];
    }
    uVar2 = FUN_006a0050(param_2);
    FUN_0071a700((float)DAT_00c17044 * 0.0015625 * 10.0 + *param_1,
                 param_5 - (float)DAT_00c17048 * 0.002232143 * 16.0,uVar2);
  }
  return;
}

