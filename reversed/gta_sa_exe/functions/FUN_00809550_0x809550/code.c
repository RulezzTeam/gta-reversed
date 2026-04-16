/*
 * Decompiled function
 * Entry address: 0x809550
 * Signature: undefined FUN_00809550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: FUN_00809700 @ 0x809700 | (global)
 * CALLEE: FUN_00809780 @ 0x809780 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00809550(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar4 = (undefined4 *)(DAT_00c97b24 + 0xbc);
  for (puVar3 = (undefined4 *)*puVar4; puVar3 != puVar4; puVar3 = (undefined4 *)*puVar3) {
    bVar1 = *(byte *)((int)puVar3 + -5);
    if ((bVar1 & 1) == 0) {
      for (puVar6 = (undefined4 *)puVar3[0x22]; puVar6 != puVar3 + 0x22;
          puVar6 = (undefined4 *)*puVar6) {
        (*(code *)puVar6[2])(puVar6 + -2);
      }
      for (iVar5 = puVar3[0x24]; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x9c)) {
        for (puVar6 = *(undefined4 **)(iVar5 + 0x90); puVar6 != (undefined4 *)(iVar5 + 0x90);
            puVar6 = (undefined4 *)*puVar6) {
          (*(code *)puVar6[2])(puVar6 + -2);
        }
        *(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) & 0xf7;
        FUN_00809780(*(undefined4 *)(iVar5 + 0x98));
      }
    }
    else {
      if ((bVar1 & 4) != 0) {
        puVar6 = puVar3 + 2;
        puVar7 = puVar3 + 0x12;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      for (puVar6 = (undefined4 *)puVar3[0x22]; puVar6 != puVar3 + 0x22;
          puVar6 = (undefined4 *)*puVar6) {
        (*(code *)puVar6[2])(puVar6 + -2);
      }
      for (iVar5 = puVar3[0x24]; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x9c)) {
        bVar2 = *(byte *)(iVar5 + 3);
        if ((bVar2 & 4) != 0 || (bVar1 & 4) != 0) {
          FUN_007f18b0(iVar5 + 0x50,iVar5 + 0x10,*(int *)(iVar5 + 4) + 0x50);
        }
        for (puVar6 = *(undefined4 **)(iVar5 + 0x90); puVar6 != (undefined4 *)(iVar5 + 0x90);
            puVar6 = (undefined4 *)*puVar6) {
          (*(code *)puVar6[2])(puVar6 + -2);
        }
        *(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) & 0xf3;
        FUN_00809700(*(undefined4 *)(iVar5 + 0x98),bVar2 | bVar1 & 4);
      }
    }
    *(byte *)((int)puVar3 + -5) = bVar1 & 0xf0;
  }
  *(int *)(DAT_00c97b24 + 0xbc) = DAT_00c97b24 + 0xbc;
  *(int *)(DAT_00c97b24 + 0xc0) = DAT_00c97b24 + 0xbc;
  return 1;
}

