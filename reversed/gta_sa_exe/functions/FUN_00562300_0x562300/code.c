/*
 * Decompiled function
 * Entry address: 0x562300
 * Signature: undefined FUN_00562300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_00562300(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_2 + iVar1 * 4) == param_1) {
      *(undefined4 *)(param_2 + iVar1 * 4) = 0;
      *param_3 = *param_3 + -1;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  return;
}

