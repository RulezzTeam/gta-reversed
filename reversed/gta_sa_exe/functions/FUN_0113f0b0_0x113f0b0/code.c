/*
 * Decompiled function
 * Entry address: 0x113f0b0
 * Signature: undefined FUN_0113f0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1243570 | (global)
 * CALLEE: FUN_0113f3a0 @ 0x113f3a0 | (global)
 * CALLEE: FUN_0113f250 @ 0x113f250 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0113f0b0(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = in_ECX;
  allocator<>();
  FUN_0113f3a0(iVar2);
  uVar1 = FUN_0113f250();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return in_ECX;
}

