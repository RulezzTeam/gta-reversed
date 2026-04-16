/*
 * Decompiled function
 * Entry address: 0x56f7d0
 * Signature: undefined FUN_0056f7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_006ffa10 @ 0x6ffa10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0056f7d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) != 0) {
    FUN_007f3820(*(int *)(in_ECX + 0x184));
    *(undefined4 *)(in_ECX + 0x184) = 0;
  }
  uVar1 = FUN_006ffa10(in_ECX + 0x164);
  *(undefined4 *)(in_ECX + 0x184) = uVar1;
  return;
}

