/*
 * Decompiled function
 * Entry address: 0x6bea10
 * Signature: undefined FUN_006bea10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007322f0 @ 0x7322f0 | (global)
 * CALLEE: FUN_0050a9f0 @ 0x50a9f0 | (global)
 * CALLEE: FUN_006d1c80 @ 0x6d1c80 | (global)
 * CALLEE: FUN_006d2330 @ 0x6d2330 | (global)
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * CALLEE: FUN_0043df20 @ 0x43df20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006bea10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x42a) & 0x20) != 0) {
    *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) + 0.13;
    *(byte *)(in_ECX + 0x36) = *(byte *)(in_ECX + 0x36) & 7 | 0x28;
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x20000000;
    FUN_007322f0(*(undefined4 *)(in_ECX + 0x18),0x4000);
    iVar3 = *(int *)(in_ECX + 0x14);
    *(undefined4 *)(in_ECX + 0x4c0) = 0;
    *(undefined2 *)(in_ECX + 0x4de) = 0;
    iVar1 = iVar3 + 0x30;
    if (iVar3 == 0) {
      iVar1 = in_ECX + 4;
      iVar2 = in_ECX + 4;
      puVar4 = (undefined4 *)(in_ECX + 4);
    }
    else {
      iVar2 = iVar3 + 0x30;
      puVar4 = (undefined4 *)(iVar3 + 0x30);
    }
    FUN_0050a9f0(0x3ecccccd,*puVar4,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar1 + 8));
    FUN_006d1c80();
    *(byte *)(in_ECX + 0x4a8) = *(byte *)(in_ECX + 0x4a8) & 0xe7;
    *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xaf;
    FUN_006d2330(0);
    FUN_00736a50();
    FUN_0043df20();
  }
  return;
}

