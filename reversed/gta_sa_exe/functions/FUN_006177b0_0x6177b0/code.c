/*
 * Decompiled function
 * Entry address: 0x6177b0
 * Signature: undefined FUN_006177b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * CALLEE: FUN_00617490 @ 0x617490 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_006177b0(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 **)(in_ECX + 0xc) = param_2;
  *(undefined4 *)(in_ECX + 0x10) = *param_2;
  *(undefined4 *)(in_ECX + 0x14) = param_2[1];
  *(undefined4 *)(in_ECX + 0x18) = param_2[2];
  *(undefined4 *)(in_ECX + 0x1c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = param_2[4];
  *(undefined4 *)(in_ECX + 0x24) = param_2[5];
  *(undefined4 *)(in_ECX + 0x28) = param_2[6];
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  FUN_004a8eb0();
  FUN_00617490();
  *(undefined4 *)(in_ECX + 0x94) = 0x3f800000;
  return 1;
}

