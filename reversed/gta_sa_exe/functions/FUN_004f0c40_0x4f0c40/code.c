/*
 * Decompiled function
 * Entry address: 0x4f0c40
 * Signature: undefined FUN_004f0c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d79d0 @ 0x4d79d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: int * | int
 * TYPE: short | short
 */

undefined4
FUN_004f0c40(undefined4 param_1,uint param_2,undefined2 param_3,undefined2 param_4,short param_5,
            ushort param_6)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined2 *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_2 != 0) && (param_6 != 0)) {
    piVar1 = (int *)(in_ECX + 8);
    if (*(int *)(in_ECX + 8) != 0) {
      DAT_00b5f898 = DAT_00b5f898 + -1;
    }
    piVar11 = (int *)*piVar1;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 8))(piVar11);
    }
    piVar11 = *(int **)(in_ECX + 0xc);
    *piVar1 = 0;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 8))(piVar11);
    }
    *(undefined4 *)(in_ECX + 0x84) = param_1;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
    *(undefined1 *)(in_ECX + 0x44) = 0;
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(undefined1 *)(in_ECX + 0x38) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    *(uint *)(in_ECX + 0x2c) = param_2;
    *(undefined2 *)(in_ECX + 0x88) = param_3;
    *(undefined2 *)(in_ECX + 0x8c) = param_4;
    if (param_5 != -1) {
      *(undefined1 *)(in_ECX + 0x44) = 1;
      *(int *)(in_ECX + 100) = ((int)param_5 << 4) >> 3;
      *(uint *)(in_ECX + 0x68) = param_2;
    }
    if ((*(char *)(in_ECX + 0x44) == '\0') || (*(int *)(in_ECX + 100) == 0)) {
      uStack_1c = param_2;
      *(uint *)(in_ECX + 0x24) = param_2;
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x68);
      uStack_1c = uVar4 - *(int *)(in_ECX + 100);
      *(uint *)(in_ECX + 0x7c) = uStack_1c;
      if (uVar4 < 24000) {
        uVar4 = 24000;
      }
      iVar5 = uVar4 / uStack_1c + 1;
      *(int *)(in_ECX + 0x6c) = iVar5;
      uStack_1c = iVar5 * uStack_1c;
      *(uint *)(in_ECX + 0x24) = uStack_1c;
    }
    uStack_10 = 0;
    uStack_c = 0;
    uVar4 = (uint)param_6;
    iStack_20 = (uint)(*(char *)(in_ECX + 0x8a) == '\0') * 4 + 0x80b4;
    uStack_4 = 0;
    *(uint *)(in_ECX + 0x4f) = uVar4 * 2;
    uStack_8 = 0;
    puStack_14 = (undefined2 *)(in_ECX + 0x47);
    *(uint *)(in_ECX + 0x4b) = uVar4;
    *(uint *)(in_ECX + 0x40) = uVar4;
    *(uint *)(in_ECX + 0x3c) = uVar4;
    uStack_18 = 0;
    uStack_24 = 0x24;
    *(undefined2 *)(in_ECX + 0x57) = 0;
    *(undefined2 *)(in_ECX + 0x49) = 1;
    *(undefined2 *)(in_ECX + 0x55) = 0x10;
    *(undefined2 *)(in_ECX + 0x53) = 2;
    *puStack_14 = 1;
    iVar5 = (**(code **)(**(int **)(in_ECX + 4) + 0xc))(*(int **)(in_ECX + 4),&uStack_24,piVar1,0);
    if (-1 < iVar5) {
      uVar13 = 0;
      puVar12 = (undefined4 *)&stack0xffffffc8;
      DAT_00b5f898 = DAT_00b5f898 + 1;
      piVar11 = (int *)*piVar1;
      iVar5 = (**(code **)(*piVar11 + 0x2c))
                        (piVar11,0,*(undefined4 *)(in_ECX + 0x2c),&stack0xffffffc0,puVar12,0,0,2);
      if (-1 < iVar5) {
        uVar4 = *(uint *)(in_ECX + 100);
        if (uVar4 == 0) {
          puVar9 = *(undefined4 **)(in_ECX + 0x84);
          puVar10 = puVar12;
          for (uVar4 = param_2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          if (uStack_28 < *(uint *)(in_ECX + 0x2c)) {
            uVar6 = *(uint *)(in_ECX + 0x2c) - uStack_28;
            puVar9 = (undefined4 *)((int)puVar12 + uStack_28);
            for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar9 = 0;
              puVar9 = puVar9 + 1;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined1 *)puVar9 = 0;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
          }
          *(undefined1 *)(in_ECX + 0x60) = 0;
        }
        else {
          puVar9 = *(undefined4 **)(in_ECX + 0x84);
          puVar10 = (undefined4 *)((int)puVar12 + (*(int *)(in_ECX + 0x24) - uVar4));
          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          uVar2 = (short)(*(uint *)(in_ECX + 100) / *(uint *)(in_ECX + 0x7c)) + 1;
          *(ushort *)(in_ECX + 0x80) = uVar2;
          *(uint *)(in_ECX + 0x78) =
               *(int *)(in_ECX + 0x24) - (uint)uVar2 * *(uint *)(in_ECX + 0x7c);
          uVar4 = 0;
          if (*(uint *)(in_ECX + 0x6c) != (uint)uVar2) {
            uVar6 = 0;
            do {
              uVar8 = *(uint *)(in_ECX + 0x7c);
              puVar9 = (undefined4 *)(*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 100));
              puVar10 = (undefined4 *)(uVar6 * uVar8 + (int)puVar12);
              for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar10 = (undefined4 *)((int)puVar10 + 1);
              }
              uVar4 = uVar4 + 1;
              uVar6 = uVar4 & 0xffff;
            } while (uVar6 < *(int *)(in_ECX + 0x6c) - (uint)*(ushort *)(in_ECX + 0x80));
          }
          sVar3 = FUN_004d79d0(*(undefined4 *)(in_ECX + 100));
          *(int *)(in_ECX + 0x74) = (int)sVar3;
          *(undefined1 *)(in_ECX + 0x60) = 1;
        }
        (**(code **)(*(int *)*piVar1 + 0x4c))((int *)*piVar1,puVar12,uVar13,0,0);
        (**(code **)(*(int *)*piVar1 + 0x34))((int *)*piVar1,piVar11);
        (*(code *)**(undefined4 **)*piVar1)((undefined4 *)*piVar1,&DAT_00859390,in_ECX + 0xc);
        *(undefined4 *)(in_ECX + 0x34) = 0xc2c80000;
        (**(code **)(*(int *)*piVar1 + 0x3c))((int *)*piVar1,0xffffd8f0);
        return 1;
      }
      piVar11 = (int *)*piVar1;
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 8))(piVar11);
      }
      *piVar1 = 0;
    }
  }
  return 0;
}

