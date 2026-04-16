/*
 * Decompiled function
 * Entry address: 0x5918e0
 * Signature: undefined FUN_005918e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401b9b @ 0x401b9b | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005918e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((((param_1 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2)) &&
       (param_2 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3))) && (-1 < param_1)) &&
     (-1 < param_2)) {
    uVar1 = FUN_00401b9b();
    return uVar1;
  }
  return 1;
}

