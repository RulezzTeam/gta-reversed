/*
 * Decompiled function
 * Entry address: 0x441560
 * Signature: undefined thunk_FUN_01561270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void thunk_FUN_01561270(char param_1)

{
  int iVar1;
  
  if ((param_1 == '\0') || (DAT_0096a8a0 != 4)) {
    if (DAT_0096a8a0 == 2) {
      LOCK();
      UNLOCK();
      FUN_0050bf00(0,0,~DAT_01560470 ^ 0xfc97b2e9);
      thunk_FUN_0040116d(0x3f000000,1);
    }
    DAT_0096a8a0 = 0;
    iVar1 = FUN_0053fb70(0);
    *(byte *)(iVar1 + 0x10f) = *(byte *)(iVar1 + 0x10f) & 0xfe;
  }
  return;
}

