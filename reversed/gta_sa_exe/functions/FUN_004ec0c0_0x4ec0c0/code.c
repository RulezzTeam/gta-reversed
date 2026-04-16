/*
 * Decompiled function
 * Entry address: 0x4ec0c0
 * Signature: undefined FUN_004ec0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_004ec0c0(byte param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (uint)param_1 * 0x20 + in_ECX;
  *(undefined4 *)(iVar1 + 0x90) = *param_2;
  *(undefined4 *)(iVar1 + 0x94) = param_2[1];
  *(undefined4 *)(iVar1 + 0x98) = param_2[2];
  *(undefined4 *)(iVar1 + 0x9c) = 0;
  return;
}

