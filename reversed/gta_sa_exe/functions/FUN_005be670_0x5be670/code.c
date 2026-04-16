/*
 * Decompiled function
 * Entry address: 0x5be670
 * Signature: undefined FUN_005be670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00743d10 @ 0x743d10 | (global)
 * CALLEE: FUN_005bcf30 @ 0x5bcf30 | (global)
 * CALLEE: FUN_0061db30 @ 0x61db30 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_004d3a20 @ 0x4d3a20 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined1[36] | undefined1[36
 * TYPE: undefined1[32] | undefined1[32
 * TYPE: char[32] | char[32
 * TYPE: byte[32] | byte[32
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1[4] | undefined1[4
 */

void FUN_005be670(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  FILE *_File;
  char *_Src;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined2 auStack_d8 [2];
  undefined2 auStack_d4 [2];
  undefined2 auStack_d0 [2];
  undefined4 uStack_cc;
  undefined2 auStack_c8 [2];
  undefined1 auStack_c4 [4];
  undefined2 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  FILE *pFStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined2 auStack_98 [2];
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  byte abStack_88 [32];
  char acStack_68 [32];
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [36];
  
  _File = (FILE *)thunk_FUN_008232d8("DATA\\WEAPON.DAT");
  pFStack_b0 = _File;
  _Src = (char *)FUN_00536f80(_File);
  while (_Src != (char *)0x0) {
    if ((*_Src != '\0') && (*_Src != '#')) {
      acStack_68[0] = '\0';
      auStack_48[0] = 0;
      auStack_28[0] = 0;
      abStack_88[0] = 0;
      cVar1 = *_Src;
      if (cVar1 == -0x5d) {
        _sscanf(_Src,"%s %s %s %f %f %d %d %d %s %d %x %s",auStack_90,acStack_68,auStack_48,
                &uStack_118,&uStack_114,&iStack_10c,&uStack_104,&uStack_100,auStack_28,auStack_c4,
                &uStack_108);
        iVar4 = FUN_00743d10(acStack_68);
        uVar5 = FUN_005bcf30(auStack_48);
        (&DAT_00c8aabc)[iVar4 * 0x1c] = uStack_118;
        (&DAT_00c8aab8)[iVar4 * 0x1c] = uVar5;
        (&DAT_00c8aac8)[iVar4 * 0x1c] = uStack_104;
        (&DAT_00c8aac0)[iVar4 * 0x1c] = uStack_114;
        (&DAT_00c8aac4)[iVar4 * 0x1c] = iStack_10c;
        (&DAT_00c8aacc)[iVar4 * 0x1c] = uStack_100;
        (&DAT_00c8ab27)[iVar4 * 0x70] = auStack_c4[0];
        uVar3 = FUN_0061db30();
        (&DAT_00c8ab26)[iVar4 * 0x70] = uVar3;
        (&DAT_00c8aad0)[iVar4 * 0x1c] = uStack_108;
        iVar6 = _strncmp((char *)abStack_88,"null",4);
        if ((iVar6 != 0) && (iVar6 = 0, 0 < DAT_00b4ea28)) {
          do {
            pbVar7 = (byte *)FUN_004d3a20();
            pbVar10 = abStack_88;
            do {
              bVar2 = *pbVar10;
              bVar11 = bVar2 < *pbVar7;
              if (bVar2 != *pbVar7) {
LAB_005be834:
                iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                goto LAB_005be839;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar10[1];
              bVar11 = bVar2 < pbVar7[1];
              if (bVar2 != pbVar7[1]) goto LAB_005be834;
              pbVar10 = pbVar10 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar2 != 0);
            iVar8 = 0;
LAB_005be839:
            if (iVar8 == 0) {
              (&DAT_00c8aad4)[iVar4 * 0x1c] = iVar6;
              break;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < DAT_00b4ea28);
        }
LAB_005bec3e:
        if (0 < iStack_10c) {
          *(int *)((&DAT_00a9b0c8)[iStack_10c] + 0x24) = iVar4;
        }
      }
      else if (cVar1 == '$') {
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_e0 = 0;
        uStack_ec = 0;
        _sscanf(_Src,
                "%s %s %s %f %f %d %d %d %s %d %d %f %f %f %d %d %f %f %d %d %d %d %d %d %d %x %f %f %f %f"
                ,auStack_90,acStack_68,auStack_48,&uStack_118,&uStack_114,&iStack_10c,&uStack_104,
                &uStack_100,abStack_88,auStack_98,auStack_d4,&uStack_f8,&uStack_f4,&uStack_f0,
                &iStack_fc,&uStack_9c,&uStack_cc,&uStack_94,&iStack_dc,&iStack_a0,&iStack_bc,
                &iStack_a8,&iStack_b4,&iStack_a4,&iStack_ac,&uStack_108,&uStack_ec,&uStack_e0,
                &uStack_e4);
        iVar6 = FUN_00743d10(acStack_68);
        iVar4 = iVar6;
        if ((iVar6 < 0x16) || (0x20 < iVar6)) {
          iStack_fc = 1;
        }
        else if (iStack_fc == 0) {
          iVar4 = iVar6 + 0x19;
        }
        else if (iStack_fc != 1) {
          if (iStack_fc == 2) {
            iVar4 = iVar6 + 0x24;
          }
          else {
            iVar4 = iStack_110;
            if (iStack_fc == 3) {
              iVar4 = iVar6 + 0x2f;
            }
          }
        }
        iStack_110 = iVar4;
        iVar4 = iStack_fc;
        iVar8 = (int)(short)iStack_110;
        iStack_b8 = iVar6;
        uVar5 = FUN_005bcf30();
        (&DAT_00c8aab8)[iVar8 * 0x1c] = uVar5;
        (&DAT_00c8aabc)[iVar8 * 0x1c] = uStack_118;
        (&DAT_00c8aac0)[iVar8 * 0x1c] = uStack_114;
        (&DAT_00c8aaf8)[iVar8 * 0x1c] = (float)iStack_dc * 0.033333335;
        (&DAT_00c8aac4)[iVar8 * 0x1c] = iStack_10c;
        (&DAT_00c8aac8)[iVar8 * 0x1c] = uStack_104;
        (&DAT_00c8aacc)[iVar8 * 0x1c] = uStack_100;
        (&DAT_00c8aad8)[iVar8 * 0x38] = auStack_98[0];
        (&DAT_00c8aafc)[iVar8 * 0x1c] = (float)iStack_a0 * 0.033333335;
        (&DAT_00c8aada)[iVar8 * 0x38] = auStack_d4[0];
        (&DAT_00c8aadc)[iVar8 * 0x1c] = uStack_f8;
        (&DAT_00c8aae0)[iVar8 * 0x1c] = uStack_f4;
        (&DAT_00c8ab00)[iVar8 * 0x1c] = (float)iStack_bc * 0.033333335;
        (&DAT_00c8aae4)[iVar8 * 0x1c] = uStack_f0;
        (&DAT_00c8aaf4)[iVar8 * 0x1c] = uStack_94;
        (&DAT_00c8aaec)[iVar8 * 0x1c] = uStack_9c;
        (&DAT_00c8ab04)[iVar8 * 0x1c] = (float)iStack_a8 * 0.033333335;
        (&DAT_00c8aaf0)[iVar8 * 0x1c] = uStack_cc;
        (&DAT_00c8ab18)[iVar8 * 0x1c] = uStack_e0;
        (&DAT_00c8aad0)[iVar8 * 0x1c] = uStack_108;
        (&DAT_00c8ab08)[iVar8 * 0x1c] = (float)iStack_b4 * 0.033333335;
        (&DAT_00c8ab14)[iVar8 * 0x1c] = uStack_ec;
        (&DAT_00c8aae8)[iVar8 * 0x1c] = iVar4;
        (&DAT_00c8ab1c)[iVar8 * 0x1c] = uStack_e4;
        (&DAT_00c8ab0c)[iVar8 * 0x1c] = (float)iStack_a4 * 0.033333335;
        (&DAT_00c8ab20)[iVar8 * 0x1c] = uStack_e8;
        (&DAT_00c8ab10)[iVar8 * 0x1c] = (float)iStack_ac * 0.033333335;
        iVar4 = _strncmp((char *)abStack_88,"null",4);
        if ((iVar4 != 0) && (iVar4 = 0, 0 < DAT_00b4ea28)) {
          do {
            pbVar7 = (byte *)FUN_004d3a20();
            pbVar10 = abStack_88;
            do {
              bVar2 = *pbVar10;
              bVar11 = bVar2 < *pbVar7;
              if (bVar2 != *pbVar7) {
LAB_005beb78:
                iVar9 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                goto LAB_005beb7d;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar10[1];
              bVar11 = bVar2 < pbVar7[1];
              if (bVar2 != pbVar7[1]) goto LAB_005beb78;
              pbVar10 = pbVar10 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar2 != 0);
            iVar9 = 0;
LAB_005beb7d:
            if (iVar9 == 0) {
              (&DAT_00c8aad4)[iVar8 * 0x1c] = iVar4;
              break;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < DAT_00b4ea28);
        }
        iVar4 = (&DAT_00c8aad4)[iVar8 * 0x1c];
        if ((10 < iVar4) && (iVar4 < 0x20)) {
          (&DAT_00c8ab24)[iVar8 * 0x38] = (short)iVar4 + -0xb;
        }
        if ((iStack_fc == 1) && (iVar6 != 0x28)) {
          bVar11 = true;
        }
        else {
          bVar11 = false;
        }
        fVar12 = (float10)FUN_008219f0((double)(((float)(&DAT_00c8aafc)[iVar8 * 0x1c] -
                                                (float)(&DAT_00c8aaf8)[iVar8 * 0x1c]) * 50.0 + 0.1))
        ;
        (&DAT_00c8aafc)[iVar8 * 0x1c] =
             (float)((fVar12 * (float10)0.02 - (float10)0.006) +
                    (float10)(float)(&DAT_00c8aaf8)[iVar8 * 0x1c]);
        fVar12 = (float10)FUN_008219f0((double)(((float)(&DAT_00c8ab08)[iVar8 * 0x1c] -
                                                (float)(&DAT_00c8ab04)[iVar8 * 0x1c]) * 50.0 + 0.1))
        ;
        (&DAT_00c8ab08)[iVar8 * 0x1c] =
             (float)((fVar12 * (float10)0.02 - (float10)0.006) +
                    (float10)(float)(&DAT_00c8ab04)[iVar8 * 0x1c]);
        iVar4 = iStack_b8;
        if (bVar11) goto LAB_005bec3e;
      }
      else if (cVar1 == '%') {
        _sscanf(_Src,"%s %s %f %f %f %f %d %d %d %d",auStack_90,abStack_88,&uStack_f8,&uStack_f0,
                &uStack_118,&uStack_114,auStack_d8,auStack_d0,auStack_c8);
        iVar4 = 0;
        if (0 < DAT_00b4ea28) {
          do {
            pbVar7 = (byte *)FUN_004d3a20();
            pbVar10 = abStack_88;
            do {
              bVar2 = *pbVar10;
              bVar11 = bVar2 < *pbVar7;
              if (bVar2 != *pbVar7) {
LAB_005bed0a:
                iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                goto LAB_005bed0f;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar10[1];
              bVar11 = bVar2 < pbVar7[1];
              if (bVar2 != pbVar7[1]) goto LAB_005bed0a;
              pbVar10 = pbVar10 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar2 != 0);
            iVar6 = 0;
LAB_005bed0f:
          } while ((iVar6 != 0) && (iVar4 = iVar4 + 1, iVar4 < DAT_00b4ea28));
        }
        iVar4 = iVar4 + -0xb;
        (&DAT_00c8a8a8)[iVar4 * 6] = uStack_f8;
        (&DAT_00c8a8ac)[iVar4 * 6] = uStack_f0;
        (&DAT_00c8a8b0)[iVar4 * 6] = uStack_118;
        (&DAT_00c8a8b4)[iVar4 * 6] = uStack_114;
        (&DAT_00c8a8b8)[iVar4 * 0xc] = auStack_d8[0];
        (&DAT_00c8a8ba)[iVar4 * 0xc] = auStack_d0[0];
        (&DAT_00c8a8bc)[iVar4 * 0xc] = auStack_c8[0];
        (&DAT_00c8a8be)[iVar4 * 0xc] = uStack_c0;
      }
      else {
        _sscanf(_Src,"%s");
        iVar4 = _strncmp(acStack_68,"ENDWEAPONDATA",0xd);
        if (iVar4 == 0) break;
      }
    }
    _File = pFStack_b0;
    _Src = (char *)FUN_00536f80();
  }
  _fclose(_File);
  return;
}

