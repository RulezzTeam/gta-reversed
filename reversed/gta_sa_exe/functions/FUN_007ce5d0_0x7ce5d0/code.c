/*
 * Decompiled function
 * Entry address: 0x7ce5d0
 * Signature: undefined FUN_007ce5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: byte * | byte
 */

undefined4 FUN_007ce5d0(uint param_1,int param_2,ushort *param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  uVar6 = *(uint *)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 0xc) | param_4 << 8;
  pbVar7 = (byte *)(*(int *)(param_1 + 0x10) * param_2 + *(int *)(param_1 + 0x14));
  if (uVar4 < 0x809) {
    if (uVar4 == 0x808) {
      for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)param_3;
        param_3 = param_3 + 2;
        pbVar7 = pbVar7 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar7 = (byte)*param_3;
        param_3 = (ushort *)((int)param_3 + 1);
        pbVar7 = pbVar7 + 1;
      }
      return 1;
    }
    param_1 = uVar6;
    if (uVar4 < 0x405) {
      if (uVar4 != 0x404) {
        if ((uVar4 == 0x104) || (uVar4 == 0x108)) {
          iVar2 = 7;
          bVar3 = (byte)*param_3;
          pbVar8 = (byte *)((int)param_3 + 1);
          if (uVar6 == 0) {
            return 1;
          }
          do {
            *pbVar7 = bVar3 >> ((byte)iVar2 & 0x1f) & 1;
            pbVar7 = pbVar7 + 1;
            iVar2 = iVar2 + -1;
            if (iVar2 < 0) {
              bVar3 = *pbVar8;
              iVar2 = 7;
              pbVar8 = pbVar8 + 1;
            }
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
          return 1;
        }
        if (uVar4 == 0x120) {
          iVar5 = 7;
          pbVar8 = (byte *)((int)param_3 + 1);
          param_3 = (ushort *)(uint)(byte)*param_3;
          if (uVar6 == 0) {
            return 1;
          }
          do {
            bVar3 = (byte)iVar5;
            iVar5 = iVar5 + -1;
            *(undefined4 *)pbVar7 =
                 *(undefined4 *)(iVar2 + ((uint)param_3 >> (bVar3 & 0x1f) & 1) * 4);
            if (iVar5 < 0) {
              iVar5 = 7;
              param_3 = (ushort *)(uint)*pbVar8;
              pbVar8 = pbVar8 + 1;
            }
            param_1 = param_1 - 1;
            pbVar7 = pbVar7 + 4;
          } while (param_1 != 0);
          return 1;
        }
LAB_007ce8a2:
        uStack_8 = 0x19d;
        uStack_4 = FUN_008088d0(0x80000008);
        FUN_00808820(&uStack_8);
        return 0;
      }
    }
    else if (uVar4 != 0x408) {
      if (uVar4 == 0x420) {
        iVar5 = 4;
        pbVar8 = (byte *)((int)param_3 + 1);
        param_3 = (ushort *)(uint)(byte)*param_3;
        if (uVar6 == 0) {
          return 1;
        }
        do {
          bVar3 = (byte)iVar5;
          iVar5 = iVar5 + -4;
          *(undefined4 *)pbVar7 =
               *(undefined4 *)(iVar2 + ((uint)param_3 >> (bVar3 & 0x1f) & 0xf) * 4);
          if (iVar5 < 0) {
            iVar5 = 4;
            param_3 = (ushort *)(uint)*pbVar8;
            pbVar8 = pbVar8 + 1;
          }
          param_1 = param_1 - 1;
          pbVar7 = pbVar7 + 4;
        } while (param_1 != 0);
        return 1;
      }
      goto LAB_007ce8a2;
    }
    iVar2 = 4;
    bVar3 = (byte)*param_3;
    pbVar8 = (byte *)((int)param_3 + 1);
    if (uVar6 != 0) {
      do {
        *pbVar7 = bVar3 >> ((byte)iVar2 & 0x1f) & 0xf;
        pbVar7 = pbVar7 + 1;
        iVar2 = iVar2 + -4;
        if (iVar2 < 0) {
          bVar3 = *pbVar8;
          iVar2 = 4;
          pbVar8 = pbVar8 + 1;
        }
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      return 1;
    }
  }
  else if (uVar4 < 0x1021) {
    if (uVar4 == 0x1020) {
      if (uVar6 != 0) {
        pbVar7 = pbVar7 + 2;
        do {
          uVar1 = *param_3;
          pbVar7[1] = 0xff;
          param_3 = param_3 + 1;
          pbVar7[-2] = (byte)(uVar1 >> 8) & 0xf8;
          pbVar7[-1] = (byte)((int)(uint)uVar1 >> 3) & 0xfc;
          *pbVar7 = (char)uVar1 << 3;
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 4;
        } while (uVar6 != 0);
        return 1;
      }
    }
    else if (uVar4 == 0x820) {
      if (uVar6 != 0) {
        do {
          uVar1 = *param_3;
          param_3 = (ushort *)((int)param_3 + 1);
          uVar6 = uVar6 - 1;
          *(undefined4 *)pbVar7 = *(undefined4 *)(iVar2 + (uint)(byte)uVar1 * 4);
          pbVar7 = pbVar7 + 4;
        } while (uVar6 != 0);
        return 1;
      }
    }
    else {
      if (uVar4 != 0xf20) goto LAB_007ce8a2;
      if (uVar6 != 0) {
        pbVar7 = pbVar7 + 2;
        do {
          uVar1 = *param_3;
          pbVar7[1] = 0xff;
          param_3 = param_3 + 1;
          pbVar7[-2] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pbVar7[-1] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          *pbVar7 = (char)uVar1 << 3;
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 4;
        } while (uVar6 != 0);
        return 1;
      }
    }
  }
  else if (uVar4 == 0x1820) {
    if (param_5 == 0) {
      if (uVar6 != 0) {
        pbVar7 = pbVar7 + 1;
        do {
          pbVar7[1] = (byte)*param_3;
          *pbVar7 = *(byte *)((int)param_3 + 1);
          uVar1 = param_3[1];
          pbVar7[2] = 0xff;
          pbVar7[-1] = (byte)uVar1;
          param_3 = (ushort *)((int)param_3 + 3);
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 4;
        } while (uVar6 != 0);
      }
    }
    else if (uVar6 != 0) {
      pbVar7 = pbVar7 + 2;
      do {
        pbVar7[-2] = (byte)*param_3;
        pbVar7[-1] = *(byte *)((int)param_3 + 1);
        uVar1 = param_3[1];
        pbVar7[1] = 0xff;
        *pbVar7 = (byte)uVar1;
        param_3 = (ushort *)((int)param_3 + 3);
        uVar6 = uVar6 - 1;
        pbVar7 = pbVar7 + 4;
      } while (uVar6 != 0);
      return 1;
    }
  }
  else {
    if (uVar4 != 0x2020) goto LAB_007ce8a2;
    if (uVar6 != 0) {
      pbVar7 = pbVar7 + 2;
      do {
        pbVar7[-2] = (byte)*param_3;
        pbVar7[-1] = *(byte *)((int)param_3 + 1);
        uVar1 = param_3[1];
        pbVar7[1] = 0xff;
        *pbVar7 = (byte)uVar1;
        param_3 = param_3 + 2;
        uVar6 = uVar6 - 1;
        pbVar7 = pbVar7 + 4;
      } while (uVar6 != 0);
      return 1;
    }
  }
  return 1;
}

