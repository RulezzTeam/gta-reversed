/*
 * Decompiled function
 * Entry address: 0x4c4d20
 * Signature: undefined FUN_004c4d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c5a60 @ 0x4c5a60 | (global)
 * TYPE: int | int
 */

void FUN_004c4d20(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0xe) < 0) {
    iVar1 = FUN_004c5a60();
    *(short *)(in_ECX + 0xe) = (short)((param_1 - iVar1) + -4 >> 6);
    *(undefined1 *)(in_ECX + 0xd) = 1;
    return;
  }
  *(char *)(in_ECX + 0xd) = *(char *)(in_ECX + 0xd) + '\x01';
  return;
}

