/*
 * Decompiled function
 * Entry address: 0x7ff270
 * Signature: undefined FUN_007ff270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_007fb0e0 @ 0x7fb0e0 | (global)
 * CALLEE: FUN_007ff450 @ 0x7ff450 | (global)
 * CALLEE: FUN_007faff0 @ 0x7faff0 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007ff270(int param_1,int param_2)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_10 = 0;
  bVar1 = false;
  if ((*(byte *)(DAT_00b4e9e0 + 10 + param_2) & 0xf0) != 0) {
    uStack_10 = 1;
    uStack_c = FUN_008088d0(2,s_Conversion_from_compressed_raste_008e2600);
    FUN_00808820(&uStack_10);
    return 0;
  }
  bVar8 = (*(byte *)(param_2 + 0x22) & 2) == 0;
  if (bVar8) {
    FUN_007fb2d0(param_2,0,2);
  }
  uStack_10 = (uint)bVar8;
  if (((*(byte *)(param_2 + 0x23) & 0x60) != 0) && ((*(byte *)(param_2 + 0x22) & 8) == 0)) {
    FUN_007fb0e0(param_2,2);
    bVar1 = true;
  }
  if (*(int *)(param_1 + 0xc) == 0x20) {
    FUN_007ff450(param_1,param_2);
  }
  else {
    if (*(int *)(param_1 + 0xc) == 8) {
      if ((*(int *)(param_2 + 0x14) == 8) && ((*(byte *)(param_2 + 0x23) & 0xf) != 0)) {
        if ((*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x18)) &&
           (*(int *)(param_2 + 0xc) == *(int *)(param_2 + 0x18))) {
          uVar3 = *(int *)(param_2 + 0x10) * *(int *)(param_2 + 0xc);
          puVar6 = *(undefined4 **)(param_2 + 4);
          puVar7 = *(undefined4 **)(param_1 + 0x14);
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
        }
        else {
          iVar5 = 0;
          if (0 < *(int *)(param_2 + 0x10)) {
            do {
              uVar4 = *(uint *)(param_2 + 0xc);
              puVar6 = (undefined4 *)(*(int *)(param_2 + 0x18) * iVar5 + *(int *)(param_2 + 4));
              puVar7 = (undefined4 *)(*(int *)(param_1 + 0x10) * iVar5 + *(int *)(param_1 + 0x14));
              for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              iVar5 = iVar5 + 1;
              for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
            } while (iVar5 < *(int *)(param_2 + 0x10));
          }
        }
        if (*(undefined4 **)(param_2 + 8) == (undefined4 *)0x0) {
          iVar5 = 0;
          do {
            uVar2 = (undefined1)iVar5;
            *(undefined1 *)(*(int *)(param_1 + 0x18) + iVar5 * 4) = uVar2;
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 1 + iVar5 * 4) = uVar2;
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 2 + iVar5 * 4) = uVar2;
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 3 + iVar5 * 4) = 0xff;
            iVar5 = iVar5 + 1;
          } while (iVar5 < 0x100);
        }
        else {
          puVar6 = *(undefined4 **)(param_2 + 8);
          puVar7 = *(undefined4 **)(param_1 + 0x18);
          for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        }
        goto LAB_007ff41a;
      }
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(2,s_Conversion_from_non_palettised_r_008e25b8);
    }
    else {
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(2,s_Conversion_from_rasters_to_4bit_i_008e257c);
    }
    FUN_00808820(&uStack_8);
  }
LAB_007ff41a:
  if (bVar1) {
    FUN_007faff0(param_2);
  }
  if (uStack_10 == 1) {
    FUN_007faec0(param_2);
  }
  return 1;
}

