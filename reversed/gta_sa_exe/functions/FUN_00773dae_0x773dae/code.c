/*
 * Decompiled function
 * Entry address: 0x773dae
 * Signature: undefined FUN_00773dae(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007765fa @ 0x7765fa | (global)
 * CALLEE: FUN_0077c8d2 @ 0x77c8d2 | (global)
 * CALLEE: FUN_007732ad @ 0x7732ad | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_00773dae(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iStack_c;
  int iStack_8;
  
  iStack_c = in_ECX;
  iStack_8 = in_ECX;
  iVar1 = FUN_007765fa(param_1);
  if (-1 < iVar1) {
    if (param_2 != 0) {
      uVar2 = 0;
      do {
        iVar1 = FUN_0077c8d2(param_2,&param_1);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_007732ad(param_1,&iStack_c);
        if (iVar1 < 0) break;
        if ((double)CONCAT44(iStack_8,iStack_c) == 0.0) {
          return 0;
        }
        iVar1 = FUN_007765fa(param_4);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (*(int *)(in_ECX + 0x38) != 0) {
          return 0;
        }
        iVar1 = FUN_007765fa(param_3);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (*(int *)(in_ECX + 0x38) != 0) {
          return 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 0x400);
    }
    iVar1 = -0x7fffbfff;
  }
  return iVar1;
}

