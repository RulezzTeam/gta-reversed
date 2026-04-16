/*
 * Decompiled function
 * Entry address: 0x6d3ab0
 * Signature: undefined FUN_006d3ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006d3ab0(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00749b70(*(undefined4 *)(in_ECX + 0x18),FUN_006d34d0,0);
  puVar2 = (undefined4 *)(in_ECX + 0x43a);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0xffff;
  return;
}

