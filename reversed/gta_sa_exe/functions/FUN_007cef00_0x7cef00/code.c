/*
 * Decompiled function
 * Entry address: 0x7cef00
 * Signature: int * FUN_007cef00(int param_1, int * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809160 @ 0x809160 | (global)
 * CALLEE: FUN_00809240 @ 0x809240 | (global)
 * CALLEE: FUN_00809440 @ 0x809440 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int * __cdecl FUN_007cef00(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00809160(4,*(uint *)(param_1 + 4) | 0x30000);
  param_2[1] = iVar1;
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  *param_2 = param_1;
  puVar2 = (undefined4 *)
           FUN_00809240(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 4) | 0x30000);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_2;
    return param_2;
  }
  FUN_00809440(param_2[1]);
  return (int *)0x0;
}

