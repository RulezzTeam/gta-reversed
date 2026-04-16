/*
 * Decompiled function
 * Entry address: 0x7b4d26
 * Signature: undefined FUN_007b4d26(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b488c @ 0x7b488c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 */

void FUN_007b4d26(void)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uVar2;
  
  puVar1 = *(uint **)(in_ECX + 0x98);
  if ((*puVar1 & 0xff000000) == 0xf4000000) {
    uVar2 = 0x1000000;
  }
  else {
    uVar2 = 0;
  }
  FUN_007b488c(7,puVar1[4],puVar1[2],puVar1[3],puVar1[1],uVar2,0);
  return;
}

