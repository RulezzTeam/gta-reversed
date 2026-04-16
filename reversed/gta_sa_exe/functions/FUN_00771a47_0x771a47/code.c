/*
 * Decompiled function
 * Entry address: 0x771a47
 * Signature: undefined FUN_00771a47(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00784a6d @ 0x784a6d | (global)
 * CALLEE: _isalpha @ 0x8226d6 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: FUN_00771724 @ 0x771724 | (global)
 * TYPE: byte[16] | byte[16
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: char * | char
 */

int FUN_00771a47(int param_1,int param_2)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_ECX;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  char *pcVar11;
  byte abStack_40 [16];
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  byte *pbStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  int iStack_c;
  uint uStack_8;
  
  pbVar7 = *(byte **)(param_1 + 8);
  bVar1 = *pbVar7;
  iStack_c = 0;
  uStack_8 = 0;
  uStack_14 = 0;
  uStack_2c = 0;
  iStack_30 = 1;
  iStack_24 = 0;
  iStack_28 = 0;
  pbStack_1c = pbVar7;
  pbStack_18 = pbVar7;
  pbStack_20 = pbVar7;
  do {
    if (bVar1 == 0) {
      if (((((((in_ECX[0x1e] == 0) || (iStack_c == 3)) || (iStack_c == 5)) ||
            ((iStack_c == 6 || (iStack_c == 8)))) ||
           ((iStack_c == 9 || ((iStack_c == 4 || (iStack_c == 0xf)))))) || (iStack_c == 0x12)) ||
         (iStack_c == 0x13)) {
LAB_00771ea5:
        pvVar2 = operator_new(0x2c);
        if (pvVar2 == (void *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00784a6d(iStack_c,uStack_14,uStack_8,uStack_2c,0);
        }
        if (iVar3 != 0) {
          if (param_2 == 0) {
            return iVar3;
          }
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_2 + 0x28);
          *(undefined4 *)(param_2 + 0x28) = 0;
          return iVar3;
        }
      }
      else {
        FUN_0076eb84(*in_ECX,param_1,0x7d5,
                     "temporary and constant registers are not allowed in assembly fragments");
LAB_00771afd:
        in_ECX[0x13] = 1;
        pvVar2 = operator_new(0x2c);
        if (pvVar2 != (void *)0x0) {
          iVar3 = FUN_00784a6d(0xffffffff,0,0,0,0);
          return iVar3;
        }
      }
      return 0;
    }
    while ((*pbVar7 != 0 && (*pbVar7 != 0x5f))) {
      pbVar7 = pbVar7 + 1;
      pbStack_18 = pbVar7;
    }
    uVar4 = (int)pbVar7 - (int)pbStack_20;
    if (0xf < uVar4) goto LAB_00771e76;
    pbVar8 = pbStack_20;
    pbVar9 = abStack_40;
    puStack_10 = in_ECX;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
      pbVar8 = pbVar8 + 4;
      pbVar9 = pbVar9 + 4;
    }
    bVar1 = *pbVar7;
    for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pbVar9 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar9 = pbVar9 + 1;
    }
    abStack_40[uVar4] = 0;
    if (bVar1 != 0) {
      pbVar7 = pbVar7 + 1;
      pbStack_18 = pbVar7;
    }
    pbStack_20 = pbVar7;
    if (iStack_30 != 0) {
      pbVar7 = abStack_40;
      if (abStack_40[0] == 0) {
LAB_00771b9d:
        uStack_8 = 0xffffffff;
      }
      else {
        do {
          iVar3 = _isalpha((int)(char)*pbVar7);
          if (iVar3 == 0) break;
          pbVar7 = pbVar7 + 1;
        } while (*pbVar7 != 0);
        if (*pbVar7 == 0) goto LAB_00771b9d;
        uStack_8 = _atol((char *)pbVar7);
      }
      if (*pbVar7 != 0) {
        *pbVar7 = 0;
        pbVar7 = pbVar7 + 1;
      }
      bVar1 = *pbVar7;
      if (bVar1 != 0) {
        do {
          iVar3 = _isdigit((int)(char)bVar1);
          if (iVar3 == 0) break;
          pbVar7 = pbVar7 + 1;
          bVar1 = *pbVar7;
        } while (bVar1 != 0);
        in_ECX = puStack_10;
        if (*pbVar7 != 0) goto LAB_00771e76;
      }
      iVar3 = 0;
      uVar4 = 0;
      do {
        pbVar8 = *(byte **)((int)&PTR_DAT_00879450 + uVar4);
        pbVar7 = abStack_40;
        do {
          bVar1 = *pbVar7;
          bVar10 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00771bfe:
            iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_00771c05;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar10 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00771bfe;
          pbVar7 = pbVar7 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_00771c05:
        if (iVar5 == 0) break;
        uVar4 = uVar4 + 0x48;
        iVar3 = iVar3 + 1;
      } while (uVar4 < 0x5e8);
      in_ECX = puStack_10;
      if (iVar3 != 0x15) {
        iVar5 = puStack_10[0xe];
        uVar4 = *(uint *)(&DAT_00879458 + (iVar5 + iVar3 * 0x12) * 4);
        if (uVar4 != 0xffffffff) {
          if ((int)uVar4 < 0) {
            if (uStack_8 == 0xffffffff) {
              if (param_2 == 0) goto LAB_00771e76;
              uStack_8 = *(uint *)(param_2 + 0x18);
            }
            else if (param_2 != 0) {
              uStack_8 = uStack_8 + *(int *)(param_2 + 0x18);
            }
            uVar4 = -uVar4;
          }
          else if (param_2 != 0) goto LAB_00771e76;
          if (uStack_8 == 0xffffffff) {
            if (uVar4 == 0) {
              uStack_8 = 0;
LAB_00771c98:
              iStack_c = (&DAT_00879454)[iVar3 * 0x12];
              uStack_2c = (&DAT_00879494)[iVar3 * 0x12];
              if (iStack_c == 2) {
                uVar4 = uStack_8 & 0x1fff;
                if (uVar4 < 0x800) {
                  iStack_c = 2;
                }
                else if (uVar4 < 0x1000) {
                  iStack_c = 0xb;
                }
                else if (uVar4 < 0x1800) {
                  iStack_c = 0xc;
                }
                else if (uVar4 < 0x2000) {
                  iStack_c = 0xd;
                }
                uStack_8 = uStack_8 & 0x7ff;
              }
              else if (iStack_c == -3) {
                iStack_c = 4;
LAB_00771d15:
                uStack_8 = 0;
              }
              else if (iStack_c == -4) {
                iStack_c = 4;
                uStack_8 = 2;
              }
              else {
                if (iStack_c == -5) {
                  iStack_c = 4;
                }
                else {
                  if (iStack_c == -6) {
                    iStack_c = 0x11;
                    goto LAB_00771d15;
                  }
                  if (iStack_c != -7) goto LAB_00771d5a;
                  iStack_c = 0x11;
                }
                uStack_8 = 1;
              }
LAB_00771d5a:
              iStack_30 = 0;
              if ((5 < iVar5) && (iVar5 < 10)) {
                iStack_24 = 1;
              }
              pbVar7 = pbStack_18;
              if (((3 < iVar5) && (iVar5 < 6)) || ((0xc < iVar5 && (iVar5 < 0xf)))) {
                iStack_28 = 1;
              }
              goto LAB_00771d8c;
            }
          }
          else if (((param_2 != 0) && (*(int *)(param_2 + 0x28) != 0)) || (uStack_8 < uVar4))
          goto LAB_00771c98;
        }
      }
LAB_00771e76:
      if (in_ECX[0x1e] != 0) {
        iVar3 = FUN_00771724(*in_ECX,in_ECX[0x1f],param_1,pbStack_1c,param_2,&iStack_c,&uStack_14,
                             &uStack_8);
        if (iVar3 < 0) goto LAB_00771afd;
        goto LAB_00771ea5;
      }
      if (param_2 == 0) {
        pcVar11 = "invalid register \'%s\'";
      }
      else {
        if (*(int *)(param_2 + 0x28) == 0) {
          FUN_0076eb84(*in_ECX,param_1,0x7d5,"invalid register \'%s[%u]\'",pbStack_1c,
                       *(undefined4 *)(param_2 + 0x18));
          goto LAB_00771afd;
        }
        if (*(int *)(*(int *)(param_2 + 0x28) + 0x10) == -1) goto LAB_00771afd;
        pcVar11 = "invalid register \'%s[...]\'";
      }
      FUN_0076eb84(*in_ECX,param_1,0x7d5,pcVar11,pbStack_1c);
      goto LAB_00771afd;
    }
    if (iStack_24 == 0) {
LAB_00771e4b:
      in_ECX = puStack_10;
      if (iStack_28 != 0) {
        iVar3 = 4;
        bVar10 = true;
        pbVar8 = abStack_40;
        pbVar9 = &DAT_00879c28;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar10 = *pbVar8 == *pbVar9;
          pbVar8 = pbVar8 + 1;
          pbVar9 = pbVar9 + 1;
        } while (bVar10);
        if (bVar10) {
          uStack_14 = 0xb000000;
          iStack_28 = 0;
          goto LAB_00771d8c;
        }
      }
      goto LAB_00771e76;
    }
    iVar3 = 5;
    bVar10 = true;
    pbVar8 = abStack_40;
    pbVar9 = &DAT_0087a4a0;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar10 = *pbVar8 == *pbVar9;
      pbVar8 = pbVar8 + 1;
      pbVar9 = pbVar9 + 1;
    } while (bVar10);
    if (bVar10) {
      uStack_14 = 0x2000000;
    }
    else {
      iVar3 = 4;
      bVar10 = true;
      pbVar8 = abStack_40;
      pbVar9 = &DAT_0087a49c;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar10 = *pbVar8 == *pbVar9;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar10);
      if (bVar10) {
        uStack_14 = 0x4000000;
      }
      else {
        iVar3 = 3;
        bVar10 = true;
        pbVar8 = abStack_40;
        pbVar9 = &DAT_00879ea4;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar10 = *pbVar8 == *pbVar9;
          pbVar8 = pbVar8 + 1;
          pbVar9 = pbVar9 + 1;
        } while (bVar10);
        if (bVar10) {
          uStack_14 = 0x7000000;
        }
        else {
          iVar3 = 3;
          bVar10 = true;
          pbVar8 = abStack_40;
          pbVar9 = &DAT_0087a498;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar10 = *pbVar8 == *pbVar9;
            pbVar8 = pbVar8 + 1;
            pbVar9 = pbVar9 + 1;
          } while (bVar10);
          if (!bVar10) {
            iVar3 = 3;
            bVar10 = true;
            pbVar8 = abStack_40;
            pbVar9 = &DAT_0087a494;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar10 = *pbVar8 == *pbVar9;
              pbVar8 = pbVar8 + 1;
              pbVar9 = pbVar9 + 1;
            } while (bVar10);
            if (!bVar10) {
              iVar3 = 3;
              bVar10 = true;
              pbVar8 = abStack_40;
              pbVar9 = &DAT_0087a490;
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar10 = *pbVar8 == *pbVar9;
                pbVar8 = pbVar8 + 1;
                pbVar9 = pbVar9 + 1;
              } while (bVar10);
              if (!bVar10) {
                iVar3 = 3;
                bVar10 = true;
                pbVar8 = abStack_40;
                pbVar9 = &DAT_0087a48c;
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar10 = *pbVar8 == *pbVar9;
                  pbVar8 = pbVar8 + 1;
                  pbVar9 = pbVar9 + 1;
                } while (bVar10);
                if (!bVar10) goto LAB_00771e4b;
              }
              uStack_14 = 0xa000000;
              goto LAB_00771e43;
            }
          }
          uStack_14 = 0x9000000;
        }
      }
    }
LAB_00771e43:
    iStack_24 = 0;
LAB_00771d8c:
    bVar1 = *pbVar7;
    in_ECX = puStack_10;
  } while( true );
}

