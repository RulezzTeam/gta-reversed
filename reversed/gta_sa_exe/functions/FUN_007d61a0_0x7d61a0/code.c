/*
 * Decompiled function
 * Entry address: 0x7d61a0
 * Signature: undefined FUN_007d61a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007da080 @ 0x7da080 | (global)
 * CALLEE: _pow @ 0x8220f0 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: double | double
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 */

void FUN_007d61a0(int param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  undefined2 uStack_44;
  undefined2 uStack_40;
  int iStack_34;
  byte bStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  
  uVar12 = *(uint *)(param_1 + 0x70);
  bVar1 = *(byte *)(param_1 + 0x126);
  if (((uVar12 & 0x100) != 0) && ((uVar12 & 0x1000) != 0)) {
    if ((bVar1 & 2) != 0) {
      if (bVar1 == 3) {
        pbVar7 = (byte *)((uint)*(byte *)(param_1 + 0x138) * 3 + *(int *)(param_1 + 0x114));
        *(ushort *)(param_1 + 0x13a) = (ushort)*pbVar7;
        *(ushort *)(param_1 + 0x13c) = (ushort)pbVar7[1];
        uVar6 = (ushort)pbVar7[2];
        goto LAB_007d627e;
      }
      goto switchD_007d61ef_caseD_3;
    }
    switch(*(undefined1 *)(param_1 + 0x127)) {
    case 1:
      uVar6 = *(short *)(param_1 + 0x140) * 0xff;
      break;
    case 2:
      uVar6 = *(short *)(param_1 + 0x140) * 0x55;
      break;
    default:
      goto switchD_007d61ef_caseD_3;
    case 4:
      uVar6 = *(short *)(param_1 + 0x140) * 0x11;
      break;
    case 8:
    case 0x10:
      uVar6 = *(ushort *)(param_1 + 0x140);
      *(ushort *)(param_1 + 0x13c) = uVar6;
      *(ushort *)(param_1 + 0x13a) = uVar6;
      goto LAB_007d627e;
    }
    *(ushort *)(param_1 + 0x140) = uVar6;
    *(ushort *)(param_1 + 0x13c) = uVar6;
    *(ushort *)(param_1 + 0x13a) = uVar6;
LAB_007d627e:
    *(ushort *)(param_1 + 0x13e) = uVar6;
  }
switchD_007d61ef_caseD_3:
  *(undefined4 *)(param_1 + 0x142) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x146) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined2 *)(param_1 + 0x14a) = *(undefined2 *)(param_1 + 0x140);
  if ((uVar12 & 0x602000) == 0) {
    if (((char)uVar12 < '\0') && (bVar1 == 3)) {
      bVar10 = *(byte *)(param_1 + 0x13a);
      bVar3 = *(byte *)(param_1 + 0x13c);
      uStack_40 = CONCAT11(bVar3,bVar10);
      uVar6 = *(ushort *)(param_1 + 0x11a);
      bVar4 = *(byte *)(param_1 + 0x13e);
      iVar8 = 0;
      if (uVar6 != 0) {
        pbVar7 = (byte *)(*(int *)(param_1 + 0x114) + 2);
        do {
          bVar5 = *(byte *)(iVar8 + *(int *)(param_1 + 0x188));
          if (bVar5 == 0) {
            *(undefined2 *)(pbVar7 + -2) = uStack_40;
            *pbVar7 = bVar4;
          }
          else if (bVar5 != 0xff) {
            uVar12 = (0xff - (uint)bVar5) * (uint)bVar10 + 0x80 + (uint)pbVar7[-2] * (uint)bVar5 &
                     0xffff;
            pbVar7[-2] = (byte)((uVar12 >> 8) + uVar12 >> 8);
            uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar8);
            uVar12 = (0xff - uVar12) * (uint)bVar3 + 0x80 + pbVar7[-1] * uVar12 & 0xffff;
            pbVar7[-1] = (byte)((uVar12 >> 8) + uVar12 >> 8);
            uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar8);
            uVar12 = (0xff - uVar12) * (uint)bVar4 + 0x80 + *pbVar7 * uVar12 & 0xffff;
            *pbVar7 = (byte)((uVar12 >> 8) + uVar12 >> 8);
          }
          iVar8 = iVar8 + 1;
          pbVar7 = pbVar7 + 3;
        } while (iVar8 < (int)(uint)uVar6);
      }
    }
    goto LAB_007d67e8;
  }
  FUN_007da080(param_1);
  if (-1 < *(char *)(param_1 + 0x70)) {
    if (bVar1 == 3) {
      uVar12 = (uint)*(ushort *)(param_1 + 0x118);
      if (uVar12 != 0) {
        pbVar7 = (byte *)(*(int *)(param_1 + 0x114) + 2);
        do {
          pbVar7[-2] = *(byte *)((uint)pbVar7[-2] + *(int *)(param_1 + 0x164));
          pbVar7[-1] = *(byte *)((uint)pbVar7[-1] + *(int *)(param_1 + 0x164));
          uVar12 = uVar12 - 1;
          *pbVar7 = *(byte *)((uint)*pbVar7 + *(int *)(param_1 + 0x164));
          pbVar7 = pbVar7 + 3;
        } while (uVar12 != 0);
      }
    }
    goto LAB_007d67e8;
  }
  if (bVar1 != 3) {
    cVar2 = *(char *)(param_1 + 0x130);
    dStack_18 = 1.0;
    uVar12 = (1 << (*(byte *)(param_1 + 0x127) & 0x1f)) - 1;
    dStack_28 = 1.0;
    if (cVar2 == '\x01') {
      dStack_18 = (double)*(float *)(param_1 + 0x160);
      dStack_28 = 1.0;
    }
    else if (cVar2 == '\x02') {
      dStack_18 = (double)(1.0 / *(float *)(param_1 + 0x15c));
      dStack_28 = (double)(1.0 / (*(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x15c)));
    }
    else if (cVar2 == '\x03') {
      dStack_18 = (double)(1.0 / *(float *)(param_1 + 0x134));
      dStack_28 = (double)(1.0 / (*(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x134)));
    }
    dVar14 = 1.0 / (double)uVar12;
    if ((bVar1 & 2) == 0) {
      dVar13 = _pow((double)*(ushort *)(param_1 + 0x140) * dVar14,dStack_18);
      dStack_20._0_2_ =
           (undefined2)(int)ROUND((float)((float10)dVar13 * (float10)uVar12 + (float10)0.5));
      *(undefined2 *)(param_1 + 0x14a) = dStack_20._0_2_;
      dVar14 = _pow((double)*(ushort *)(param_1 + 0x140) * dVar14,dStack_28);
      dStack_20._0_2_ =
           (undefined2)(int)ROUND((float)((float10)dVar14 * (float10)uVar12 + (float10)0.5));
      *(undefined2 *)(param_1 + 0x140) = dStack_20._0_2_;
    }
    else {
      dVar13 = _pow((double)*(ushort *)(param_1 + 0x13a) * dVar14,dStack_18);
      dStack_20._0_2_ =
           (undefined2)(int)ROUND((float)((float10)dVar13 * (float10)uVar12 + (float10)0.5));
      *(undefined2 *)(param_1 + 0x144) = dStack_20._0_2_;
      dVar13 = _pow((double)*(ushort *)(param_1 + 0x13c) * dVar14,dStack_18);
      dStack_20._0_2_ =
           (undefined2)(int)ROUND((float)((float10)dVar13 * (float10)uVar12 + (float10)0.5));
      *(undefined2 *)(param_1 + 0x146) = dStack_20._0_2_;
      dVar13 = _pow((double)*(ushort *)(param_1 + 0x13e) * dVar14,dStack_18);
      dStack_20._0_2_ =
           (undefined2)(int)ROUND((float)((float10)dVar13 * (float10)uVar12 + (float10)0.5));
      *(undefined2 *)(param_1 + 0x148) = dStack_20._0_2_;
      dVar13 = _pow((double)*(ushort *)(param_1 + 0x13a) * dVar14,dStack_28);
      dStack_20._0_2_ =
           (undefined2)(int)ROUND((float)((float10)dVar13 * (float10)uVar12 + (float10)0.5));
      *(undefined2 *)(param_1 + 0x13a) = dStack_20._0_2_;
      dVar13 = _pow((double)*(ushort *)(param_1 + 0x13c) * dVar14,dStack_28);
      dStack_20._0_2_ =
           (undefined2)(int)ROUND((float)((float10)dVar13 * (float10)uVar12 + (float10)0.5));
      *(undefined2 *)(param_1 + 0x13c) = dStack_20._0_2_;
      dVar14 = _pow((double)*(ushort *)(param_1 + 0x13e) * dVar14,dStack_28);
      dStack_20._0_2_ =
           (undefined2)(int)ROUND((float)((float10)dVar14 * (float10)uVar12 + (float10)0.5));
      *(undefined2 *)(param_1 + 0x13e) = dStack_20._0_2_;
    }
    goto LAB_007d67e8;
  }
  iVar8 = *(int *)(param_1 + 0x114);
  uVar6 = *(ushort *)(param_1 + 0x118);
  cVar2 = *(char *)(param_1 + 0x130);
  if (cVar2 == '\x02') {
    iVar11 = *(int *)(param_1 + 0x164);
    bVar10 = *(byte *)((uint)*(ushort *)(param_1 + 0x13e) + iVar11);
    uStack_44 = CONCAT11(*(undefined1 *)((uint)*(ushort *)(param_1 + 0x13c) + iVar11),
                         *(undefined1 *)(iVar11 + (uint)*(ushort *)(param_1 + 0x13a)));
    iVar11 = *(int *)(param_1 + 0x16c);
    uStack_40._0_1_ = *(byte *)(iVar11 + (uint)*(ushort *)(param_1 + 0x13a));
    dStack_20._0_1_ = *(byte *)(iVar11 + (uint)*(ushort *)(param_1 + 0x13c));
    dStack_28._0_1_ = *(byte *)(iVar11 + (uint)*(ushort *)(param_1 + 0x13e));
  }
  else {
    if (cVar2 == '\x01') {
      dStack_10 = (double)*(float *)(param_1 + 0x160);
LAB_007d63b9:
      dStack_20 = 1.0;
    }
    else if (cVar2 == '\x02') {
      dStack_10 = (double)(1.0 / *(float *)(param_1 + 0x15c));
      dStack_20 = (double)(1.0 / (*(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x15c)));
    }
    else {
      if (cVar2 != '\x03') {
        dStack_10 = 1.0;
        goto LAB_007d63b9;
      }
      dStack_10 = (double)(1.0 / *(float *)(param_1 + 0x134));
      dStack_20 = (double)(1.0 / (*(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x134)));
    }
    if (0.05 <= ABS(dStack_20 - 1.0)) {
      dVar14 = _pow((double)*(ushort *)(param_1 + 0x13a) * 0.00392156862745098,dStack_20);
      dVar13 = _pow((double)*(ushort *)(param_1 + 0x13c) * 0.00392156862745098,dStack_20);
      dStack_28._0_1_ = (byte)(int)ROUND((float)((float10)dVar13 * (float10)255.0 + (float10)0.5));
      uStack_44 = CONCAT11(dStack_28._0_1_,
                           (char)(int)ROUND((float)((float10)dVar14 * (float10)255.0 + (float10)0.5)
                                           ));
      dVar14 = _pow((double)*(ushort *)(param_1 + 0x13e) * 0.00392156862745098,dStack_20);
      uStack_40._0_1_ = (byte)(int)ROUND((float)((float10)dVar14 * (float10)255.0 + (float10)0.5));
      bVar10 = (byte)uStack_40;
    }
    else {
      uStack_44 = CONCAT11(*(undefined1 *)(param_1 + 0x13c),*(undefined1 *)(param_1 + 0x13a));
      bVar10 = *(byte *)(param_1 + 0x13e);
    }
    dVar14 = _pow((double)*(ushort *)(param_1 + 0x13a) * 0.00392156862745098,dStack_10);
    uStack_40._0_1_ = (byte)(int)ROUND((float)((float10)dVar14 * (float10)255.0 + (float10)0.5));
    dVar14 = _pow((double)*(ushort *)(param_1 + 0x13c) * 0.00392156862745098,dStack_10);
    dStack_20._0_1_ = (byte)(int)ROUND((float)((float10)dVar14 * (float10)255.0 + (float10)0.5));
    dVar14 = _pow((double)*(ushort *)(param_1 + 0x13e) * 0.00392156862745098,dStack_10);
    dStack_28._0_1_ = (byte)(int)ROUND((float)((float10)dVar14 * (float10)255.0 + (float10)0.5));
  }
  iVar11 = 0;
  if (uVar6 != 0) {
    pbVar7 = (byte *)(iVar8 + 2);
    do {
      if ((iVar11 < (int)(uint)*(ushort *)(param_1 + 0x11a)) &&
         (bVar3 = *(byte *)(iVar11 + *(int *)(param_1 + 0x188)), bVar3 != 0xff)) {
        if (bVar3 == 0) {
          *(undefined2 *)(pbVar7 + -2) = uStack_44;
          *pbVar7 = bVar10;
        }
        else {
          uVar12 = (uint)*(byte *)((uint)pbVar7[-2] + *(int *)(param_1 + 0x16c)) * (uint)bVar3 +
                   0x80 + (0xff - (uint)bVar3) * (uint)(byte)uStack_40 & 0xffff;
          pbVar7[-2] = *(byte *)(((int)((uVar12 >> 8) + uVar12) >> 8 & 0xffU) +
                                *(int *)(param_1 + 0x168));
          uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar11);
          uVar12 = *(byte *)((uint)pbVar7[-1] + *(int *)(param_1 + 0x16c)) * uVar12 + 0x80 +
                   (0xff - uVar12) * (uint)dStack_20._0_1_ & 0xffff;
          pbVar7[-1] = *(byte *)(((int)((uVar12 >> 8) + uVar12) >> 8 & 0xffU) +
                                *(int *)(param_1 + 0x168));
          uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar11);
          uVar12 = *(byte *)((uint)*pbVar7 + *(int *)(param_1 + 0x16c)) * uVar12 + 0x80 +
                   (0xff - uVar12) * (uint)dStack_28._0_1_ & 0xffff;
          *pbVar7 = *(byte *)(((int)((uVar12 >> 8) + uVar12) >> 8 & 0xffU) +
                             *(int *)(param_1 + 0x168));
        }
      }
      else {
        pbVar7[-2] = *(byte *)((uint)pbVar7[-2] + *(int *)(param_1 + 0x164));
        pbVar7[-1] = *(byte *)((uint)pbVar7[-1] + *(int *)(param_1 + 0x164));
        *pbVar7 = *(byte *)((uint)*pbVar7 + *(int *)(param_1 + 0x164));
      }
      iVar11 = iVar11 + 1;
      pbVar7 = pbVar7 + 3;
    } while (iVar11 < (int)(uint)uVar6);
  }
