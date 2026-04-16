/*
 * Decompiled function
 * Entry address: 0x54f3b0
 * Signature: undefined FUN_0054f3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_0054f3b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  
  iVar3 = *(int *)(in_ECX + 0x14);
  uVar1 = *(undefined4 *)(iVar3 + 0x34);
  uVar2 = *(undefined4 *)(iVar3 + 0x38);
  fVar4 = (float10)fpatan(-(float10)*(float *)(iVar3 + 0x10),(float10)*(float *)(iVar3 + 0x14));
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar3 + 0x30);
  *(undefined4 *)(in_ECX + 8) = uVar1;
  *(undefined4 *)(in_ECX + 0xc) = uVar2;
  *(float *)(in_ECX + 0x10) = (float)fVar4;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined4 *)(*(int *)(iVar3 + 0x4c) + 0x50) = *(undefined4 *)(iVar3 + 0x50);
  *(int *)(iVar3 + 0x50) = DAT_00b74428;
  *(int *)(DAT_00b74428 + 0x4c) = iVar3;
  *(undefined **)(iVar3 + 0x4c) = &DAT_00b743d8;
  DAT_00b74428 = iVar3;
  return;
}

