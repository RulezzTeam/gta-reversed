/*
 * Decompiled function
 * Entry address: 0x4e7990
 * Signature: undefined FUN_004e7990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00818970 @ 0x818970 | (global)
 * CALLEE: FUN_0081daa0 @ 0x81daa0 | (global)
 * CALLEE: FUN_0081b680 @ 0x81b680 | (global)
 * CALLEE: FUN_0081ab80 @ 0x81ab80 | (global)
 * CALLEE: FUN_0081a9e0 @ 0x81a9e0 | (global)
 * CALLEE: FUN_0081bc60 @ 0x81bc60 | (global)
 * CALLEE: FUN_0081a0e0 @ 0x81a0e0 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

short FUN_004e7990(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  undefined1 uStack_125;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [264];
  
  uStack_124 = 0;
  FUN_00818970(param_1,auStack_108,0);
  sVar1 = FUN_0081daa0(auStack_108,auStack_118);
  if (sVar1 == 0) {
    uStack_11c = 0;
    sVar1 = FUN_0081b680(auStack_108,&uStack_120,1);
    if (sVar1 == 0) {
      sVar1 = FUN_0081ab80(&uStack_124,uStack_120,&uStack_11c,0,1,&uStack_125);
      FUN_0081a9e0(uStack_120);
      if (sVar1 == 0) {
        iVar2 = FUN_0081bc60(uStack_124,1,0x736f756e,1);
        if (iVar2 == 0) {
          return -0x7d9;
        }
        iVar2 = FUN_0081a0e0(iVar2);
        *param_3 = iVar2;
        if (iVar2 == 0) {
          sVar1 = -0x7d8;
        }
        *param_2 = uStack_124;
      }
    }
  }
  return sVar1;
}

