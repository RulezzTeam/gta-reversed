/*
 * Decompiled function
 * Entry address: 0x14c2a38
 * Signature: undefined FUN_014c2a38(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c4530 @ 0x14c4530 | (global)
 * CALLEE: FUN_014c43f5 @ 0x14c43f5 | (global)
 * CALLEE: FUN_014c43ec @ 0x14c43ec | (global)
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_014c2a38(byte *param_1,int *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar7;
  uint uStack_c;
  byte *pbStack_8;
  
  uStack_c = 0;
  bVar6 = *param_1;
  pbVar1 = param_1;
  while( true ) {
    pbStack_8 = pbVar1 + 1;
    if (_DAT_10009724 < 2) {
      uVar2 = *(byte *)(_DAT_10009518 + (uint)bVar6 * 2) & 8;
    }
    else {
      uVar2 = FUN_014c4530(bVar6,8);
    }
    if (uVar2 == 0) break;
    bVar6 = *pbStack_8;
    pbVar1 = pbStack_8;
  }
  if (bVar6 == 0x2d) {
    param_4 = param_4 | 2;
LAB_014c2a93:
    bVar6 = *pbStack_8;
    pbStack_8 = pbVar1 + 2;
  }
  else if (bVar6 == 0x2b) goto LAB_014c2a93;
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (bVar6 != 0x30) {
      param_3 = 10;
      goto LAB_014c2afd;
    }
    if ((*pbStack_8 != 0x78) && (*pbStack_8 != 0x58)) {
      param_3 = 8;
      goto LAB_014c2afd;
    }
    param_3 = 0x10;
  }
  if (((param_3 == 0x10) && (bVar6 == 0x30)) && ((*pbStack_8 == 0x78 || (*pbStack_8 == 0x58)))) {
    bVar6 = pbStack_8[1];
    pbStack_8 = pbStack_8 + 2;
  }
LAB_014c2afd:
  uVar2 = (uint)(0xffffffff / (ulonglong)param_3);
  do {
    uVar7 = (uint)bVar6;
    if (_DAT_10009724 < 2) {
      uVar3 = *(byte *)(_DAT_10009518 + uVar7 * 2) & 4;
    }
    else {
      uVar3 = FUN_014c4530(uVar7,4);
    }
    if (uVar3 == 0) {
      if (_DAT_10009724 < 2) {
        uVar7 = *(ushort *)(_DAT_10009518 + uVar7 * 2) & 0x103;
      }
      else {
        uVar7 = FUN_014c4530(uVar7,0x103);
      }
      if (uVar7 == 0) {
LAB_014c2ba9:
        pbStack_8 = pbStack_8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (int *)0x0) {
            pbStack_8 = param_1;
          }
          uStack_c = 0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && (0x80000000 < uStack_c)) ||
                  (((param_4 & 2) == 0 && (0x7fffffff < uStack_c)))))))) {
          puVar5 = (undefined4 *)FUN_014c43ec();
          *puVar5 = 0x22;
          if ((param_4 & 1) == 0) {
            uStack_c = ((param_4 & 2) != 0) + 0x7fffffff;
          }
          else {
            uStack_c = 0xffffffff;
          }
        }
        if (param_2 != (int *)0x0) {
          *param_2 = (int)pbStack_8;
        }
        if ((param_4 & 2) == 0) {
          return uStack_c;
        }
        return -uStack_c;
      }
      iVar4 = FUN_014c43f5((int)(char)bVar6);
      uVar7 = iVar4 - 0x37;
    }
    else {
      uVar7 = (int)(char)bVar6 - 0x30;
    }
    if (param_3 <= uVar7) goto LAB_014c2ba9;
    if ((uStack_c < uVar2) ||
       ((uStack_c == uVar2 && (uVar7 <= (uint)(0xffffffff % (ulonglong)param_3))))) {
      uStack_c = uStack_c * param_3 + uVar7;
      param_4 = param_4 | 8;
    }
    else {
      param_4 = param_4 | 0xc;
    }
    bVar6 = *pbStack_8;
    pbStack_8 = pbStack_8 + 1;
  } while( true );
}

