/*
 * Decompiled function
 * Entry address: 0x5a5747
 * Signature: undefined FUN_005a5747(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_007f37c0 @ 0x7f37c0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_005a5747(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  
  uVar1 = FUN_007fb230(*(undefined4 *)(unaff_EBX + 0xc));
  puVar2 = (undefined4 *)FUN_007fb2d0();
  puVar3 = (undefined4 *)FUN_007fb2d0(uVar1,0,1);
  uVar5 = *(int *)(unaff_EBX + 0x18) * *(int *)(unaff_EBX + 0x10);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  FUN_007faec0();
  FUN_007faec0(uVar1);
  iVar4 = FUN_007f37c0(uVar1);
  *(undefined1 *)(iVar4 + 0x50) = 2;
  return;
}

