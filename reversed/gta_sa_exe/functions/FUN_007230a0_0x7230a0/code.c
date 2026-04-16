/*
 * Decompiled function
 * Entry address: 0x7230a0
 * Signature: undefined FUN_007230a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007230a0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_00c7c71c == 0) {
    uVar1 = *(undefined4 *)(*(int *)(DAT_00c1703c + 0x60) + 0x14);
    iVar2 = FUN_0049ea50();
    if ((0 < iVar2) && (DAT_00c7c71c = FUN_007fb230(0x400,0x200,uVar1,5), DAT_00c7c71c != 0)) {
      DAT_00c7c720 = FUN_007fb230(0x400,0x200,uVar1,1);
      if (DAT_00c7c720 != 0) {
        return;
      }
      FUN_007fb020(DAT_00c7c71c);
      DAT_00c7c71c = 0;
    }
    DAT_00c7c71c = FUN_007fb230(0x200,0x100,uVar1,5);
    DAT_00c7c720 = FUN_007fb230(0x200,0x100,uVar1,1);
  }
  return;
}

