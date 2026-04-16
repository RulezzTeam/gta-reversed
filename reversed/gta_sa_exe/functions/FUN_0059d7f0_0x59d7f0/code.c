/*
 * Decompiled function
 * Entry address: 0x59d7f0
 * Signature: undefined FUN_0059d7f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007034f0 @ 0x7034f0 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: ushort * | ushort
 * TYPE: char | char
 * TYPE: short * | short
 * TYPE: void * | void
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059d7f0(uint param_1,int param_2)

{
  int *piVar1;
  short *psVar2;
  char cVar3;
  undefined1 uVar4;
  void *pvVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uStack_18;
  int iStack_8;
  
  iVar11 = param_1;
  if (param_2 == 1) {
    *(uint *)(in_ECX + 4) = (uint)*(ushort *)(param_1 + 0x14);
  }
  else {
    *(uint *)(in_ECX + 4) = (uint)*(ushort *)(param_1 + 0x20);
  }
  pvVar5 = operator_new(*(int *)(in_ECX + 4) * 0x74);
  *(void **)(in_ECX + 8) = pvVar5;
  param_1 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    iVar12 = 0;
    do {
      *(undefined2 *)(iVar12 + 0x4e + *(int *)(in_ECX + 8)) = 0;
      *(undefined4 *)(iVar12 + 0x54 + *(int *)(in_ECX + 8)) = 0;
      iVar6 = 0;
      if (param_2 == 1) {
        iVar6 = 1;
      }
      else {
        uVar13 = (uint)*(ushort *)(iVar11 + 0x14);
        if (uVar13 != 0) {
          puVar7 = *(ushort **)(iVar11 + 0x1c);
          do {
            if (*puVar7 == param_1) {
              iVar6 = iVar6 + 1;
            }
            puVar7 = puVar7 + 1;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
      }
      pvVar5 = operator_new(iVar6 * 0x48);
      *(void **)(iVar12 + 0x50 + *(int *)(in_ECX + 8)) = pvVar5;
      _rand();
      iVar6 = FUN_00821b40();
      *(int *)(iVar12 + 0x70 + *(int *)(in_ECX + 8)) = 0x100 - iVar6;
      param_1 = param_1 + 1;
      iVar12 = iVar12 + 0x74;
    } while ((int)param_1 < *(int *)(in_ECX + 4));
  }
  uStack_18 = 0;
  if (*(short *)(iVar11 + 0x14) != 0) {
    iStack_8 = 0;
    do {
      uVar13 = uStack_18;
      if (param_2 != 1) {
        uVar13 = (uint)*(ushort *)(*(int *)(iVar11 + 0x1c) + uStack_18 * 2);
      }
      iVar14 = uVar13 * 0x74;
      puVar7 = (ushort *)(*(int *)(iVar11 + 0x18) + iStack_8);
      uVar9 = (uint)*puVar7;
      uVar10 = (uint)puVar7[1];
      uVar8 = (uint)puVar7[2];
      iVar12 = uVar9 * 0xc;
      iVar6 = (uint)*(ushort *)(iVar14 + 0x4e + *(int *)(in_ECX + 8)) * 0x48;
      *(undefined4 *)(iVar6 + *(int *)(iVar14 + *(int *)(in_ECX + 8) + 0x50)) =
           *(undefined4 *)(iVar12 + *(int *)(iVar11 + 8));
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 4 + iVar6) =
           *(undefined4 *)(iVar12 + 4 + *(int *)(iVar11 + 8));
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 8 + iVar6) =
           *(undefined4 *)(iVar12 + 8 + *(int *)(iVar11 + 8));
      iVar12 = uVar10 * 0xc;
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0xc + iVar6) =
           *(undefined4 *)(iVar12 + *(int *)(iVar11 + 8));
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x10 + iVar6) =
           *(undefined4 *)(iVar12 + 4 + *(int *)(iVar11 + 8));
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x14 + iVar6) =
           *(undefined4 *)(iVar12 + 8 + *(int *)(iVar11 + 8));
      iVar12 = uVar8 * 0xc;
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x18 + iVar6) =
           *(undefined4 *)(iVar12 + *(int *)(iVar11 + 8));
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x1c + iVar6) =
           *(undefined4 *)(iVar12 + 4 + *(int *)(iVar11 + 8));
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x20 + iVar6) =
           *(undefined4 *)(iVar12 + 8 + *(int *)(iVar11 + 8));
      if (param_2 == 1) {
        uVar13 = (uint)*(ushort *)(*(int *)(iVar11 + 0x1c) + uStack_18 * 2);
      }
      *(undefined4 *)(iVar14 + 0x54 + *(int *)(in_ECX + 8)) =
           *(undefined4 *)(*(int *)(iVar11 + 0x24) + uVar13 * 4);
      cVar3 = FUN_007034f0();
      if (cVar3 == '\0') {
        _DAT_008d0a0c = _DAT_00c886d4 * 255.0;
        _DAT_008d0a08 = _DAT_00c886d8 * 255.0;
        _DAT_008d0a04 = _DAT_00c886dc * 255.0;
      }
      uVar4 = FUN_00821b40();
      *(undefined1 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x3c + iVar6) = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x3d + iVar6) = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x3e + iVar6) = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x40 + iVar6) = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x41 + iVar6) = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x42 + iVar6) = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x44 + iVar6) = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x45 + iVar6) = uVar4;
      uVar4 = FUN_00821b40();
      *(undefined1 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x46 + iVar6) = uVar4;
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x24 + iVar6) =
           *(undefined4 *)(*(int *)(iVar11 + 0xc) + uVar9 * 8);
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x28 + iVar6) =
           *(undefined4 *)(*(int *)(iVar11 + 0xc) + 4 + uVar9 * 8);
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x2c + iVar6) =
           *(undefined4 *)(*(int *)(iVar11 + 0xc) + uVar10 * 8);
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x30 + iVar6) =
           *(undefined4 *)(*(int *)(iVar11 + 0xc) + 4 + uVar10 * 8);
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x34 + iVar6) =
           *(undefined4 *)(*(int *)(iVar11 + 0xc) + uVar8 * 8);
      *(undefined4 *)(*(int *)(iVar14 + 0x50 + *(int *)(in_ECX + 8)) + 0x38 + iVar6) =
           *(undefined4 *)(*(int *)(iVar11 + 0xc) + 4 + uVar8 * 8);
      psVar2 = (short *)(iVar14 + 0x4e + *(int *)(in_ECX + 8));
      *psVar2 = *psVar2 + 1;
      uStack_18 = uStack_18 + 1;
      iStack_8 = iStack_8 + 6;
    } while ((int)uStack_18 < (int)(uint)*(ushort *)(iVar11 + 0x14));
  }
  iVar11 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    iVar12 = 0;
    do {
      iVar6 = *(int *)(iVar12 + 0x54 + *(int *)(in_ECX + 8));
      if (iVar6 != 0) {
        piVar1 = (int *)(iVar6 + 0x54);
        *piVar1 = *piVar1 + 1;
      }
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 + 0x74;
    } while (iVar11 < *(int *)(in_ECX + 4));
  }
  return;
}

