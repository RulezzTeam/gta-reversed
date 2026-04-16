/*
 * Decompiled function
 * Entry address: 0x5e8830
 * Signature: undefined FUN_005e8830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005e8830(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x738);
  *(undefined4 *)(in_ECX + 0x73c) = param_1;
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xffffffdf | 0x10;
  *(undefined4 *)(in_ECX + 0x748) = 0;
  if (*piVar1 != 0) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = 0;
  if ((*(uint *)(in_ECX + 0x46c) & 0x4000000) != 0) {
    *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) & 0xfffffffb;
  }
  uVar2 = *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
  uVar3 = FUN_005e3b60(uVar2);
  iVar4 = FUN_00743c60(uVar2,uVar3);
  if ((*(uint *)(iVar4 + 0x18) >> 1 & 1) != 0) {
    *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) | 4;
    return;
  }
  *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) & 0xfffffffb;
  return;
}

