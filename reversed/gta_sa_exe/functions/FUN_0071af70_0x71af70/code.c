/*
 * Decompiled function
 * Entry address: 0x71af70
 * Signature: undefined FUN_0071af70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506ee0 @ 0x506ee0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_0071af70(int param_1,float param_2)

{
  int iVar1;
  
  if ((((*(byte *)(param_1 + 0x1c) & 1) != 0) && (50.0 < param_2)) &&
     ((*(byte *)(param_1 + 0x140) & 0x10) == 0)) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar1 = param_1 + 4;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x14) + 0x30;
    }
    FUN_00506ee0(0x7b,iVar1);
    *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 0x10;
  }
  return;
}