LAB_007d67e8:
  if (((*(byte *)(param_1 + 0x70) & 8) != 0) && (bVar1 == 3)) {
    iVar11 = 8 - (uint)*(byte *)(param_1 + 0x17c);
    iVar8 = 8 - (uint)*(byte *)(param_1 + 0x17d);
    iStack_34 = 8 - (uint)*(byte *)(param_1 + 0x17e);
    if ((iVar11 < 0) || (8 < iVar11)) {
      iVar11 = 0;
    }
    if ((iVar8 < 0) || (8 < iVar8)) {
      iVar8 = 0;
    }
    if ((iStack_34 < 0) || (8 < iStack_34)) {
      iStack_34 = 0;
    }
    if (*(ushort *)(param_1 + 0x118) != 0) {
      iVar9 = 0;
      uVar12 = (uint)*(ushort *)(param_1 + 0x118);
      do {
        pbVar7 = (byte *)(*(int *)(param_1 + 0x114) + iVar9);
        *pbVar7 = *pbVar7 >> ((byte)iVar11 & 0x1f);
        bStack_30 = (byte)iVar8;
        pbVar7 = (byte *)(*(int *)(param_1 + 0x114) + 1 + iVar9);
        *pbVar7 = *pbVar7 >> (bStack_30 & 0x1f);
        pbVar7 = (byte *)(*(int *)(param_1 + 0x114) + 2 + iVar9);
        iVar9 = iVar9 + 3;
        *pbVar7 = *pbVar7 >> ((byte)iStack_34 & 0x1f);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  return;
}

