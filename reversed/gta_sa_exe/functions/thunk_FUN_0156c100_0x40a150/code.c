/*
 * Decompiled function
 * Entry address: 0x40a150
 * Signature: undefined thunk_FUN_0156c100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 */

void thunk_FUN_0156c100(int param_1)

{
  int iVar1;
  
  if (DAT_00b72914 == 0) {
    iVar1 = FUN_0056e230(0xffffffff);
    if (iVar1 != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    DAT_009654be = 0;
    if (((&DAT_008e4cd0)[(&DAT_008a5aa0)[param_1] * 0x14] == '\x01') &&
       ((&DAT_008e4cd0)[(&DAT_008a5a8c)[param_1] * 0x14] == '\x01')) {
      iVar1 = 0;
      do {
        if (iVar1 != param_1) {
          if (param_1 != 4) {
            FUN_00409c10((&DAT_008a5aa0)[iVar1]);
            FUN_00409c10(*(short *)((&DAT_00a9b0c8)[(&DAT_008a5aa0)[iVar1]] + 10) + 20000);
          }
          FUN_00409c10((&DAT_008a5a8c)[iVar1]);
          FUN_00409c10(*(short *)((&DAT_00a9b0c8)[(&DAT_008a5a8c)[iVar1]] + 10) + 20000);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 4);
    }
    FUN_004087e0((&DAT_008a5aa0)[param_1],2);
    FUN_004087e0((&DAT_008a5a8c)[param_1],2);
  }
  return;
}

