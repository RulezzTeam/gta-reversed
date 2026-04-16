/*
 * Decompiled function
 * Entry address: 0x7df8b0
 * Signature: undefined FUN_007df8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007e77f0 @ 0x7e77f0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_007df8b0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if ((((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) &&
      (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    if (*(int *)(iVar1 + 0x18) < 0) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    *(uint *)(iVar1 + 4) = (-(uint)(*(int *)(iVar1 + 0x18) != 0) & 0x47) + 0x2a;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    FUN_007e77f0(iVar1);
    *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x24) * 2;
    *(undefined2 *)(*(int *)(iVar1 + 0x3c) + -2 + *(int *)(iVar1 + 0x44) * 2) = 0;
    uVar4 = *(int *)(iVar1 + 0x44) * 2 - 2;
    puVar5 = *(undefined4 **)(iVar1 + 0x3c);
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    iVar2 = *(int *)(iVar1 + 0x7c) * 0xc;
    *(uint *)(iVar1 + 0x78) = (uint)*(ushort *)(&DAT_008832aa + iVar2);
    *(uint *)(iVar1 + 0x84) = (uint)*(ushort *)(&DAT_008832a8 + iVar2);
    *(uint *)(iVar1 + 0x88) = (uint)*(ushort *)(&DAT_008832ac + iVar2);
    *(uint *)(iVar1 + 0x74) = (uint)*(ushort *)(&DAT_008832ae + iVar2);
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(iVar1 + 0x70) = 2;
    *(undefined4 *)(iVar1 + 0x58) = 2;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    return 0;
  }
  return 0xfffffffe;
}

