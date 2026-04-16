/*
 * Decompiled function
 * Entry address: 0x1485b2c
 * Signature: undefined FUN_01485b2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148603c @ 0x148603c | (global)
 * CALLEE: FUN_01485dfc @ 0x1485dfc | (global)
 * CALLEE: FUN_01485d0c @ 0x1485d0c | (global)
 * CALLEE: FUN_01485cec @ 0x1485cec | (global)
 * CALLEE: FUN_014865ac @ 0x14865ac | (global)
 * CALLEE: FUN_01485d5c @ 0x1485d5c | (global)
 * CALLEE: ? @ (ram, 0x100111a8, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char[4096] | char[4096
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01485b2c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  char acStack_100c [4096];
  int iStack_c;
  undefined4 uStack_8;
  
  iStack_c = 0;
  uStack_8 = 0;
  iStack_c = FUN_0148603c(param_1,&uStack_8);
  if (-1 < iStack_c) {
    *in_ECX = uStack_8;
    while( true ) {
      if ((*(char *)*in_ECX == '\0') || (iStack_c = FUN_01485dfc(acStack_100c), iStack_c < 0))
      goto LAB_01485cce;
      iVar2 = FUN_01485d0c(acStack_100c);
      if (iVar2 == 0) break;
      iStack_c = FUN_01485dfc(acStack_100c);
      if (iStack_c < 0) goto LAB_01485cce;
      if (acStack_100c[0] != '{') {
        iStack_c = FUN_01485cec(0x20d);
        goto LAB_01485cce;
      }
      if (param_2 == 0) {
        iStack_c = FUN_014865ac(acStack_100c,iVar2,0,0);
        if (iStack_c < 0) goto LAB_01485cce;
      }
      else {
        uVar1 = *in_ECX;
        iStack_c = FUN_014865ac(acStack_100c,iVar2,param_2,0);
        if (iStack_c < 0) {
          *in_ECX = uVar1;
          FUN_014865ac(acStack_100c,iVar2,0,0);
          goto LAB_01485cce;
        }
      }
      FUN_01485d5c();
    }
    iStack_c = FUN_01485cec(0x20c);
LAB_01485cce:
    (*_DAT_100111a8)(uStack_8);
  }
  return iStack_c;
}

