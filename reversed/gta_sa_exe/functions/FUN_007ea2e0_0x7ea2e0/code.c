/*
 * Decompiled function
 * Entry address: 0x7ea2e0
 * Signature: undefined FUN_007ea2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007eb260 @ 0x7eb260 | (global)
 * CALLEE: FUN_007eb120 @ 0x7eb120 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_007ea2e0(uint param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  byte *pbVar11;
  undefined1 *puStack_c;
  byte *pbStack_8;
  undefined1 *puStack_4;
  
  piVar5 = param_2;
  iVar4 = param_1;
  piVar2 = *(int **)(param_1 + 4);
  pbVar11 = (byte *)*param_2;
  uVar10 = *(uint *)(param_1 + 0x1c);
  puVar9 = *(undefined1 **)(param_1 + 0x34);
  if (puVar9 < *(undefined1 **)(param_1 + 0x30)) {
    puStack_c = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)puVar9);
    param_1 = *(uint *)(param_1 + 0x20);
    param_2 = (int *)param_2[1];
  }
  else {
    puStack_c = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar9);
    param_1 = *(uint *)(param_1 + 0x20);
    param_2 = (int *)param_2[1];
  }
  do {
    puVar8 = puVar9;
    switch(*piVar2) {
    case 0:
      if (((undefined1 *)0x101 < puStack_c) && (9 < param_2)) {
        *(uint *)(iVar4 + 0x20) = param_1;
        *(uint *)(iVar4 + 0x1c) = uVar10;
        iVar6 = *piVar5;
        piVar5[1] = (int)param_2;
        *piVar5 = (int)pbVar11;
        piVar5[2] = (int)(pbVar11 + (piVar5[2] - iVar6));
        *(undefined1 **)(iVar4 + 0x34) = puVar9;
        param_3 = FUN_007eb260((char)piVar2[4],*(undefined1 *)((int)piVar2 + 0x11),piVar2[5],
                               piVar2[6],iVar4,piVar5);
        param_2 = (int *)piVar5[1];
        param_1 = *(uint *)(iVar4 + 0x20);
        pbVar11 = (byte *)*piVar5;
        uVar10 = *(uint *)(iVar4 + 0x1c);
        puVar9 = *(undefined1 **)(iVar4 + 0x34);
        if (puVar9 < *(undefined1 **)(iVar4 + 0x30)) {
          puStack_c = *(undefined1 **)(iVar4 + 0x30) + (-1 - (int)puVar9);
        }
        else {
          puStack_c = (undefined1 *)(*(int *)(iVar4 + 0x2c) - (int)puVar9);
        }
        if (param_3 != 0) {
          *piVar2 = (uint)(param_3 != 1) * 2 + 7;
          break;
        }
      }
      *piVar2 = 1;
      piVar2[3] = (uint)*(byte *)(piVar2 + 4);
      piVar2[2] = piVar2[5];
    case 1:
      for (; uVar10 < (uint)piVar2[3]; uVar10 = uVar10 + 8) {
        if (param_2 == (int *)0x0) {
LAB_007ea898:
          *(uint *)(iVar4 + 0x1c) = uVar10;
          *(uint *)(iVar4 + 0x20) = param_1;
          iVar6 = *piVar5;
          piVar5[1] = 0;
          *piVar5 = (int)pbVar11;
          piVar5[2] = (int)(pbVar11 + (piVar5[2] - iVar6));
          *(undefined1 **)(iVar4 + 0x34) = puVar9;
          FUN_007eb120(iVar4,piVar5,param_3);
          return;
        }
        param_2 = (int *)((int)param_2 - 1);
        param_3 = 0;
        param_1 = param_1 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
        pbVar11 = pbVar11 + 1;
      }
      pbStack_8 = (byte *)(piVar2[2] + (*(uint *)(&DAT_008e21b8 + piVar2[3] * 4) & param_1) * 8);
      param_1 = param_1 >> (pbStack_8[1] & 0x1f);
      uVar10 = uVar10 - pbStack_8[1];
      bVar1 = *pbStack_8;
      uVar7 = (uint)bVar1;
      if (uVar7 == 0) {
        piVar2[2] = *(int *)(pbStack_8 + 4);
        *piVar2 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
LAB_007ea4b3:
          piVar2[3] = uVar7;
          piVar2[2] = (int)(pbStack_8 + *(int *)(pbStack_8 + 4) * 8);
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *piVar2 = 9;
            piVar5[6] = (int)s_invalid_literal_length_code_008e0f88;
            param_3 = 0xfffffffd;
            goto LAB_007ea97f;
          }
          *piVar2 = 7;
        }
      }
      else {
        piVar2[2] = bVar1 & 0xf;
        iVar6 = *(int *)(pbStack_8 + 4);
        *piVar2 = 2;
        piVar2[1] = iVar6;
      }
      break;
    case 2:
      uVar7 = piVar2[2];
      for (; uVar10 < uVar7; uVar10 = uVar10 + 8) {
        if (param_2 == (int *)0x0) goto LAB_007ea898;
        param_2 = (int *)((int)param_2 - 1);
        param_3 = 0;
        param_1 = param_1 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
        pbVar11 = pbVar11 + 1;
      }
      piVar2[1] = piVar2[1] + (*(uint *)(&DAT_008e21b8 + uVar7 * 4) & param_1);
      param_1 = param_1 >> ((byte)uVar7 & 0x1f);
      uVar10 = uVar10 - uVar7;
      *piVar2 = 3;
      piVar2[3] = (uint)*(byte *)((int)piVar2 + 0x11);
      piVar2[2] = piVar2[6];
    case 3:
      for (; uVar10 < (uint)piVar2[3]; uVar10 = uVar10 + 8) {
        if (param_2 == (int *)0x0) goto LAB_007ea898;
        param_2 = (int *)((int)param_2 - 1);
        param_3 = 0;
        param_1 = param_1 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
        pbVar11 = pbVar11 + 1;
      }
      pbStack_8 = (byte *)(piVar2[2] + (*(uint *)(&DAT_008e21b8 + piVar2[3] * 4) & param_1) * 8);
      param_1 = param_1 >> (pbStack_8[1] & 0x1f);
      uVar10 = uVar10 - pbStack_8[1];
      bVar1 = *pbStack_8;
      uVar7 = (uint)bVar1;
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) goto LAB_007ea4b3;
        param_3 = 0xfffffffd;
        *piVar2 = 9;
        piVar5[6] = (int)s_invalid_distance_code_008e0fa4;
        goto LAB_007ea97f;
      }
      piVar2[2] = bVar1 & 0xf;
      iVar6 = *(int *)(pbStack_8 + 4);
      *piVar2 = 4;
      piVar2[3] = iVar6;
      break;
    case 4:
      uVar7 = piVar2[2];
      for (; uVar10 < uVar7; uVar10 = uVar10 + 8) {
        if (param_2 == (int *)0x0) goto LAB_007ea898;
        param_2 = (int *)((int)param_2 - 1);
        param_3 = 0;
        param_1 = param_1 | (uint)*pbVar11 << ((byte)uVar10 & 0x1f);
        pbVar11 = pbVar11 + 1;
      }
      piVar2[3] = piVar2[3] + (*(uint *)(&DAT_008e21b8 + uVar7 * 4) & param_1);
      param_1 = param_1 >> ((byte)uVar7 & 0x1f);
      uVar10 = uVar10 - uVar7;
      *piVar2 = 5;
    case 5:
      if ((uint)((int)puVar9 - *(int *)(iVar4 + 0x28)) < (uint)piVar2[3]) {
        iVar6 = (*(int *)(iVar4 + 0x2c) - *(int *)(iVar4 + 0x28)) - piVar2[3];
      }
      else {
        iVar6 = -piVar2[3];
      }
      puStack_4 = puVar9 + iVar6;
      iVar6 = piVar2[1];
      while (iVar6 != 0) {
        puVar8 = puVar9;
        if (puStack_c == (undefined1 *)0x0) {
          if (puVar9 == *(undefined1 **)(iVar4 + 0x2c)) {
            puStack_c = *(undefined1 **)(iVar4 + 0x30);
            puVar8 = *(undefined1 **)(iVar4 + 0x28);
            if (puStack_c != puVar8) {
              if (puVar8 < puStack_c) {
                puStack_c = puStack_c + (-1 - (int)puVar8);
              }
              else {
                puStack_c = *(undefined1 **)(iVar4 + 0x2c) + -(int)puVar8;
              }
              puVar9 = puVar8;
              if (puStack_c != (undefined1 *)0x0) goto LAB_007ea77d;
            }
          }
          *(undefined1 **)(iVar4 + 0x34) = puVar9;
          param_3 = FUN_007eb120(iVar4,piVar5,param_3);
          puVar8 = *(undefined1 **)(iVar4 + 0x34);
          puVar9 = *(undefined1 **)(iVar4 + 0x30);
          if (puVar8 < puVar9) {
            puStack_c = puVar9 + (-1 - (int)puVar8);
          }
          else {
            puStack_c = (undefined1 *)(*(int *)(iVar4 + 0x2c) - (int)puVar8);
          }
          if ((puVar8 == *(undefined1 **)(iVar4 + 0x2c)) &&
             (puVar3 = *(undefined1 **)(iVar4 + 0x28), puVar9 != puVar3)) {
            puVar8 = puVar3;
            if (puVar3 < puVar9) {
              puStack_c = puVar9 + (-1 - (int)puVar3);
            }
            else {
              puStack_c = *(undefined1 **)(iVar4 + 0x2c) + -(int)puVar3;
            }
          }
          if (puStack_c == (undefined1 *)0x0) goto LAB_007ea8d3;
        }
LAB_007ea77d:
        puVar9 = puVar8 + 1;
        param_3 = 0;
        *puVar8 = *puStack_4;
        puStack_4 = puStack_4 + 1;
        puStack_c = puStack_c + -1;
        if (puStack_4 == *(undefined1 **)(iVar4 + 0x2c)) {
          puStack_4 = *(undefined1 **)(iVar4 + 0x28);
        }
        iVar6 = piVar2[1] + -1;
        piVar2[1] = iVar6;
      }
      *piVar2 = 0;
      break;
    case 6:
      if (puStack_c != (undefined1 *)0x0) goto LAB_007ea866;
      if (puVar9 == *(undefined1 **)(iVar4 + 0x2c)) {
        puStack_c = *(undefined1 **)(iVar4 + 0x30);
        puVar8 = *(undefined1 **)(iVar4 + 0x28);
        if (puStack_c != puVar8) {
          if (puVar8 < puStack_c) {
            puStack_c = puStack_c + (-1 - (int)puVar8);
          }
          else {
            puStack_c = *(undefined1 **)(iVar4 + 0x2c) + -(int)puVar8;
          }
          puVar9 = puVar8;
          if (puStack_c != (undefined1 *)0x0) goto LAB_007ea866;
        }
      }
      *(undefined1 **)(iVar4 + 0x34) = puVar9;
      param_3 = FUN_007eb120(iVar4,piVar5,param_3);
      puVar8 = *(undefined1 **)(iVar4 + 0x34);
      puVar9 = *(undefined1 **)(iVar4 + 0x30);
      if (puVar8 < puVar9) {
        puStack_c = puVar9 + (-1 - (int)puVar8);
      }
      else {
        puStack_c = (undefined1 *)(*(int *)(iVar4 + 0x2c) - (int)puVar8);
      }
      if ((puVar8 == *(undefined1 **)(iVar4 + 0x2c)) &&
         (puVar3 = *(undefined1 **)(iVar4 + 0x28), puVar9 != puVar3)) {
        puVar8 = puVar3;
        if (puVar3 < puVar9) {
          puStack_c = puVar9 + (-1 - (int)puVar3);
        }
        else {
          puStack_c = *(undefined1 **)(iVar4 + 0x2c) + -(int)puVar3;
        }
      }
      if (puStack_c == (undefined1 *)0x0) {
LAB_007ea8d3:
        *(uint *)(iVar4 + 0x20) = param_1;
        *(uint *)(iVar4 + 0x1c) = uVar10;
        piVar5[1] = (int)param_2;
        piVar5[2] = (int)(pbVar11 + (piVar5[2] - *piVar5));
        goto LAB_007ea99e;
      }
LAB_007ea866:
      param_3 = 0;
      *puVar8 = (char)piVar2[2];
      puVar9 = puVar8 + 1;
      puStack_c = puStack_c + -1;
      *piVar2 = 0;
      break;
    case 7:
      if (7 < uVar10) {
        uVar10 = uVar10 - 8;
        param_2 = (int *)((int)param_2 + 1);
        pbVar11 = pbVar11 + -1;
      }
      *(undefined1 **)(iVar4 + 0x34) = puVar9;
      param_3 = FUN_007eb120(iVar4,piVar5,param_3);
      puVar9 = *(undefined1 **)(iVar4 + 0x34);
      if (*(undefined1 **)(iVar4 + 0x30) == puVar9) {
        *piVar2 = 8;
switchD_007ea32c_caseD_8:
        param_3 = 1;
LAB_007ea97f:
        *(uint *)(iVar4 + 0x1c) = uVar10;
        *(uint *)(iVar4 + 0x20) = param_1;
        piVar5[1] = (int)param_2;
        piVar5[2] = (int)(pbVar11 + (piVar5[2] - *piVar5));
        puVar8 = puVar9;
      }
      else {
        *(uint *)(iVar4 + 0x1c) = uVar10;
        *(uint *)(iVar4 + 0x20) = param_1;
        piVar5[1] = (int)param_2;
        piVar5[2] = (int)(pbVar11 + (piVar5[2] - *piVar5));
        puVar8 = puVar9;
      }
LAB_007ea99e:
      *piVar5 = (int)pbVar11;
      *(undefined1 **)(iVar4 + 0x34) = puVar8;
      FUN_007eb120(iVar4,piVar5,param_3);
      return;
    case 8:
      goto switchD_007ea32c_caseD_8;
    case 9:
      *(uint *)(iVar4 + 0x20) = param_1;
      *(uint *)(iVar4 + 0x1c) = uVar10;
      piVar5[1] = (int)param_2;
      param_3 = 0xfffffffd;
      piVar5[2] = (int)(pbVar11 + (piVar5[2] - *piVar5));
      goto LAB_007ea99e;
    default:
      param_3 = 0xfffffffe;
      goto LAB_007ea97f;
    }
  } while( true );
}

