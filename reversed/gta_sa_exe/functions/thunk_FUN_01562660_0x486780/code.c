/*
 * Decompiled function
 * Entry address: 0x486780
 * Signature: undefined thunk_FUN_01562660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * TYPE: ushort | ushort
 */

void thunk_FUN_01562660(void)

{
  ushort uVar1;
  
  uVar1 = 1;
  if (1 < DAT_00a44b6c) {
    do {
      (&DAT_00a44b88)[(uint)uVar1 * 7] = 0xffffffff;
      FUN_004c5940(&DAT_00a44b70 + (uint)uVar1 * 7,&DAT_00a44b88 + (uint)uVar1 * 7);
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00a44b6c);
  }
  return;
}

