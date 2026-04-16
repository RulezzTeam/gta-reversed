/*
 * Decompiled function
 * Entry address: 0x6053d0
 * Signature: undefined FUN_006053d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00603720 @ 0x603720 | (global)
 * TYPE: int | int
 */

void FUN_006053d0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(param_1 + 0x47c);
  if (param_2 == 0) {
    if (*(char *)(in_ECX + 0xc) != '\0') {
      *(undefined4 *)(in_ECX + 4) = DAT_00b7cb84;
      *(undefined4 *)(in_ECX + 8) = 0xffffffff;
      *(undefined1 *)(in_ECX + 0xc) = 1;
    }
    FUN_00603720(param_1,iVar1 + 0xe0,0x10);
  }
  return;
}

