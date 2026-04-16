/*
 * Decompiled function
 * Entry address: 0x6f52d0
 * Signature: undefined FUN_006f52d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00403751 @ 0x403751 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

int FUN_006f52d0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((0xb9 < param_1) && (param_1 < 0xd2)) {
    iVar1 = FUN_00403751();
    return iVar1;
  }
  return in_ECX + 0xbb14;
}

