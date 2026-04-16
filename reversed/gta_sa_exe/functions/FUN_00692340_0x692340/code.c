/*
 * Decompiled function
 * Entry address: 0x692340
 * Signature: undefined FUN_00692340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 */

void FUN_00692340(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x1c) = 0xc1000000;
    FUN_004cebe0(&LAB_004d1390,0);
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  *(undefined1 *)(in_ECX + 0x1a) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 1;
  return;
}

