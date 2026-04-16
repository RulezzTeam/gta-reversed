/*
 * Decompiled function
 * Entry address: 0x14879bc
 * Signature: undefined FUN_014879bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01485dfc @ 0x1485dfc | (global)
 * CALLEE: FUN_01485d5c @ 0x1485d5c | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_014879bc(char *param_1)

{
  int iVar1;
  undefined1 auStack_100c [4100];
  int iStack_8;
  
  iStack_8 = 0x14879c9;
  if (*param_1 == '=') {
    iStack_8 = FUN_01485dfc(param_1);
    if (iStack_8 < 0) {
      return iStack_8;
    }
    FUN_01485d5c();
    iStack_8 = FUN_01485dfc(auStack_100c);
    if (iStack_8 < 0) {
      return iStack_8;
    }
    iVar1 = FUN_01485dfc(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}

