/*
 * Decompiled function
 * Entry address: 0x61bb10
 * Signature: undefined FUN_0061bb10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4410 @ 0x4d4410 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0061bb10(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (-1 < *(int *)(in_ECX + 0x40)) {
    *(undefined4 *)(in_ECX + 0x44) = DAT_00b7cb84;
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x40);
    *(undefined1 *)(in_ECX + 0x4c) = 1;
  }
  if ((*(uint *)(in_ECX + 0x5c) & 8) == 0) {
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) | 4;
  }
  uVar1 = FUN_004d4410(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 0x3c),
                       *(undefined4 *)(in_ECX + 0x5c),*(undefined4 *)(in_ECX + 0x38));
  *(undefined4 *)(in_ECX + 8) = uVar1;
  if ((*(byte *)(in_ECX + 0xc) & 0x20) != 0) {
    FUN_004cebe0(&LAB_0061aaa0,in_ECX);
    *(undefined2 *)(in_ECX + 0x60) = *(undefined2 *)(*(int *)(in_ECX + 8) + 0x2c);
    return;
  }
  if (((*(byte *)(in_ECX + 0x5c) & 8) == 0) && ((*(byte *)(in_ECX + 0xc) & 0x10) == 0)) {
    FUN_004cebc0(&LAB_0061a8a0,in_ECX);
    *(undefined2 *)(in_ECX + 0x60) = *(undefined2 *)(*(int *)(in_ECX + 8) + 0x2c);
    return;
  }
  FUN_004cebe0(&LAB_0061a8a0,in_ECX);
  *(undefined2 *)(in_ECX + 0x60) = *(undefined2 *)(*(int *)(in_ECX + 8) + 0x2c);
  return;
}

