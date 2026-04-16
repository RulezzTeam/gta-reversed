/*
 * Decompiled function
 * Entry address: 0x78fa8a
 * Signature: undefined FUN_0078fa8a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785f11 @ 0x785f11 | (global)
 * CALLEE: FUN_007896c6 @ 0x7896c6 | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_007855e7 @ 0x7855e7 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00788878 @ 0x788878 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_0078fa8a(void)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  void *pvStack_10;
  void *pvStack_c;
  uint uStack_8;
  
  pvStack_c = (void *)0x0;
  pvStack_10 = (void *)0x0;
  puStack_14 = (undefined4 *)0x0;
  if ((*(byte *)(in_ECX + 0x34) & 8) != 0) {
    return 0;
  }
  iVar1 = FUN_00785f11();
  if ((-1 < iVar1) && (iVar1 = FUN_007896c6(), -1 < iVar1)) {
    if ((*(byte *)(in_ECX + 0x93) & 2) != 0) {
      uVar2 = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        do {
          iVar1 = uVar2 * 4;
          uVar2 = uVar2 + 1;
          *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x18) + iVar1) + 0x28) = 0;
        } while (uVar2 < *(uint *)(in_ECX + 0xc));
      }
      pvVar3 = *(void **)(in_ECX + 0xc);
      while (pvVar3 != (void *)0x0) {
        pvStack_c = (void *)((int)pvVar3 + -1);
        iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + (int)pvStack_c * 4);
        iVar4 = FUN_00785538();
        pvVar3 = pvStack_c;
        if (iVar4 == 0) {
          uVar2 = *(uint *)(iVar1 + 0x28);
          iVar4 = FUN_007855e7();
          if (iVar4 != 0) {
            *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
            uVar2 = uVar2 + 2;
          }
          uVar6 = 0;
          pvVar3 = pvStack_c;
          if (*(int *)(iVar1 + 0x14) != 0) {
            do {
              iVar4 = *(int *)(*(int *)(in_ECX + 0x18) +
                              *(int *)(*(int *)(iVar1 + 0x18) + uVar6 * 4) * 4);
              if (*(uint *)(iVar4 + 0x28) < uVar2) {
                *(uint *)(iVar4 + 0x28) = uVar2;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(uint *)(iVar1 + 0x14));
          }
        }
      }
    }
    uVar2 = 0;
    uStack_8 = 0;
    pvStack_c = operator_new(*(int *)(in_ECX + 0xc) << 2);
    if (((pvStack_c != (void *)0x0) &&
        (pvStack_10 = operator_new(*(int *)(in_ECX + 0xc) << 2), pvStack_10 != (void *)0x0)) &&
       (puStack_14 = operator_new(*(int *)(in_ECX + 0xc) << 2), puStack_14 != (undefined4 *)0x0)) {
      if (*(int *)(in_ECX + 0xc) != 0) {
        do {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + uVar2 * 4);
          *(undefined4 *)(iVar1 + 0x24) = 0;
          *(undefined4 *)(iVar1 + 0x30) = 0xffffffff;
          iVar4 = FUN_00785538();
          if ((iVar4 == 0) && (*(int *)(iVar1 + 0x1c) == 0)) {
            *(uint *)((int)pvStack_c + uStack_8 * 4) = uVar2;
            uStack_8 = uStack_8 + 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(in_ECX + 0xc));
      }
      uVar2 = 0;
      uStack_18 = 0;
      if (uStack_8 != 0) {
        do {
          iVar1 = FUN_00788878(*(undefined4 *)((int)pvStack_c + uVar2 * 4),pvStack_10,&uStack_18);
          if (iVar1 < 0) goto LAB_0078fc36;
          uVar2 = uVar2 + 1;
        } while (uVar2 < uStack_8);
      }
      uVar2 = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        puVar5 = puStack_14;
        do {
          *puVar5 = *(undefined4 *)
                     (*(int *)(in_ECX + 0x18) +
                     *(int *)(((int)pvStack_10 - (int)puStack_14) + (int)puVar5) * 4);
          uVar2 = uVar2 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar2 < *(uint *)(in_ECX + 0xc));
      }
      puVar5 = puStack_14;
      puVar7 = *(undefined4 **)(in_ECX + 0x18);
      for (uVar2 = *(uint *)(in_ECX + 0xc) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
    }
  }
LAB_0078fc36:
                    /* WARNING: Subroutine does not return */
  _free(pvStack_c);
}

