/*
 * Decompiled function
 * Entry address: 0x5e88e0
 * Signature: undefined FUN_005e88e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

uint FUN_005e88e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
  uVar2 = FUN_005e3b60(uVar1);
  iVar3 = FUN_00743c60(uVar1,uVar2);
  return CONCAT31((uint3)(*(uint *)(iVar3 + 0x18) >> 9),(char)(*(uint *)(iVar3 + 0x18) >> 1)) &
         0xffffff01;
}

