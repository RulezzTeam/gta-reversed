/*
 * Decompiled function
 * Entry address: 0x7d3480
 * Signature: undefined FUN_007d3480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined1 FUN_007d3480(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (((param_1 != 0) || (param_2 != (int *)0x0)) && (iVar1 = *(int *)(param_1 + 0x1d0), 0 < iVar1))
  {
    piVar2 = (int *)(iVar1 * 5 + -5 + *(int *)(param_1 + 0x1d4));
    do {
      if (*param_2 == *piVar2) {
        return (char)piVar2[1];
      }
      iVar1 = iVar1 + -1;
      piVar2 = (int *)((int)piVar2 + -5);
    } while (iVar1 != 0);
  }
  return 0;
}

