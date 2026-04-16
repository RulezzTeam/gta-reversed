/*
 * Decompiled function
 * Entry address: 0x82e53a
 * Signature: undefined __set_errno_from_matherr(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* Library Function - Multiple Matches With Different Base Names
    __set_errno
    __set_errno_from_matherr
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __set_errno_from_matherr(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_0082b181();
    *puVar1 = 0x21;
  }
  else if ((1 < param_1) && (param_1 < 4)) {
    puVar1 = (undefined4 *)FUN_0082b181();
    *puVar1 = 0x22;
    return;
  }
  return;
}

