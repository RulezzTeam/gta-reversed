/*
 * Decompiled function
 * Entry address: 0x74c7d0
 * Signature: undefined FUN_0074c7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00758bc0 @ 0x758bc0 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

int FUN_0074c7d0(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | param_2;
  if (((param_2 & 1) != 0) && (*(int *)(param_1 + 0x54) != 0)) {
    FUN_00758bc0(*(int *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return param_1;
}

