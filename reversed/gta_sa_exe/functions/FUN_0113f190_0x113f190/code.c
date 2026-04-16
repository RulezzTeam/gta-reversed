/*
 * Decompiled function
 * Entry address: 0x113f190
 * Signature: undefined FUN_0113f190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3cc60 @ 0xe3cc60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0113f190(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00e3cc60();
  *(undefined4 *)(in_ECX + 0x2c) = uVar1;
  *(undefined1 *)(in_ECX + 0x30) = 1;
  return in_ECX + 0x2c;
}

