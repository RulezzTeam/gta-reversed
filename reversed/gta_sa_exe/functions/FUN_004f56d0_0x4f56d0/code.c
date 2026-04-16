/*
 * Decompiled function
 * Entry address: 0x4f56d0
 * Signature: undefined FUN_004f56d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: short | short
 */

void FUN_004f56d0(short param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xe8 + param_1 * 8);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x14) = param_3 + *(float *)(in_ECX + 0xd8);
    *(undefined4 *)(iVar1 + 0x1c) = param_2;
    return;
  }
  return;
}

