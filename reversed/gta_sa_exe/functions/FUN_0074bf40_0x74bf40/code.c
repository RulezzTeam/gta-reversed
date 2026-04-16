/*
 * Decompiled function
 * Entry address: 0x74bf40
 * Signature: undefined4 FUN_0074bf40(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00807de0 @ 0x807de0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 __cdecl FUN_0074bf40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar1 + 0x18) != 1) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 8) & 0x1000000) == 0) {
    if (*(int *)(iVar1 + 0x58) != 0) {
      FUN_00807de0(*(int *)(iVar1 + 0x58));
    }
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x2000000;
    (**(code **)(param_1 + 0x48))(param_1);
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfdffffff | 0x1000000;
  }
  return 1;
}

