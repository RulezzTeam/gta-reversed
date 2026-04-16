/*
 * Decompiled function
 * Entry address: 0x7e9570
 * Signature: undefined FUN_007e9570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007eb0f0 @ 0x7eb0f0 | (global)
 * CALLEE: FUN_007ea2a0 @ 0x7ea2a0 | (global)
 * CALLEE: FUN_007eb120 @ 0x7eb120 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007eaa00 @ 0x7eaa00 | (global)
 * CALLEE: FUN_007eaf60 @ 0x7eaf60 | (global)
 * CALLEE: FUN_007ea2e0 @ 0x7ea2e0 | (global)
 * CALLEE: FUN_007ea9e0 @ 0x7ea9e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_007e9570(uint *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbStack_34;
  byte *pbStack_30;
  uint uStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar2 = param_1;
  pbStack_34 = (byte *)*param_2;
  pbStack_30 = (byte *)param_2[1];
  uStack_2c = param_1[8];
  pbVar7 = (byte *)param_1[7];
  pbVar9 = (byte *)param_1[0xd];
  if (pbVar9 < (byte *)param_1[0xc]) {
    pbStack_28 = (byte *)param_1[0xc] + (-1 - (int)pbVar9);
    param_1 = (uint *)pbVar9;
  }
  else {
    pbStack_28 = (byte *)(param_1[0xb] - (int)pbVar9);
    param_1 = (uint *)pbVar9;
  }
switchD_007e961b_default:
  uVar11 = uStack_2c;
  switch(*puVar2) {
  case 0:
    for (; uStack_2c = uVar11, pbVar7 < (byte *)0x3; pbVar7 = pbVar7 + 8) {
      if (pbStack_30 == (byte *)0x0) {
        puVar2[8] = uVar11;
        puVar2[7] = (uint)pbVar7;
        param_2[1] = 0;
        param_2[2] = (int)(pbStack_34 + (param_2[2] - *param_2));
        *param_2 = (int)pbStack_34;
        puVar2[0xd] = (uint)param_1;
        FUN_007eb120(puVar2,param_2,param_3);
        return;
      }
      pbStack_30 = pbStack_30 + -1;
      param_3 = 0;
      uVar11 = uVar11 | (uint)*pbStack_34 << ((byte)pbVar7 & 0x1f);
      pbStack_34 = pbStack_34 + 1;
    }
    goto LAB_007e9607;
  case 1:
    for (; pbVar7 < (byte *)0x20; pbVar7 = pbVar7 + 8) {
      if (pbStack_30 == (byte *)0x0) {
        puVar2[8] = uVar11;
        puVar2[7] = (uint)pbVar7;
        iVar6 = *param_2;
        param_2[1] = 0;
        *param_2 = (int)pbStack_34;
        param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar6));
        puVar2[0xd] = (uint)param_1;
        FUN_007eb120(puVar2,param_2,param_3);
        return;
      }
      param_3 = 0;
      pbStack_30 = pbStack_30 + -1;
      uVar11 = uVar11 | (uint)*pbStack_34 << ((byte)pbVar7 & 0x1f);
      pbStack_34 = pbStack_34 + 1;
    }
    uVar4 = uVar11 & 0xffff;
    if (~uVar11 >> 0x10 != uVar4) {
      *puVar2 = 9;
      param_2[6] = (int)s_invalid_stored_block_lengths_008e0f54;
      puVar2[8] = uVar11;
      puVar2[7] = (uint)pbVar7;
      iVar6 = *param_2;
      *param_2 = (int)pbStack_34;
      param_2[1] = (int)pbStack_30;
      param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar6));
      puVar2[0xd] = (uint)param_1;
      FUN_007eb120(puVar2,param_2,0xfffffffd);
      return;
    }
    pbVar7 = (byte *)0x0;
    puVar2[1] = uVar4;
    uStack_2c = 0;
    if (uVar4 != 0) {
      *puVar2 = 2;
      goto switchD_007e961b_default;
    }
    break;
  case 2:
    if (pbStack_30 == (byte *)0x0) {
      puVar2[8] = uStack_2c;
      puVar2[7] = (uint)pbVar7;
      param_2[1] = 0;
      pbVar9 = pbStack_34 + (param_2[2] - *param_2);
      *param_2 = (int)pbStack_34;
      goto LAB_007ea160;
    }
    if (pbStack_28 == (byte *)0x0) {
      if (param_1 == (uint *)puVar2[0xb]) {
        pbVar9 = (byte *)puVar2[0xc];
        pbVar8 = (byte *)puVar2[10];
        if (pbVar9 != pbVar8) {
          if (pbVar8 < pbVar9) {
            pbStack_28 = pbVar9 + (-1 - (int)pbVar8);
          }
          else {
            pbStack_28 = (byte *)puVar2[0xb] + -(int)pbVar8;
          }
          param_1 = (uint *)pbVar8;
          if (pbStack_28 != (byte *)0x0) goto LAB_007e97e0;
        }
      }
      puVar2[0xd] = (uint)param_1;
      uVar3 = FUN_007eb120(puVar2,param_2,param_3);
      param_1 = (uint *)puVar2[0xd];
      pbVar9 = (byte *)puVar2[0xc];
      if (param_1 < pbVar9) {
        pbStack_28 = pbVar9 + (-1 - (int)param_1);
      }
      else {
        pbStack_28 = (byte *)(puVar2[0xb] - (int)param_1);
      }
      pbStack_24 = (byte *)puVar2[0xb];
      if ((param_1 == (uint *)pbStack_24) && (pbVar8 = (byte *)puVar2[10], pbVar9 != pbVar8)) {
        param_1 = (uint *)pbVar8;
        if (pbVar8 < pbVar9) {
          pbStack_28 = pbVar9 + (-1 - (int)pbVar8);
        }
        else {
          pbStack_28 = pbStack_24 + -(int)pbVar8;
        }
      }
      if (pbStack_28 == (byte *)0x0) {
        puVar2[8] = uStack_2c;
        puVar2[7] = (uint)pbVar7;
        iVar6 = *param_2;
        param_2[1] = (int)pbStack_30;
        *param_2 = (int)pbStack_34;
        param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar6));
        puVar2[0xd] = (uint)param_1;
        FUN_007eb120(puVar2,param_2,uVar3);
        return;
      }
    }
LAB_007e97e0:
    param_3 = 0;
    pbVar9 = (byte *)puVar2[1];
    if (pbStack_30 < (byte *)puVar2[1]) {
      pbVar9 = pbStack_30;
    }
    if (pbStack_28 < pbVar9) {
      pbVar9 = pbStack_28;
    }
    pbVar8 = pbStack_34;
    pbVar10 = (byte *)param_1;
    for (uVar11 = (uint)pbVar9 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
      pbVar8 = pbVar8 + 4;
      pbVar10 = pbVar10 + 4;
    }
    pbStack_28 = pbStack_28 + -(int)pbVar9;
    for (uVar11 = (uint)pbVar9 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *pbVar10 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar10 = pbVar10 + 1;
    }
    pbStack_34 = pbStack_34 + (int)pbVar9;
    uVar11 = puVar2[1];
    pbStack_30 = pbStack_30 + -(int)pbVar9;
    param_1 = (uint *)((int)param_1 + (int)pbVar9);
    puVar2[1] = uVar11 - (int)pbVar9;
    if (uVar11 - (int)pbVar9 != 0) goto switchD_007e961b_default;
    break;
  case 3:
    if (pbVar7 < &DAT_0000000e) {
      do {
        if (pbStack_30 == (byte *)0x0) {
          puVar2[8] = uVar11;
          puVar2[7] = (uint)pbVar7;
          iVar6 = *param_2;
          param_2[1] = 0;
          *param_2 = (int)pbStack_34;
          pbVar9 = pbStack_34 + (param_2[2] - iVar6);
          goto LAB_007ea160;
        }
        pbStack_30 = pbStack_30 + -1;
        param_3 = 0;
        bVar5 = (byte)pbVar7;
        pbVar7 = pbVar7 + 8;
        uVar11 = uVar11 | (uint)*pbStack_34 << (bVar5 & 0x1f);
        pbStack_34 = pbStack_34 + 1;
      } while (pbVar7 < &DAT_0000000e);
    }
    puVar2[1] = uVar11 & 0x3fff;
    if (((uVar11 & 0x1f) < 0x1e) && (uVar4 = (uVar11 & 0x3fff) >> 5 & 0x1f, uVar4 < 0x1e)) {
      uVar4 = (*(code *)param_2[8])(param_2[10],uVar4 + 0x102 + (uVar11 & 0x1f),4);
      puVar2[3] = uVar4;
      if (uVar4 == 0) {
        puVar2[8] = uVar11;
        puVar2[7] = (uint)pbVar7;
        iVar6 = *param_2;
        param_2[1] = (int)pbStack_30;
        *param_2 = (int)pbStack_34;
        param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar6));
        puVar2[0xd] = (uint)param_1;
        FUN_007eb120(puVar2,param_2,0xfffffffc);
        return;
      }
      uVar11 = uVar11 >> 0xe;
      pbVar7 = pbVar7 + -0xe;
      puVar2[2] = 0;
      *puVar2 = 4;
      goto LAB_007e98fc;
    }
    *puVar2 = 9;
    param_3 = 0xfffffffd;
    param_2[6] = (int)s_too_many_length_or_distance_symb_008e0f30;
    puVar2[8] = uVar11;
    goto LAB_007ea145;
  case 4:
LAB_007e98fc:
    if (puVar2[2] < (puVar2[1] >> 10) + 4) {
      do {
        for (; pbVar7 < (byte *)0x3; pbVar7 = pbVar7 + 8) {
          if (pbStack_30 == (byte *)0x0) {
            puVar2[8] = uVar11;
            puVar2[7] = (uint)pbVar7;
            iVar6 = *param_2;
            *param_2 = (int)pbStack_34;
            param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar6));
            param_2[1] = 0;
            puVar2[0xd] = (uint)param_1;
            FUN_007eb120(puVar2,param_2,param_3);
            return;
          }
          pbStack_30 = pbStack_30 + -1;
          param_3 = 0;
          uVar11 = uVar11 | (uint)*pbStack_34 << ((byte)pbVar7 & 0x1f);
          pbStack_34 = pbStack_34 + 1;
        }
        uVar4 = uVar11 & 7;
        pbVar7 = pbVar7 + -3;
        uVar11 = uVar11 >> 3;
        *(uint *)(puVar2[3] + *(int *)(&DAT_00884160 + puVar2[2] * 4) * 4) = uVar4;
        uVar4 = puVar2[2];
        puVar2[2] = uVar4 + 1;
      } while (uVar4 + 1 < (puVar2[1] >> 10) + 4);
    }
    uVar4 = puVar2[2];
    while (uVar4 < 0x13) {
      *(undefined4 *)(puVar2[3] + *(int *)(&DAT_00884160 + puVar2[2] * 4) * 4) = 0;
      uVar4 = puVar2[2] + 1;
      puVar2[2] = uVar4;
    }
    puVar2[4] = 7;
    pbStack_28 = (byte *)FUN_007eaa00(puVar2[3],puVar2 + 4,puVar2 + 5,puVar2[9],param_2);
    if (pbStack_28 != (byte *)0x0) {
      (*(code *)param_2[9])(param_2[10],puVar2[3]);
      goto LAB_007e9fe9;
    }
    puVar2[2] = 0;
    *puVar2 = 5;
    pbStack_28 = (byte *)0x0;
    goto LAB_007e99e5;
  case 5:
LAB_007e99e5:
    if (puVar2[2] < (puVar2[1] >> 5 & 0x1f) + 0x102 + (puVar2[1] & 0x1f)) {
      do {
        pbVar9 = (byte *)puVar2[4];
        pbVar8 = pbVar7;
        if (pbVar7 < pbVar9) {
          do {
            if (pbStack_30 == (byte *)0x0) goto LAB_007e9f51;
            pbStack_30 = pbStack_30 + -1;
            pbVar7 = pbVar8 + 8;
            param_3 = 0;
            pbVar9 = (byte *)puVar2[4];
            uVar11 = uVar11 | (uint)*pbStack_34 << ((byte)pbVar8 & 0x1f);
            pbStack_34 = pbStack_34 + 1;
            pbVar8 = pbVar7;
          } while (pbVar7 < pbVar9);
        }
        iVar6 = puVar2[5] + (*(uint *)(&DAT_008e21b8 + (int)pbVar9 * 4) & uVar11) * 8;
        bVar5 = *(byte *)(iVar6 + 1);
        pbStack_28 = (byte *)(uint)bVar5;
        uStack_c = *(uint *)(iVar6 + 4);
        if (uStack_c < 0x10) {
          pbVar7 = pbVar7 + -(int)pbStack_28;
          uVar11 = uVar11 >> (bVar5 & 0x1f);
          *(uint *)(puVar2[3] + puVar2[2] * 4) = uStack_c;
          puVar2[2] = puVar2[2] + 1;
        }
        else {
          if (uStack_c == 0x12) {
            pbStack_24 = &DAT_00000007;
          }
          else {
            pbStack_24 = (byte *)(uStack_c - 0xe);
          }
          uStack_2c = (uint)(uStack_c == 0x12) * 8 + 3;
          pbStack_10 = pbStack_24 + (int)pbStack_28;
          for (pbVar8 = pbVar7; pbVar8 < pbStack_10; pbVar8 = pbVar8 + 8) {
            if (pbStack_30 == (byte *)0x0) {
LAB_007e9f51:
              puVar2[8] = uVar11;
              puVar2[7] = (uint)pbVar8;
              iVar6 = *param_2;
              *param_2 = (int)pbStack_34;
              param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar6));
              param_2[1] = 0;
              puVar2[0xd] = (uint)param_1;
              FUN_007eb120(puVar2,param_2,param_3);
              return;
            }
            pbStack_30 = pbStack_30 + -1;
            param_3 = 0;
            uVar11 = uVar11 | (uint)*pbStack_34 << ((byte)pbVar8 & 0x1f);
            pbStack_34 = pbStack_34 + 1;
          }
          uVar11 = uVar11 >> (bVar5 & 0x1f);
          uStack_2c = uStack_2c + (*(uint *)(&DAT_008e21b8 + (int)pbStack_24 * 4) & uVar11);
          uVar11 = uVar11 >> ((byte)pbStack_24 & 0x1f);
          pbVar7 = pbVar8 + -(int)(pbStack_24 + (int)pbStack_28);
          uVar4 = puVar2[2];
          if ((puVar2[1] >> 5 & 0x1f) + 0x102 + (puVar2[1] & 0x1f) < uStack_2c + uVar4) {
LAB_007e9f90:
            (*(code *)param_2[9])(param_2[10],puVar2[3]);
            *puVar2 = 9;
            param_2[6] = (int)s_invalid_bit_length_repeat_008e0f14;
            puVar2[8] = uVar11;
            puVar2[7] = (uint)pbVar7;
            iVar6 = *param_2;
            param_2[1] = (int)pbStack_30;
            *param_2 = (int)pbStack_34;
            param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar6));
            puVar2[0xd] = (uint)param_1;
            FUN_007eb120(puVar2,param_2,0xfffffffd);
            return;
          }
          if (uStack_c == 0x10) {
            if (uVar4 == 0) goto LAB_007e9f90;
            uVar3 = *(undefined4 *)((puVar2[3] - 4) + uVar4 * 4);
          }
          else {
            uVar3 = 0;
          }
          do {
            uVar4 = uVar4 + 1;
            *(undefined4 *)((puVar2[3] - 4) + uVar4 * 4) = uVar3;
            uStack_2c = uStack_2c - 1;
          } while (uStack_2c != 0);
          puVar2[2] = uVar4;
          uStack_2c = 0;
        }
      } while (puVar2[2] < (puVar2[1] >> 5 & 0x1f) + 0x102 + (puVar2[1] & 0x1f));
    }
    puVar2[5] = 0;
    uStack_2c = 9;
    pbStack_24 = &DAT_00000006;
    pbStack_28 = (byte *)FUN_007eaf60((puVar2[1] & 0x1f) + 0x101,(puVar2[1] >> 5 & 0x1f) + 1,
                                      puVar2[3],&uStack_2c,&pbStack_24,&uStack_4,&uStack_8,puVar2[9]
                                      ,param_2);
    (*(code *)param_2[9])(param_2[10],puVar2[3]);
    if (pbStack_28 != (byte *)0x0) {
LAB_007e9fe9:
      if (pbStack_28 == (byte *)0xfffffffd) {
        *puVar2 = 9;
      }
      puVar2[8] = uVar11;
      puVar2[7] = (uint)pbVar7;
      iVar6 = *param_2;
      param_2[1] = (int)pbStack_30;
      *param_2 = (int)pbStack_34;
      param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar6));
      puVar2[0xd] = (uint)param_1;
      FUN_007eb120(puVar2,param_2,pbStack_28);
      return;
    }
    uVar4 = FUN_007ea2a0(uStack_2c,pbStack_24,uStack_4,uStack_8,param_2);
    if (uVar4 == 0) {
      puVar2[8] = uVar11;
      puVar2[7] = (uint)pbVar7;
      param_2[1] = (int)pbStack_30;
      param_2[2] = (int)(pbStack_34 + (param_2[2] - *param_2));
      *param_2 = (int)pbStack_34;
      puVar2[0xd] = (uint)param_1;
      FUN_007eb120(puVar2,param_2,0xfffffffc);
      return;
    }
    puVar2[1] = uVar4;
    *puVar2 = 6;
LAB_007e9c3a:
    puVar2[8] = uVar11;
    puVar2[7] = (uint)pbVar7;
    iVar6 = *param_2;
    param_2[1] = (int)pbStack_30;
    *param_2 = (int)pbStack_34;
    param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar6));
    puVar2[0xd] = (uint)param_1;
    iVar6 = FUN_007ea2e0(puVar2,param_2,param_3);
    if (iVar6 == 1) {
      param_3 = 0;
      FUN_007ea9e0(puVar2[1],param_2);
      uStack_2c = puVar2[8];
      param_1 = (uint *)puVar2[0xd];
      pbStack_34 = (byte *)*param_2;
      pbStack_30 = (byte *)param_2[1];
      pbVar7 = (byte *)puVar2[7];
      if (param_1 < (byte *)puVar2[0xc]) {
        pbStack_28 = (byte *)puVar2[0xc] + (-1 - (int)param_1);
      }
      else {
        pbStack_28 = (byte *)(puVar2[0xb] - (int)param_1);
      }
      if (puVar2[6] == 0) {
        *puVar2 = 0;
        goto switchD_007e961b_default;
      }
      *puVar2 = 7;
LAB_007ea080:
      puVar2[0xd] = (uint)param_1;
      iVar6 = FUN_007eb120(puVar2,param_2,param_3);
      param_1 = (uint *)puVar2[0xd];
      if ((uint *)puVar2[0xc] == param_1) {
        *puVar2 = 8;
LAB_007ea0e7:
        puVar2[8] = uStack_2c;
        puVar2[7] = (uint)pbVar7;
        param_2[1] = (int)pbStack_30;
        param_2[2] = (int)(pbStack_34 + (param_2[2] - *param_2));
        *param_2 = (int)pbStack_34;
        puVar2[0xd] = (uint)param_1;
        FUN_007eb120(puVar2,param_2,1);
        return;
      }
      puVar2[7] = (uint)pbVar7;
      puVar2[8] = uStack_2c;
      iVar1 = *param_2;
      param_2[1] = (int)pbStack_30;
      *param_2 = (int)pbStack_34;
      param_2[2] = (int)(pbStack_34 + (param_2[2] - iVar1));
      puVar2[0xd] = (uint)param_1;
    }
    FUN_007eb120(puVar2,param_2,iVar6);
    return;
  case 6:
    goto LAB_007e9c3a;
  case 7:
    goto LAB_007ea080;
  case 8:
    goto LAB_007ea0e7;
  case 9:
    puVar2[8] = uStack_2c;
    puVar2[7] = (uint)pbVar7;
    param_2[1] = (int)pbStack_30;
    param_3 = 0xfffffffd;
    goto LAB_007ea14f;
  default:
    puVar2[8] = uStack_2c;
    param_3 = 0xfffffffe;
LAB_007ea145:
    puVar2[7] = (uint)pbVar7;
    param_2[1] = (int)pbStack_30;
LAB_007ea14f:
    iVar6 = *param_2;
    *param_2 = (int)pbStack_34;
    iVar6 = (int)pbStack_34 - iVar6;
    goto LAB_007ea15b;
  }
  *puVar2 = -(uint)(puVar2[6] != 0) & 7;
  goto switchD_007e961b_default;
LAB_007e9607:
  puVar2[6] = uVar11 & 1;
  switch((uVar11 & 7) >> 1) {
  case 0:
    *puVar2 = 1;
    uVar4 = (uint)(pbVar7 + -3) & 7;
    uStack_2c = (uVar11 >> 3) >> (sbyte)uVar4;
    pbVar7 = pbVar7 + -3 + -uVar4;
    break;
  case 1:
    FUN_007eb0f0(&uStack_14,&uStack_18,&uStack_1c,&uStack_20,param_2);
    uVar4 = FUN_007ea2a0(uStack_14,uStack_18,uStack_1c,uStack_20,param_2);
    puVar2[1] = uVar4;
    if (uVar4 == 0) {
      puVar2[8] = uVar11;
      puVar2[7] = (uint)pbVar7;
      param_2[1] = (int)pbStack_30;
      param_2[2] = (int)(pbStack_34 + (param_2[2] - *param_2));
      *param_2 = (int)pbStack_34;
      puVar2[0xd] = (uint)param_1;
      FUN_007eb120(puVar2,param_2,0xfffffffc);
      return;
    }
    uStack_2c = uVar11 >> 3;
    pbVar7 = pbVar7 + -3;
    *puVar2 = 6;
    break;
  case 2:
    uStack_2c = uVar11 >> 3;
    pbVar7 = pbVar7 + -3;
    *puVar2 = 3;
    break;
  case 3:
    *puVar2 = 9;
    param_2[6] = (int)s_invalid_block_type_008e0f74;
    puVar2[8] = uVar11 >> 3;
    puVar2[7] = (uint)(pbVar7 + -3);
    param_2[1] = (int)pbStack_30;
    iVar6 = (int)pbStack_34 - *param_2;
    *param_2 = (int)pbStack_34;
    param_3 = 0xfffffffd;
LAB_007ea15b:
    pbVar9 = (byte *)(param_2[2] + iVar6);
LAB_007ea160:
    param_2[2] = (int)pbVar9;
    puVar2[0xd] = (uint)param_1;
    FUN_007eb120(puVar2,param_2,param_3);
    return;
  }
  goto switchD_007e961b_default;
}

