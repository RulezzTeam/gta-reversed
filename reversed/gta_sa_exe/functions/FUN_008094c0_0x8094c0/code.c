/*
 * Decompiled function
 * Entry address: 0x8094c0
 * Signature: int FUN_008094c0(int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int __cdecl FUN_008094c0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1[1] == 0) {
    if (*param_1 != 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(*param_1);
      *param_1 = 0;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = *param_1;
  }
  (**(code **)(DAT_00c97b24 + 0x138))(param_1);
  return iVar1;
}

