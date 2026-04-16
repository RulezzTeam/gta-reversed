/*
 * Decompiled function
 * Entry address: 0x14c0ff6
 * Signature: void __amsg_exit(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c1b95 @ 0x14c1b95 | (global)
 * CALLEE: FUN_014c1bce @ 0x14c1bce | (global)
 * CALLEE: ? @ (ram, 0x10007064, 4) | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((_DAT_10009a74 == 1) || ((_DAT_10009a74 == 0 && (_DAT_10009a78 == 1)))) {
    FUN_014c1b95();
  }
  FUN_014c1bce(param_1);
  (*_DAT_10007064)(0xff);
  return;
}

