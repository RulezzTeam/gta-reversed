/*
 * Decompiled function
 * Entry address: 0x5d5d50
 * Signature: int * FUN_005d5d50(int * param_1, int param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0074dbc0 @ 0x74dbc0 | (global)
 * TYPE: int | int
 */

int * __cdecl FUN_005d5d50(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = (**(code **)(DAT_00c97b24 + 0x114))(*param_1 + 0x10,"vehiclegrunge256");
    if (iVar1 == 0) {
      FUN_0074dbc0(param_1,(&DAT_00c02bd0)[param_2]);
    }
  }
  return param_1;
}

