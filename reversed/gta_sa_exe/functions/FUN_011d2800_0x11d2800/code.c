/*
 * Decompiled function
 * Entry address: 0x11d2800
 * Signature: undefined FUN_011d2800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3ec0 @ 0x12a3ec0 | (global)
 * CALLEE: _atol @ 0x115d302 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: int | int
 */

long FUN_011d2800(undefined4 param_1,undefined4 param_2)

{
  long lStack_4c;
  int iStack_48;
  char acStack_44 [64];
  
  lStack_4c = 0;
  iStack_48 = 0x40;
  FUN_012a3ec0(param_2,3,acStack_44,&iStack_48);
  if (0 < iStack_48) {
    lStack_4c = _atol(acStack_44);
  }
  return lStack_4c;
}

