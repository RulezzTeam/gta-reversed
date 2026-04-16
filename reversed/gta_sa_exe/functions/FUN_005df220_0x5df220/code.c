/*
 * Decompiled function
 * Entry address: 0x5df220
 * Signature: undefined FUN_005df220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005df220(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00743c60(param_1,1);
  if (*(int *)(iVar1 + 0x14) != -1) {
    iVar1 = *(int *)(iVar1 + 0x14) * 0x1c + in_ECX;
    param_2 = *(int *)(iVar1 + 0x5ac) + param_2;
    *(int *)(iVar1 + 0x5ac) = param_2;
    if (0x1869e < param_2) {
      param_2 = 99999;
    }
    *(int *)(iVar1 + 0x5ac) = param_2;
    if ((*(int *)(iVar1 + 0x5a4) == 3) && (0 < param_2)) {
      *(undefined4 *)(iVar1 + 0x5a4) = 0;
    }
  }
  return;
}

