/*
 * Decompiled function
 * Entry address: 0x808c10
 * Signature: undefined FUN_00808c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ed0f0 @ 0x7ed0f0 | (global)
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00808c10(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_4;
  
  iVar1 = param_2;
  iVar2 = FUN_007ed2d0(param_2,3,&param_2,0);
  if (iVar2 != 0) {
    while( true ) {
      if (param_2 == 0) {
        return param_1;
      }
      iVar2 = FUN_007ed0f0(iVar1,0,&iStack_4,0,0);
      if ((iVar2 == 0) || (iVar2 = FUN_007ecd00(iVar1,iStack_4), iVar2 == 0)) break;
      param_2 = param_2 + (-0xc - iStack_4);
    }
  }
  return 0;
}

