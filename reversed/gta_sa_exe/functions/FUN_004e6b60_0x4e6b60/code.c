/*
 * Decompiled function
 * Entry address: 0x4e6b60
 * Signature: undefined FUN_004e6b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_004e6b60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00b61d4c == 0) {
    iVar1 = 0;
    iVar2 = 5;
    do {
      *(undefined4 *)((int)&DAT_00b61d34 + iVar1) = *(undefined4 *)(param_1 + iVar1);
      *(undefined4 *)((int)&DAT_00b61d20 + iVar1) = *(undefined4 *)(param_2 + iVar1);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

