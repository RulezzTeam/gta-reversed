/*
 * Decompiled function
 * Entry address: 0x728c20
 * Signature: undefined FUN_00728c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00728c20(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(in_ECX + (*(short *)(in_ECX + 4) + 1) * 0xc);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1 = (undefined4 *)(in_ECX + (*(short *)(in_ECX + 4) + 0x21) * 0xc);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  *(undefined1 *)(*(short *)(in_ECX + 4) + 0x30c + in_ECX) = 1;
  return;
}

