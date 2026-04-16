/*
 * Decompiled function
 * Entry address: 0x4cc580
 * Signature: undefined FUN_004cc580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cc1d0 @ 0x4cc1d0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

undefined4 FUN_004cc580(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = (byte)param_2 & 7;
  *(byte *)(param_1 + 0x20) = bVar1;
  *(byte *)(param_1 + 0x21) = (byte)param_2 & 0xf8;
  uVar2 = FUN_004cc1d0(bVar1,param_2);
  *(char *)(param_1 + 0x23) = (char)(uVar2 >> 8);
  *(uint *)(param_1 + 0x14) = (uint)(byte)(&DAT_0085c674)[(uVar2 >> 8 & 0xf) * 8];
  return 1;
}

