/*
 * Decompiled function
 * Entry address: 0x74e150
 * Signature: undefined FUN_0074e150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074da20 @ 0x74da20 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int * FUN_0074e150(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = param_1[1];
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        FUN_0074da20(*(undefined4 *)(iVar1 + iVar3 * 4));
        *(undefined4 *)(iVar1 + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}

