/*
 * Decompiled function
 * Entry address: 0x4ec100
 * Signature: undefined FUN_004ec100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_004ec100(byte param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (uint)param_1 * 0x20 + in_ECX;
  *(undefined4 *)(iVar1 + 0x9c) = param_2;
  *(undefined4 *)(iVar1 + 0x90) = 0xc47a0000;
  *(undefined4 *)(iVar1 + 0x94) = 0xc47a0000;
  *(undefined4 *)(iVar1 + 0x98) = 0xc47a0000;
  return;
}

