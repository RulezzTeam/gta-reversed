/*
 * Decompiled function
 * Entry address: 0x654290
 * Signature: undefined FUN_00654290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_00654290(undefined4 param_1,byte param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(in_ECX + 0x1c);
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_00571a00(puVar1);
  }
  *puVar1 = param_1;
  FUN_00571b70(puVar1);
  *(byte *)(in_ECX + 0xe) = *(byte *)(in_ECX + 0xe) ^ (*(byte *)(in_ECX + 0xe) ^ param_2) & 0xf;
  *(byte *)(in_ECX + 0xd) = *(byte *)(in_ECX + 0xd) | 2;
  **(undefined4 **)(in_ECX + 0x20) = 0;
  return;
}

