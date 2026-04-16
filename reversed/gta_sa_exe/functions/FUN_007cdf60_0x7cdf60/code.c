/*
 * Decompiled function
 * Entry address: 0x7cdf60
 * Signature: undefined FUN_007cdf60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_008026e0 @ 0x8026e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ce5d0 @ 0x7ce5d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: uint[4] | uint[4
 * TYPE: short | short
 */

int FUN_007cdf60(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iStack_450;
  uint uStack_44c;
  undefined4 uStack_448;
  int iStack_444;
  int iStack_440;
  uint auStack_43c [4];
  int iStack_42c;
  int iStack_424;
  int iStack_420;
  short sStack_41a;
  int iStack_418;
  undefined1 auStack_404 [4];
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  int iStack_3f4;
  int iStack_3e4;
  
  iVar2 = FUN_007ecef0(2,1,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iStack_440 = iVar2;
  iVar3 = FUN_007ec9d0(iVar2,auStack_43c,4);
  if (iVar3 != 4) {
    FUN_007ece20(iVar2,0);
    return 0;
  }
  if ((auStack_43c[0] & 0xffff) != 0x4d42) {
    FUN_007ece20(iVar2,0);
    return 0;
  }
  iVar4 = FUN_007ec9d0(iVar2,(int)&uStack_400 + 2,0xe);
  iVar3 = iStack_3f4;
  if (iVar4 != 0xe) {
    FUN_007ece20(iVar2,0);
    return 0;
  }
  iStack_42c = uStack_3f8;
  iVar4 = iStack_3f4 + -4;
  iVar5 = FUN_007ec9d0(iVar2,&uStack_400,iVar4);
  if (iVar5 != iVar4) {
    FUN_007ece20(iVar2,0);
    return 0;
  }
  iStack_450 = iVar3 + 0xe;
  if (iVar3 == 0xc) {
    iStack_424 = (int)(short)uStack_400;
    iStack_420 = (int)uStack_400._2_2_;
    sStack_41a = uStack_3fc._2_2_;
    iStack_418 = 0;
LAB_007ce0fc:
    iVar4 = 1 << ((byte)sStack_41a & 0x1f);
  }
  else {
    iStack_424 = uStack_400;
    iStack_420 = uStack_3fc;
    sStack_41a = uStack_3f8._2_2_;
    iStack_418 = iStack_3f4;
    if (iStack_3f4 == 2) {
      uStack_44c = 0x19d;
      uStack_448 = FUN_008088d0(0x80000009);
      goto LAB_007ce0c7;
    }
    if ((iStack_3e4 < 1) ||
       (iVar4 = iStack_3e4, 1 << ((byte)((uint)uStack_3f8 >> 0x10) & 0x1f) < iStack_3e4))
    goto LAB_007ce0fc;
  }
  iStack_444 = (int)sStack_41a;
  if ((iStack_444 == 1) || (iStack_444 == 4)) {
    uVar6 = 4;
  }
  else if (iStack_444 == 8) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0x20;
  }
  iVar5 = FUN_008026e0(iStack_424,iStack_420,uVar6);
  if (iVar5 == 0) {
    FUN_007ece20(iVar2,0);
    return 0;
  }
  iVar7 = FUN_008027a0(iVar5);
  if (iVar7 != 0) {
    if (sStack_41a < 9) {
      iVar7 = *(int *)(iVar5 + 0x18);
      if (iVar3 == 0xc) {
        iStack_450 = iVar4 * 3;
        iVar3 = FUN_007ec9d0(iVar2,&uStack_400,iStack_450);
        if (iVar3 != iStack_450) {
          FUN_007ece20(iVar2,0);
          return 0;
        }
        iStack_450 = iStack_450 + 0x1a;
        if (0 < iVar4) {
          puVar8 = (undefined1 *)(iVar7 + 2);
          puVar10 = (undefined1 *)((int)&uStack_400 + 1);
          do {
            puVar8[-2] = puVar10[1];
            puVar8[-1] = *puVar10;
            *puVar8 = puVar10[-1];
            puVar8[1] = 0xff;
            puVar8 = puVar8 + 4;
            iVar4 = iVar4 + -1;
            puVar10 = puVar10 + 3;
          } while (iVar4 != 0);
        }
      }
      else {
        if (iVar3 != 0x28) {
          uStack_44c = 0x19d;
          uStack_448 = FUN_008088d0(0x80000009);
LAB_007ce0c7:
          FUN_00808820(&uStack_44c);
LAB_007ce0cf:
          FUN_007ece20(iVar2,0);
          return 0;
        }
        iStack_450 = iVar4 * 4;
        iVar3 = FUN_007ec9d0(iVar2,&uStack_400,iStack_450);
        if (iVar3 != iStack_450) {
          FUN_007ece20(iVar2,0);
          return 0;
        }
        iStack_450 = iStack_450 + 0x36;
        iVar3 = 0;
        if (0 < iVar4) {
          puVar8 = (undefined1 *)(iVar7 + 2);
          do {
            iVar3 = iVar3 + 1;
            puVar8[-2] = puVar8[(int)&uStack_400 - iVar7];
            puVar8[-1] = auStack_404[iVar3 * 4 + 1];
            *puVar8 = auStack_404[iVar3 * 4];
            puVar8[1] = 0xff;
            puVar8 = puVar8 + 4;
          } while (iVar3 < iVar4);
        }
      }
    }
    iVar3 = FUN_007ecd00(iVar2,iStack_42c - iStack_450);
    if (iVar3 != 0) {
      iVar2 = iStack_444 * iStack_424 + 7;
      uVar11 = iStack_424 + 7;
      iVar4 = (int)(iStack_444 + 7 + (iStack_444 + 7 >> 0x1f & 7U)) >> 3;
      uVar12 = ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) + 3U & 0xfffffffc;
      iVar3 = (**(code **)(DAT_00c97b24 + 0x134))((uVar11 & 0xfffffff8) * iVar4,0x10000);
      if (iVar3 == 0) {
        uStack_44c = 0x19d;
        uStack_448 = FUN_008088d0(0x80000013,(uVar11 & 0xfffffff8) * iVar4);
        FUN_00808820(&uStack_44c);
LAB_007ce531:
        FUN_00802740(iVar5);
        FUN_007ece20(iStack_440,0);
        return 0;
      }
      if (((iStack_418 == 0) || (sStack_41a == 0x18)) || (sStack_41a == 0x20)) {
        iVar4 = 0;
        iVar2 = iStack_420;
        if (0 < iStack_420) {
          do {
            uVar11 = FUN_007ec9d0(iStack_440,iVar3,uVar12);
            if (uVar11 != uVar12) {
              (**(code **)(DAT_00c97b24 + 0x138))(iVar3);
              FUN_00802740(iVar5);
              iVar2 = iStack_440;
              goto LAB_007ce0cf;
            }
            FUN_007ce5d0(iVar5,iVar2 + -1,iVar3,iStack_444,0);
            iVar4 = iVar4 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar4 < iStack_420);
        }
      }
      else {
        if (iStack_418 != 1) {
          uStack_44c = 0x19d;
          uStack_448 = FUN_008088d0(0x80000009);
          FUN_00808820(&uStack_44c);
          (**(code **)(DAT_00c97b24 + 0x138))(iVar3);
          goto LAB_007ce531;
        }
        iStack_450 = 0;
        if (0 < iStack_420) {
          do {
            iVar4 = 0;
            while( true ) {
              while( true ) {
                iVar2 = iStack_440;
                iVar9 = FUN_007ec9d0(iStack_440,&uStack_44c,2);
                iVar7 = iStack_420;
                if (iVar9 != 2) goto LAB_007ce4e5;
                bVar1 = (byte)(uStack_44c >> 8);
                if ((char)uStack_44c == '\0') break;
                pbVar13 = (byte *)(iVar3 + iVar4);
                for (uVar11 = (uStack_44c & 0xff) >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *(uint *)pbVar13 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1));
                  pbVar13 = pbVar13 + 4;
                }
                for (uVar11 = uStack_44c & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *pbVar13 = bVar1;
                  pbVar13 = pbVar13 + 1;
                }
                iVar4 = iVar4 + (uStack_44c & 0xff);
              }
              if (bVar1 < 3) break;
              uVar11 = uStack_44c >> 8 & 0xff;
              uVar12 = FUN_007ec9d0(iVar2,iVar3 + iVar4,uVar11);
              if (uVar12 != uVar11) {
                (**(code **)(DAT_00c97b24 + 0x138))(iVar3);
                FUN_00802740(iVar5);
                goto LAB_007ce0cf;
              }
              iVar4 = iVar4 + (uStack_44c >> 8 & 0xff);
              if (((uStack_44c >> 8 & 1) != 0) &&
                 (iVar7 = FUN_007ec9d0(iVar2,&uStack_44c,1), iVar7 != 1)) {
                (**(code **)(DAT_00c97b24 + 0x138))(iVar3);
                FUN_00802740(iVar5);
                goto LAB_007ce0cf;
              }
            }
            if (bVar1 != 0) {
              if (bVar1 != 1) {
LAB_007ce4e5:
                (**(code **)(DAT_00c97b24 + 0x138))(iVar3);
                FUN_00802740(iVar5);
                goto LAB_007ce0cf;
              }
              iStack_450 = iStack_420 + -1;
            }
            FUN_007ce5d0(iVar5,(iStack_420 - iStack_450) + -1,iVar3,iStack_444,1);
            iStack_450 = iStack_450 + 1;
          } while (iStack_450 < iVar7);
        }
      }
      (**(code **)(DAT_00c97b24 + 0x138))(iVar3);
      FUN_007ece20(iStack_440,0);
      return iVar5;
    }
  }
  FUN_00802740(iVar5);
  FUN_007ece20(iVar2,0);
  return 0;
}

