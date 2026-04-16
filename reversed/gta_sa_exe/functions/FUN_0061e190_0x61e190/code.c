/*
 * Decompiled function
 * Entry address: 0x61e190
 * Signature: undefined FUN_0061e190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_0061dfa0 @ 0x61dfa0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0061e190(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (((iVar1 != 0) && (0.0 < *(float *)(iVar1 + 0x18))) && (0.0 <= *(float *)(iVar1 + 0x1c))) {
    *(undefined4 *)(iVar1 + 0x1c) = 0xc1000000;
  }
  if (*(int *)(in_ECX + 0x2c) != 0) {
    FUN_004cebc0(&LAB_004d1390,0);
  }
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  if (*(char *)(in_ECX + 0x10) < '\x06') {
    *(undefined1 *)(in_ECX + 0x10) = 0;
  }
  FUN_0061dfa0(param_1);
  return;
}

