/*
 * Decompiled function
 * Entry address: 0x6f5cf0
 * Signature: undefined FUN_006f5cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00406e85 @ 0x406e85 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

void FUN_006f5cf0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
  } while (iVar2 == param_2);
  FUN_00406e85();
  return;
}

