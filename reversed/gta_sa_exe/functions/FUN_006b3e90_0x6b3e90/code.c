/*
 * Decompiled function
 * Entry address: 0x6b3e90
 * Signature: undefined FUN_006b3e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b1350 @ 0x6b1350 | (global)
 * CALLEE: FUN_006b1600 @ 0x6b1600 | (global)
 * CALLEE: FUN_006b1480 @ 0x6b1480 | (global)
 * TYPE: int | int
 */

void FUN_006b3e90(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x678) != 0) {
    FUN_006b1350(5,0);
  }
  if (*(int *)(in_ECX + 0x688) != 0) {
    FUN_006b1600(0,0);
  }
  if (*(int *)(in_ECX + 0x67c) != 0) {
    FUN_006b1350(6,0);
  }
  if (*(int *)(in_ECX + 0x68c) != 0) {
    FUN_006b1600(1,0);
  }
  if (*(int *)(in_ECX + 0x670) != 0) {
    FUN_006b1600(2,0);
  }
  if (*(int *)(in_ECX + 0x668) != 0) {
    FUN_006b1600(3,0);
  }
  if (*(int *)(in_ECX + 0x674) != 0) {
    FUN_006b1600(4,0);
  }
  if (*(int *)(in_ECX + 0x66c) != 0) {
    FUN_006b1600(5,0);
  }
  if (*(int *)(in_ECX + 0x684) != 0) {
    FUN_006b1480(0,0);
  }
  if (*(int *)(in_ECX + 0x680) != 0) {
    FUN_006b1480(1,0);
  }
  return;
}

