/*
 * Decompiled function
 * Entry address: 0x585ff0
 * Signature: undefined FUN_00585ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00583350 @ 0x583350 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408040 @ 0x583b40 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: FUN_005859f0 @ 0x5859f0 | (global)
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00585ff0(undefined2 param_1,float param_2,float param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (DAT_00ba67a1 != '\0') {
    param_2 = (float)DAT_00c17044 * 0.0015625 * param_2;
    param_3 = (float)DAT_00c17048 * 0.002232143 * param_3;
    FUN_00583350(&param_2,&param_3);
  }
  iVar2 = FUN_00821b40();
  iVar3 = FUN_00821b40();
  cVar1 = thunk_FUN_00408040(param_1,0xffffff9d);
  if (cVar1 != '\0') {
    fStack_8 = (float)iVar2;
    if (iVar2 < 0) {
      fStack_8 = fStack_8 + 4.2949673e+09;
    }
    fStack_10 = param_2 - fStack_8;
    fStack_c = (float)iVar3;
    if (iVar3 < 0) {
      fStack_c = fStack_c + 4.2949673e+09;
    }
    fStack_4 = param_3 - fStack_c;
    fStack_8 = fStack_8 + param_2;
    fStack_c = fStack_c + param_3;
    uVar4 = FUN_007170c0(0xff,0xff,0xff,param_4);
    FUN_00728350(&fStack_10,uVar4);
    FUN_005859f0(0,param_1);
  }
  return;
}

