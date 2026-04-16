/*
 * Decompiled function
 * Entry address: 0x5b9ab0
 * Signature: undefined FUN_005b9ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004d8ed0 @ 0x4d8ed0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

void FUN_005b9ab0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined2 extraout_var;
  
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined2 *)(in_ECX + 0x80) = 0;
  *(undefined2 *)(in_ECX + 0x82) = 0x1c;
  *(undefined2 *)(in_ECX + 0x7e) = 0xffff;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined1 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  FUN_004d88a0(0x3c,1);
  FUN_004d88a0(0x3b,0);
  FUN_004d88a0(0x1c,0x2a);
  uVar1 = FUN_004d9c10(0,3);
  *(char *)(in_ECX + 0x7d) = (char)uVar1;
  FUN_004d8ed0(0x52,CONCAT22((short)((uint)uVar1 >> 0x10),(short)(char)uVar1) << 1,2);
  FUN_004d8ed0(0x52,CONCAT22(extraout_var,(short)*(char *)(in_ECX + 0x7d)) * 2 + 1,5);
  return;
}

