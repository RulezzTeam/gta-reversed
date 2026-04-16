/*
 * Decompiled function
 * Entry address: 0x611b90
 * Signature: undefined FUN_00611b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00611b90(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = 0xffffffff;
    in_ECX = in_ECX + 1;
  }
  *(undefined2 *)in_ECX = 0xffff;
  return;
}

