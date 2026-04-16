/*
 * Decompiled function
 * Entry address: 0x661d30
 * Signature: undefined FUN_00661d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * TYPE: int | int
 */

void FUN_00661d30(void)

{
  int iVar1;
  
  iVar1 = FUN_0056e210(0xffffffff);
  if (*(int *)(*(int *)(iVar1 + 0x480) + 0xa4) != 0) {
    iVar1 = FUN_00600ee0(0x51d);
    if (iVar1 != 0) {
      *(byte *)(iVar1 + 0x2c) = *(byte *)(iVar1 + 0x2c) | 4;
      *(undefined2 *)(iVar1 + 0x2a) = 0;
    }
  }
  return;
}

