/*
 * Decompiled function
 * Entry address: 0x5a8660
 * Signature: undefined FUN_005a8660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_005a8660(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 float param_5,char param_6)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  fVar1 = (float)*param_4;
  if (*param_4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_5 = (fVar1 + (float)DAT_00c17048 + 20.0) - param_5;
  if ((20.0 < param_5) && (param_5 < (float)DAT_00c17048 - 20.0)) {
    FUN_00719380(param_1,param_2);
    puVar2 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
    FUN_00719430(*puVar2);
    FUN_0071a700((float)(DAT_00c17044 / 2),param_5,param_3);
    if (param_6 == '\0') {
      puVar2 = (undefined4 *)FUN_007170c0(0xd2,0xd2,0xd2,0xd2);
      uVar4 = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
      uVar4 = *puVar2;
    }
    FUN_00719430(uVar4);
    FUN_0071a700((float)(DAT_00c17044 / 2 + -1),param_5 - 1.0,param_3);
  }
  iVar3 = FUN_00821b40();
  *param_4 = iVar3;
  return;
}

