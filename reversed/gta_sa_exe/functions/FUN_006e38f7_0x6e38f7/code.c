/*
 * Decompiled function
 * Entry address: 0x6e38f7
 * Signature: undefined FUN_006e38f7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_006e38f7(undefined4 param_1,int param_2)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = (param_2 - *unaff_ESI) / 0xa18;
  if (((-1 < iVar1) && (iVar1 < unaff_ESI[2])) && (-1 < *(char *)(iVar1 + unaff_ESI[1]))) {
    if ((*(int *)(param_2 + 0x590) != 8) && (*(int *)(param_2 + 0xb0) == 0)) {
      return 0;
    }
    return 1;
  }
  return 0;
}

