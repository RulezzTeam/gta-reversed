/*
 * Decompiled function
 * Entry address: 0x60b460
 * Signature: undefined FUN_0060b460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073b360 @ 0x73b360 | (global)
 * CALLEE: FUN_0050ab10 @ 0x50ab10 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00609c80 @ 0x609c80 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: int | int
 */

void FUN_0060b460(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX != 0) {
    FUN_0073b360();
  }
  if (*(int *)(in_ECX + 0x530) == 0xc) {
    FUN_0050ab10();
  }
  FUN_005e6280(param_1);
  *(undefined1 *)(*(int *)(in_ECX + 0x480) + 0x20) = *(undefined1 *)(in_ECX + 0x718);
  *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x2c) = 0;
  uVar2 = *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
  uVar3 = FUN_005e6580();
  iVar4 = FUN_00743c60(uVar2,uVar3);
  iVar5 = *(char *)(in_ECX + 0x718) * 0x1c;
  iVar6 = *(int *)(iVar5 + 0x5ac + in_ECX);
  if (*(short *)(iVar4 + 0x20) <= iVar6) {
    iVar6 = (int)*(short *)(iVar4 + 0x20);
  }
  *(int *)(iVar5 + in_ECX + 0x5a8) = iVar6;
  if ((*(byte *)(iVar4 + 0x18) & 1) == 0) {
    FUN_00609c80();
  }
  if ((*(uint *)(iVar4 + 0x18) >> 3 & 1) == 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x480) + 0x34);
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  iVar6 = FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),0xe0);
  if (iVar6 != 0) {
    *(byte *)(iVar6 + 0x2e) = *(byte *)(iVar6 + 0x2e) | 9;
  }
  FUN_0050ab10();
  return;
}

