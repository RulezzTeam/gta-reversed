/*
 * Decompiled function
 * Entry address: 0x4f1c70
 * Signature: undefined FUN_004f1c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_004f1c70(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 **ppuVar4;
  uint uVar5;
  undefined4 **ppuVar6;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_34 = 0;
  iStack_14 = in_ECX + 0x47;
  puVar1 = (undefined4 *)(in_ECX + 0x60090);
  uStack_4 = 0;
  puStack_3c = &uStack_24;
  uStack_1c = 0x8000;
  uStack_18 = 0;
  uStack_24 = 0x24;
  uStack_20 = 0x8008;
  puStack_38 = puVar1;
  iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0xc))(*(int **)(in_ECX + 4));
  if (-1 < iVar2) {
    ppuVar6 = &puStack_38;
    uVar5 = 0;
    (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,0,0,ppuVar6,&puStack_3c,0,0,2);
    ppuVar4 = ppuVar6;
    for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *ppuVar4 = (undefined4 *)0x0;
      ppuVar4 = ppuVar4 + 1;
    }
    for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)ppuVar4 = 0;
      ppuVar4 = (undefined4 **)((int)ppuVar4 + 1);
    }
    (**(code **)(*(int *)*puVar1 + 0x4c))((int *)*puVar1,ppuVar6,uVar5,0,0);
    (**(code **)(*(int *)*puVar1 + 0x30))((int *)*puVar1,0,0,1);
  }
  return;
}

