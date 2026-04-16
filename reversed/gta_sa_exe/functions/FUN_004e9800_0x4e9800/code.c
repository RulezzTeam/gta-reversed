/*
 * Decompiled function
 * Entry address: 0x4e9800
 * Signature: undefined FUN_004e9800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405b0e @ 0x4f4ed0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_004e9800(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_00405b0e();
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 0x1b);
    if (((cVar1 == '\0') || (cVar1 == '\x03')) || (cVar1 == '\x02')) {
      return 1;
    }
  }
  return 0;
}

