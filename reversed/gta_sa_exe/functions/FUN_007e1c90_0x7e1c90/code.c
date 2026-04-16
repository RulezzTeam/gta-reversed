/*
 * Decompiled function
 * Entry address: 0x7e1c90
 * Signature: undefined FUN_007e1c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007e1410 @ 0x7e1410 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007e11e0 @ 0x7e11e0 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 */

undefined4 *
FUN_007e1c90(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined1 *param_5,
            uint *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar2 = (int)param_1;
  if (param_2 != 0) {
    FUN_007d3510(param_1,s_Unknown_zTXt_compression_type_008e02f4);
    *(undefined1 *)((int)param_3 + (int)param_5) = 0;
    *param_6 = (uint)param_5;
    return param_3;
  }
  *(undefined1 **)((int)param_1 + 0x74) = (undefined1 *)((int)param_3 + (int)param_5);
  puVar7 = (undefined1 *)0x0;
  puVar8 = (undefined4 *)0x0;
  *(int *)((int)param_1 + 0x78) = param_4 - (int)param_5;
  *(undefined4 *)((int)param_1 + 0x80) = *(undefined4 *)((int)param_1 + 0xac);
  *(undefined4 *)((int)param_1 + 0x84) = *(undefined4 *)((int)param_1 + 0xb0);
  param_1 = (undefined4 *)0x0;
  puVar4 = puVar8;
  if (param_4 - (int)param_5 == 0) {
LAB_007e1ecb:
    FUN_007d3510(iVar2,s_Incomplete_compressed_datastream_008e0314);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)FUN_007debd0(iVar2,param_5 + 1);
      puVar4 = param_3;
      puVar9 = puVar8;
      for (uVar5 = (uint)param_5 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = (uint)param_5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
    }
    *(undefined1 *)((int)puVar8 + (int)param_5) = 0;
    puVar7 = param_5;
LAB_007e1f10:
    FUN_007e11e0(iVar2 + 0x74);
    *(undefined4 *)(iVar2 + 0x78) = 0;
    FUN_007dec70(iVar2,param_3);
    *param_6 = (uint)puVar7;
    return puVar8;
  }
  while ((iVar3 = FUN_007e1410(iVar2 + 0x74,1), iVar3 == 0 || (iVar3 == 1))) {
    iVar1 = *(int *)(iVar2 + 0x84);
    if ((iVar1 != 0) && (puVar8 = puVar4, iVar3 != 1)) goto LAB_007e1e14;
    if (puVar4 == (undefined4 *)0x0) {
      puVar7 = param_5 + (*(int *)(iVar2 + 0xb0) - iVar1);
      puVar8 = (undefined4 *)FUN_007debd0(iVar2,puVar7 + 1);
      puVar4 = *(undefined4 **)(iVar2 + 0xac);
      puVar9 = (undefined4 *)(param_5 + (int)puVar8);
      for (uVar5 = (uint)((int)puVar7 - (int)param_5) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = (int)puVar7 - (int)param_5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      puVar4 = param_3;
      puVar9 = puVar8;
      for (uVar5 = (uint)param_5 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = (uint)param_5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
    }
    else {
      puVar8 = (undefined4 *)FUN_007debd0(iVar2,puVar7 + *(int *)(iVar2 + 0xb0) + (1 - iVar1));
      puVar9 = puVar4;
      puVar10 = puVar8;
      for (uVar5 = (uint)puVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar5 = (uint)puVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      FUN_007dec70(iVar2,puVar4);
      uVar6 = *(int *)(iVar2 + 0xb0) - *(int *)(iVar2 + 0x84);
      puVar4 = *(undefined4 **)(iVar2 + 0xac);
      puVar9 = (undefined4 *)(puVar7 + (int)puVar8);
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      puVar7 = puVar7 + (*(int *)(iVar2 + 0xb0) - *(int *)(iVar2 + 0x84));
    }
    puVar7[(int)puVar8] = 0;
    if (iVar3 == 1) goto LAB_007e1f10;
    *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar2 + 0xb0);
    *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar2 + 0xac);
    param_1 = puVar8;
LAB_007e1e14:
    puVar4 = puVar8;
    if (*(int *)(iVar2 + 0x78) == 0) goto LAB_007e1ec6;
  }
  puVar8 = *(undefined4 **)(iVar2 + 0x8c);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = &DAT_008e02c8;
  }
  FUN_007d3510(iVar2,puVar8);
  FUN_007e11e0(iVar2 + 0x74);
  *(undefined4 *)(iVar2 + 0x78) = 0;
  if (puVar4 == (undefined4 *)0x0) {
    puVar7 = param_5 + 0x20;
    puVar4 = (undefined4 *)FUN_007debd0(iVar2,puVar7);
    puVar8 = param_3;
    puVar9 = puVar4;
    for (uVar5 = (uint)param_5 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar5 = (uint)param_5 & 3; param_1 = puVar4, uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
  }
  (puVar7 + -1)[(int)puVar4] = 0;
  puVar7 = (undefined1 *)((int)param_3 + param_4 + (-1 - (int)puVar4));
  if ((undefined1 *)0x1e < puVar7) {
    puVar7 = (undefined1 *)0x1f;
  }
  puVar4 = &DAT_008e02c8;
  puVar9 = (undefined4 *)(param_5 + (int)param_1);
  for (uVar5 = (uint)(puVar7 + 1) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar5 = (uint)(puVar7 + 1) & 3; puVar8 = param_1, uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
LAB_007e1ec6:
  if (iVar3 == 1) goto LAB_007e1f10;
  goto LAB_007e1ecb;
}

