/*
 * Decompiled function
 * Entry address: 0x1242d30
 * Signature: undefined FUN_01242d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1243570 | (global)
 * CALLEE: FUN_0113f3a0 @ 0x113f3a0 | (global)
 * CALLEE: FUN_01243620 @ 0x1243620 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_01242d30(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = in_ECX;
  allocator<>();
  FUN_0113f3a0(iVar2);
  uVar1 = FUN_01243620();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return in_ECX;
}

