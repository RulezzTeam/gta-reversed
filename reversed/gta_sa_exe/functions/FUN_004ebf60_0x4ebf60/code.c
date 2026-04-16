/*
 * Decompiled function
 * Entry address: 0x4ebf60
 * Signature: undefined FUN_004ebf60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8f00 @ 0x4d8f00 | (global)
 * CALLEE: FUN_004d88d0 @ 0x4d88d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

undefined4 FUN_004ebf60(byte param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 in_EDX;
  
  uVar1 = 1;
  if (param_1 < 4) {
    iVar2 = in_ECX + (uint)param_1 * 0x20;
    if (-1 < *(int *)(iVar2 + 0xa8)) {
      if (-1 < *(int *)(iVar2 + 0xac)) {
        uVar1 = FUN_004d8f00(*(undefined2 *)(iVar2 + 0xa8),*(undefined2 *)(iVar2 + 0xac),
                             CONCAT22((short)((uint)*(int *)(iVar2 + 0xac) >> 0x10),(ushort)param_1)
                             + 0x1a);
        return uVar1;
      }
      uVar1 = FUN_004d88d0(*(undefined2 *)(iVar2 + 0xa8),
                           CONCAT22((short)((uint)in_EDX >> 0x10),(ushort)param_1) + 0x1a);
    }
  }
  return uVar1;
}

