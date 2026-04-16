/*
 * Decompiled function
 * Entry address: 0x40cf80
 * Signature: undefined thunk_FUN_015645f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040c020 @ 0x40c020 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void thunk_FUN_015645f0(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 0x32;
  do {
    FUN_0040c020();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 1000;
  puVar2 = &DAT_008e9ae6;
  do {
    if ((puVar2[10] == '\x01') && (*(short *)((&DAT_00a9b0c8)[iVar1] + 8) == 0)) {
      FUN_004089a0(iVar1);
      *puVar2 = 0;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x14;
  } while (iVar1 < 20000);
  return;
}

