/*
 * Decompiled function
 * Entry address: 0x46ab20
 * Signature: undefined thunk_FUN_01561650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01569100 @ 0x46aa30 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

uint thunk_FUN_01561650(undefined4 param_1)

{
  short sVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = thunk_FUN_01569100(param_1,5);
  if (((short)uVar2 < 0) ||
     (sVar1 = *(short *)(in_ECX + (short)uVar2 * 0x14),
     uVar2 = CONCAT31((int3)(char)((ushort)sVar1 >> 8),1), (&DAT_00964e08)[sVar1 * 0x14] != '\x01'))
  {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}

