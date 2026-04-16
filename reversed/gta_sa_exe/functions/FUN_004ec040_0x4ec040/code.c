/*
 * Decompiled function
 * Entry address: 0x4ec040
 * Signature: undefined FUN_004ec040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efc60 @ 0x4efc60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

void FUN_004ec040(byte param_1)

{
  undefined4 in_EAX;
  int iVar1;
  int in_ECX;
  
  if (param_1 < 4) {
    FUN_004efc60(CONCAT22((short)((uint)in_EAX >> 0x10),(ushort)param_1) + 0x1a,1);
    iVar1 = (uint)param_1 * 0x20 + in_ECX;
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 0xc47a0000;
    *(undefined4 *)((param_1 + 5) * 0x20 + in_ECX) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 0xc47a0000;
    *(undefined4 *)(iVar1 + 0x98) = 0xc47a0000;
  }
  return;
}

