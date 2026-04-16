/*
 * Decompiled function
 * Entry address: 0x7fc340
 * Signature: undefined FUN_007fc340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007fc340(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 + param_1 * 0x21;
  if (((&DAT_00c980f8)[iVar1 * 2] != param_3) &&
     ((&DAT_00c980f8)[iVar1 * 2] = param_3, (&DAT_00c980fc)[iVar1 * 2] == 0)) {
    (&DAT_00c980fc)[iVar1 * 2] = 1;
    (&DAT_00c99c80)[DAT_00c9a5f0 * 2] = param_1;
    (&DAT_00c99c84)[DAT_00c9a5f0 * 2] = param_2;
    DAT_00c9a5f0 = DAT_00c9a5f0 + 1;
  }
  return;
}

