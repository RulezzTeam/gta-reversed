/*
 * Decompiled function
 * Entry address: 0x45a8f0
 * Signature: undefined thunk_FUN_0156f510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_0045a0f0 @ 0x45a0f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void thunk_FUN_0156f510(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0072f420(param_3,0);
  (&DAT_0097d884)[param_2 * 4] = uVar1;
  uVar1 = FUN_007ec9d0(param_1,uVar1,&DAT_0098967f);
  (&DAT_0097d888)[param_2 * 4] = uVar1;
  FUN_007ece20(param_1,0);
  iVar2 = 0;
  if (0 < (int)(&DAT_0097d888)[param_2 * 4]) {
    do {
      if ((*(int *)((&DAT_0097d884)[param_2 * 4] + iVar2) == 0) && (iVar2 != 0)) {
        (&DAT_0097d888)[param_2 * 4] = iVar2;
      }
      iVar2 = iVar2 + 0x20;
    } while (iVar2 < (int)(&DAT_0097d888)[param_2 * 4]);
  }
  FUN_0045a0f0(param_2);
  return;
}

