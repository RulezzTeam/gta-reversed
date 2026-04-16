/*
 * Decompiled function
 * Entry address: 0x1137070
 * Signature: undefined FUN_01137070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * CALLEE: ? @ (ram, 0x1557956, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557972, 4) | (global)
 * CALLEE: FUN_01136a90 @ 0x1136a90 | (global)
 * CALLEE: _tolower @ 0x115c403 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01137070(char param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_14fc [96];
  char cStack_137c;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x113707d;
  uStack_10 = 0;
  uStack_14 = 0;
  FUN_00d44440(&DAT_01543710,&uStack_8);
  uVar1 = FUN_00d446c0();
  iVar2 = (*DAT_01557956)(0x80000006,uVar1);
  if (iVar2 != 0) {
    return 0;
  }
  iStack_c = 0;
  do {
    uStack_118 = 0xff;
    iVar2 = (*DAT_01557972)(uStack_8,iStack_c,auStack_114,&uStack_118,0,0,0,0);
    if (iVar2 != 0) goto LAB_0113718e;
    iVar2 = FUN_01136a90(auStack_114,auStack_14fc);
    if (iVar2 != 0) {
      iVar2 = _tolower((int)cStack_137c);
      iVar3 = _tolower((int)param_1);
      if (iVar2 == iVar3) {
        if (param_2 != 0) {
          FUN_0115b460(param_2,auStack_114);
        }
        if (param_3 != (undefined4 *)0x0) {
          puVar4 = auStack_14fc;
          for (iVar2 = 0x4f7; iVar2 != 0; iVar2 = iVar2 + -1) {
            *param_3 = *puVar4;
            puVar4 = puVar4 + 1;
            param_3 = param_3 + 1;
          }
          *(undefined1 *)param_3 = *(undefined1 *)puVar4;
        }
        uStack_10 = 1;
LAB_0113718e:
        (*DAT_01557946)(uStack_8);
        return uStack_10;
      }
    }
    iStack_c = iStack_c + 1;
  } while( true );
}

