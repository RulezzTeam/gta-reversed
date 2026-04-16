/*
 * Decompiled function
 * Entry address: 0x43e410
 * Signature: undefined thunk_FUN_01564090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_01564090(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar1 = *(int *)(param_1 + 0x38);
  }
  if ((0 < DAT_0096a7c4) && (*(int *)(&DAT_0096a71c + DAT_0096a7c4 * 4) == iVar1)) {
    *(int *)(DAT_015604e0 << 9 | DAT_015604e0 >> 0x17) = DAT_0096a7c4 + -1;
    return;
  }
  if (*(char *)(iVar1 + 0x32) == '\0') {
    DAT_0096a7c4 = 0;
    return;
  }
  (&DAT_0096a720)[DAT_0096a7c4] = param_1;
  DAT_0096a7c4 = DAT_0096a7c4 + 1;
  return;
}

