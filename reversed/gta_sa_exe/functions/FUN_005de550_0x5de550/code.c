/*
 * Decompiled function
 * Entry address: 0x5de550
 * Signature: undefined FUN_005de550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_005de550(short param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_1 * 0x10;
  if (-1 < param_2) {
    *(int *)(&DAT_00c091f4 + iVar1) = param_2;
  }
  if (-1 < param_3) {
    *(int *)(&DAT_00c091f8 + iVar1) = param_3;
  }
  if (-1 < param_4) {
    *(int *)(&DAT_00c091fc + iVar1) = param_4;
  }
  return;
}

