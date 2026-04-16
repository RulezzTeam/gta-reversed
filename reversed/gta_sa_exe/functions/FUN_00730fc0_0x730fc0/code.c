/*
 * Decompiled function
 * Entry address: 0x730fc0
 * Signature: undefined FUN_00730fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_007f3600 @ 0x7f3600 | (global)
 * CALLEE: FUN_00730e60 @ 0x730e60 | (global)
 * CALLEE: FUN_007f3980 @ 0x7f3980 | (global)
 * CALLEE: FUN_007f3730 @ 0x7f3730 | (global)
 * CALLEE: FUN_007f36a0 @ 0x7f36a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short[2] | short[2
 */

int FUN_00730fc0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  short asStack_c [2];
  int iStack_8;
  undefined1 auStack_4 [4];
  
  iVar1 = FUN_007ed2d0(param_1,1,&iStack_8,auStack_4);
  if ((iVar1 != 0) && (iVar1 = FUN_007ec9d0(param_1,asStack_c,iStack_8), iVar1 == iStack_8)) {
    iVar1 = FUN_007f3600();
    if (iVar1 != 0) {
      while( true ) {
        if (asStack_c[0] == 0) {
          return iVar1;
        }
        asStack_c[0] = asStack_c[0] + -1;
        iVar2 = FUN_00730e60(param_1);
        if (iVar2 == 0) break;
        FUN_007f3980(iVar1,iVar2);
      }
      FUN_007f3730(iVar1,&LAB_00730e50,0);
      FUN_007f36a0(iVar1);
    }
    return 0;
  }
  return 0;
}

