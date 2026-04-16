/*
 * Decompiled function
 * Entry address: 0x8290d4
 * Signature: undefined FUN_008290d4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isspace @ 0x822802 | (global)
 * CALLEE: __inc @ 0x829094 | (global)
 * CALLEE: FID_conflict:_ungetc @ 0x83375d | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: ? @ (unique, 0x10000ea0, 4) | (global)
 * CALLEE: _memset @ 0x82d4c0 | (global)
 * CALLEE: _mbtowc @ 0x8338ce | (global)
 * CALLEE: __allmul @ 0x82ab80 | (global)
 * CALLEE: _isxdigit @ 0x8227c3 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: wchar_t * | wchar_t
 * TYPE: longlong | longlong
 * TYPE: bool | bool
 * TYPE: wchar_t[2] | wchar_t[2
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_008290d4(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  wchar_t *pwVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  wchar_t *pwVar12;
  uint uVar13;
  byte *pbVar14;
  bool bVar15;
  longlong lVar16;
  uint unaff_retaddr;
  wchar_t awStack_1dc [2];
  byte bStack_1d8;
  undefined1 uStack_1d7;
  uint uStack_1d4;
  byte *pbStack_1d0;
  char cStack_1cc;
  char acStack_1cb [351];
  uint uStack_6c;
  wchar_t *pwStack_68;
  undefined4 *puStack_64;
  undefined8 uStack_60;
  int iStack_58;
  char cStack_53;
  char cStack_52;
  char cStack_51;
  char cStack_50;
  char cStack_4f;
  char cStack_4e;
  byte bStack_4d;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  byte bStack_3d;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  char cStack_2d;
  uint uStack_2c;
  int iStack_28;
  undefined1 *puStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_008884d8;
  uStack_c = 0x8290e3;
  uStack_20 = DAT_008e31bc ^ unaff_retaddr;
  puStack_24 = (undefined1 *)0x0;
  iStack_28 = 0;
  uStack_2c = 0;
  cStack_2d = '\0';
  iStack_34 = 0;
  iStack_38 = 0;
LAB_00829102:
  do {
    lVar16 = uStack_60;
    if (*param_2 == 0) {
LAB_00829b41:
      if (iStack_28 == 1) {
        uStack_60 = lVar16;
                    /* WARNING: Subroutine does not return */
        _free(puStack_24);
      }
      if (((uStack_2c == 0xffffffff) && (iStack_38 == 0)) && (cStack_2d == '\0')) {
        iStack_38 = -1;
      }
      return iStack_38;
    }
    iVar3 = _isspace((uint)*param_2);
    if (iVar3 == 0) {
      if (*param_2 == 0x25) {
        iVar3 = 0;
        iStack_3c = 0;
        bStack_3d = 0;
        iStack_44 = 0;
        iStack_48 = 0;
        iStack_4c = 0;
        bStack_4d = 0;
        cStack_4e = '\0';
        cStack_4f = '\0';
        cStack_50 = '\0';
        cStack_51 = '\0';
        cStack_52 = '\0';
        cStack_53 = '\x01';
        iStack_58 = 0;
        pbVar14 = param_2;
        do {
          pbVar9 = pbVar14 + 1;
          uVar7 = (uint)*pbVar9;
          iVar4 = _isdigit(uVar7);
          param_2 = pbVar9;
          if (iVar4 == 0) {
            if (uVar7 < 0x4f) {
              if (uVar7 != 0x4e) {
                if (uVar7 == 0x2a) {
                  cStack_4f = cStack_4f + '\x01';
                }
                else if (uVar7 != 0x46) {
                  if (uVar7 == 0x49) {
                    bVar6 = pbVar14[2];
                    if ((bVar6 == 0x36) && (pbVar14[3] == 0x34)) {
                      iStack_58 = iStack_58 + 1;
                      uStack_60 = 0;
                      param_2 = pbVar14 + 3;
                    }
                    else if (((bVar6 != 0x33) || (param_2 = pbVar14 + 3, *param_2 != 0x32)) &&
                            ((((param_2 = pbVar9, bVar6 != 100 && (bVar6 != 0x69)) &&
                              (bVar6 != 0x6f)) && ((bVar6 != 0x78 && (bVar6 != 0x58))))))
                    goto LAB_00829243;
                  }
                  else if (uVar7 == 0x4c) {
                    cStack_53 = cStack_53 + '\x01';
                  }
                  else {
LAB_00829243:
                    cStack_50 = cStack_50 + '\x01';
                    param_2 = pbVar9;
                  }
                }
              }
            }
            else if (uVar7 == 0x68) {
              cStack_53 = cStack_53 + -1;
              cStack_52 = cStack_52 + -1;
            }
            else {
              if (uVar7 == 0x6c) {
                cStack_53 = cStack_53 + '\x01';
              }
              else if (uVar7 != 0x77) goto LAB_00829243;
              cStack_52 = cStack_52 + '\x01';
            }
          }
          else {
            iStack_48 = iStack_48 + 1;
            iVar3 = (uVar7 - 0x30) + iVar3 * 10;
          }
          pbVar14 = param_2;
        } while (cStack_50 == '\0');
        if (cStack_4f == '\0') {
          puStack_64 = param_3;
          pwStack_68 = (wchar_t *)*param_3;
          param_3 = param_3 + 1;
        }
        pwVar8 = pwStack_68;
        cStack_50 = '\0';
        if (cStack_52 == '\0') {
          if ((*param_2 == 0x53) || (*param_2 == 0x43)) {
            cStack_52 = '\x01';
          }
          else {
            cStack_52 = -1;
          }
        }
        uVar13 = *param_2 | 0x20;
        uStack_6c = uVar13;
        iStack_4c = iVar3;
        uVar7 = uStack_2c;
        lVar16 = uStack_60;
        if (uVar13 != 0x6e) {
          if ((uVar13 == 99) || (uVar13 == 0x7b)) {
            iStack_34 = iStack_34 + 1;
            uVar7 = __inc();
            lVar16 = uStack_60;
          }
          else {
            do {
              iStack_34 = iStack_34 + 1;
              uVar7 = __inc();
              iVar3 = _isspace(uVar7);
              lVar16 = uStack_60;
            } while (iVar3 != 0);
          }
        }
        uStack_2c = uVar7;
        uVar7 = uStack_2c;
        if ((iStack_48 != 0) && (iStack_4c == 0)) {
LAB_00829b11:
          if (uVar7 != 0xffffffff) {
            uStack_60 = lVar16;
            FID_conflict__ungetc(uStack_2c,param_1);
            lVar16 = uStack_60;
          }
          goto LAB_00829b41;
        }
        uStack_60 = lVar16;
        if (uVar13 < 0x70) {
          if (uVar13 == 0x6f) {
LAB_00829883:
            if (uStack_2c == 0x2d) {
              cStack_4e = '\x01';
            }
            else if (uStack_2c != 0x2b) goto LAB_008298b4;
            iStack_4c = iStack_4c + -1;
            if ((iStack_4c == 0) && (iStack_48 != 0)) {
              cStack_50 = '\x01';
            }
            else {
              iStack_34 = iStack_34 + 1;
              uStack_2c = __inc();
            }
            goto LAB_008298b4;
          }
          if (uVar13 != 99) {
            if (uVar13 == 100) goto LAB_00829883;
            if (uVar13 < 0x65) {
LAB_00829536:
              if (*param_2 != uStack_2c) goto LAB_00829b11;
              cStack_2d = cStack_2d + -1;
              if (cStack_4f == '\0') {
                param_3 = puStack_64;
              }
              goto LAB_00829ab5;
            }
            if (0x67 < uVar13) {
              if (uVar13 == 0x69) {
                uVar13 = 100;
                goto LAB_0082934d;
              }
              if (uVar13 != 0x6e) goto LAB_00829536;
              iVar3 = iStack_34;
              if (cStack_4f != '\0') goto LAB_00829ab5;
              goto LAB_00829a95;
            }
            pcVar10 = &cStack_1cc;
            if (uStack_2c == 0x2d) {
              cStack_1cc = '-';
              pcVar10 = acStack_1cb;
LAB_00829383:
              iStack_4c = iStack_4c + -1;
              iStack_34 = iStack_34 + 1;
              uStack_2c = __inc();
              lVar16 = uStack_60;
            }
            else if (uStack_2c == 0x2b) goto LAB_00829383;
            uStack_60 = lVar16;
            if ((iStack_48 == 0) || (0x15d < iStack_4c)) {
              iStack_4c = 0x15d;
            }
            while( true ) {
              uVar7 = uStack_2c;
              iVar3 = _isdigit(uStack_2c);
              if ((iVar3 == 0) ||
                 (iVar3 = iStack_4c + -1, bVar15 = iStack_4c == 0, iStack_4c = iVar3, bVar15))
              break;
              iStack_44 = iStack_44 + 1;
              *pcVar10 = (char)uVar7;
              pcVar10 = pcVar10 + 1;
              iStack_34 = iStack_34 + 1;
              uStack_2c = __inc();
            }
            if ((DAT_008e37d4 == (char)uVar7) &&
               (iVar3 = iStack_4c + -1, bVar15 = iStack_4c != 0, iStack_4c = iVar3, bVar15)) {
              iStack_34 = iStack_34 + 1;
              uVar7 = __inc();
              *pcVar10 = DAT_008e37d4;
              while( true ) {
                pcVar10 = pcVar10 + 1;
                uStack_2c = uVar7;
                iVar3 = _isdigit(uVar7);
                if ((iVar3 == 0) ||
                   (iVar3 = iStack_4c + -1, bVar15 = iStack_4c == 0, iStack_4c = iVar3, bVar15))
                break;
                iStack_44 = iStack_44 + 1;
                *pcVar10 = (char)uVar7;
                iStack_34 = iStack_34 + 1;
                uVar7 = __inc();
              }
            }
            pcVar11 = pcVar10;
            if ((iStack_44 != 0) &&
               (((uVar7 == 0x65 || (uVar7 == 0x45)) &&
                (iVar3 = iStack_4c + -1, bVar15 = iStack_4c != 0, iStack_4c = iVar3, bVar15)))) {
              *pcVar10 = 'e';
              pcVar11 = pcVar10 + 1;
              iStack_34 = iStack_34 + 1;
              uVar7 = __inc();
              uStack_2c = uVar7;
              if (uVar7 == 0x2d) {
                *pcVar11 = '-';
                pcVar11 = pcVar10 + 2;
LAB_0082946d:
                bVar15 = iStack_4c != 0;
                iStack_4c = iStack_4c + -1;
                if (bVar15) goto LAB_0082948c;
                iStack_4c = 0;
              }
              else if (uVar7 == 0x2b) goto LAB_0082946d;
              while( true ) {
                iVar3 = _isdigit(uVar7);
                if ((iVar3 == 0) ||
                   (iVar3 = iStack_4c + -1, bVar15 = iStack_4c == 0, iStack_4c = iVar3, bVar15))
                break;
                iStack_44 = iStack_44 + 1;
                *pcVar11 = (char)uVar7;
                pcVar11 = pcVar11 + 1;
LAB_0082948c:
                iStack_34 = iStack_34 + 1;
                uVar7 = __inc();
                uStack_2c = uVar7;
              }
            }
            iStack_34 = iStack_34 + -1;
            lVar16 = uStack_60;
            if (uVar7 != 0xffffffff) {
              FID_conflict__ungetc(uVar7,param_1);
              lVar16 = uStack_60;
            }
            if (iStack_44 != 0) {
              if (cStack_4f == '\0') {
                iStack_38 = iStack_38 + 1;
                uStack_60 = lVar16;
                *pcVar11 = '\0';
                (*(code *)PTR_FUN_008e30f8)(cStack_53 + -1,pwStack_68,&cStack_1cc);
                lVar16 = uStack_60;
              }
              goto LAB_00829ab5;
            }
            goto LAB_00829b41;
          }
          if (iStack_48 == 0) {
            iStack_48 = 1;
            iStack_4c = iStack_4c + 1;
          }
LAB_008294fd:
          if ('\0' < cStack_52) {
            cStack_51 = '\x01';
          }
LAB_00829688:
          iStack_34 = iStack_34 + -1;
          pwVar12 = pwVar8;
          if (uStack_2c != 0xffffffff) {
            FID_conflict__ungetc(uStack_2c,param_1);
          }
          while( true ) {
            if ((iStack_48 != 0) &&
               (iVar3 = iStack_4c + -1, bVar15 = iStack_4c == 0, iStack_4c = iVar3,
               lVar16 = uStack_60, bVar15)) goto LAB_00829846;
            iStack_34 = iStack_34 + 1;
            uStack_2c = __inc();
            if ((uStack_2c == 0xffffffff) ||
               ((bVar6 = (byte)uStack_2c, uVar13 != 99 &&
                (((uVar13 != 0x73 ||
                  (((8 < (int)uStack_2c && ((int)uStack_2c < 0xe)) || (uStack_2c == 0x20)))) &&
                 ((uVar13 != 0x7b ||
                  (uVar13 = uStack_6c,
                  ((int)(char)(puStack_24[(int)uStack_2c >> 3] ^ bStack_4d) & 1 << (bVar6 & 7)) == 0
                  )))))))) break;
            if (cStack_4f == '\0') {
              if (cStack_51 == '\0') {
                *(byte *)pwVar8 = bVar6;
                pwVar8 = (wchar_t *)((int)pwVar8 + 1);
                pwStack_68 = pwVar8;
              }
              else {
                bStack_1d8 = bVar6;
                if ((PTR_DAT_008e3780[(uStack_2c & 0xff) * 2 + 1] & 0x80) != 0) {
                  iStack_34 = iStack_34 + 1;
                  uStack_1d7 = __inc();
                }
                _mbtowc(awStack_1dc,(char *)&bStack_1d8,DAT_008e37d0);
                *pwVar8 = awStack_1dc[0];
                pwVar8 = pwVar8 + 1;
                pwStack_68 = pwVar8;
              }
            }
            else {
              pwVar12 = (wchar_t *)((int)pwVar12 + 1);
            }
          }
          iStack_34 = iStack_34 + -1;
          lVar16 = uStack_60;
          if (uStack_2c != 0xffffffff) {
            FID_conflict__ungetc(uStack_2c,param_1);
            lVar16 = uStack_60;
          }
LAB_00829846:
          if (pwVar12 == pwVar8) goto LAB_00829b41;
          if ((cStack_4f == '\0') && (iStack_38 = iStack_38 + 1, uStack_6c != 99)) {
            if (cStack_51 == '\0') {
              *(byte *)pwStack_68 = 0;
            }
            else {
              *pwStack_68 = L'\0';
            }
          }
        }
        else {
          if (uVar13 == 0x70) {
            cStack_53 = '\x01';
            goto LAB_00829883;
          }
          if (uVar13 == 0x73) goto LAB_008294fd;
          if (uVar13 == 0x75) goto LAB_00829883;
          if (uVar13 != 0x78) {
            if (uVar13 != 0x7b) goto LAB_00829536;
            if ('\0' < cStack_52) {
              cStack_51 = '\x01';
            }
            pbVar9 = param_2 + 1;
            pbVar14 = pbVar9;
            if (*pbVar9 == 0x5e) {
              pbVar14 = param_2 + 2;
              bStack_4d = 0xff;
            }
            if (puStack_24 == (undefined1 *)0x0) {
              puStack_1c = &stack0xfffffe18;
              puStack_24 = &stack0xfffffe18;
              puStack_8 = (undefined *)0xffffffff;
            }
            puVar2 = puStack_24;
            pbStack_1d0 = pbVar14;
            _memset(puStack_24,0,0x20);
            bVar6 = bStack_3d;
            if ((uStack_6c == 0x7b) && (*pbVar14 == 0x5d)) {
              puVar2[0xb] = 0x20;
              pbVar14 = pbVar14 + 1;
              bVar6 = 0x5d;
            }
            while (bVar5 = *pbVar14, bVar5 != 0x5d) {
              if (((bVar5 == 0x2d) && (bVar6 != 0)) && (bVar1 = pbVar14[1], bVar1 != 0x5d)) {
                bVar5 = bVar1;
                if (bVar6 < bVar1) {
                  bVar5 = bVar6;
                  bVar6 = bVar1;
                }
                if (bVar5 <= bVar6) {
                  uVar7 = (uint)bVar5;
                  uStack_1d4 = (uint)(byte)((bVar6 - bVar5) + 1);
                  do {
                    puVar2[uVar7 >> 3] = puVar2[uVar7 >> 3] | '\x01' << ((byte)uVar7 & 7);
                    uVar7 = uVar7 + 1;
                    uStack_1d4 = uStack_1d4 - 1;
                  } while (uStack_1d4 != 0);
                }
                pbVar14 = pbVar14 + 2;
                bVar6 = 0;
              }
              else {
                bStack_3d = bVar5;
                puVar2[bVar5 >> 3] = puVar2[bVar5 >> 3] | '\x01' << (bVar5 & 7);
                pbVar14 = pbVar14 + 1;
                bVar6 = bStack_3d;
              }
            }
            pwVar8 = pwStack_68;
            uVar13 = uStack_6c;
            param_2 = pbVar9;
            if (uStack_6c == 0x7b) {
              param_2 = pbVar14;
            }
            goto LAB_00829688;
          }
LAB_0082934d:
          if (uStack_2c == 0x2d) {
            cStack_4e = '\x01';
LAB_00829781:
            iStack_4c = iStack_4c + -1;
            if ((iStack_4c == 0) && (iStack_48 != 0)) {
              cStack_50 = '\x01';
            }
            else {
              iStack_34 = iStack_34 + 1;
              uStack_2c = __inc();
              lVar16 = uStack_60;
            }
          }
          else if (uStack_2c == 0x2b) goto LAB_00829781;
          uStack_60 = lVar16;
          if (uStack_2c == 0x30) {
            iStack_34 = iStack_34 + 1;
            uStack_2c = __inc();
            if (((char)uStack_2c == 'x') || ((char)uStack_2c == 'X')) {
              iStack_34 = iStack_34 + 1;
              uStack_2c = __inc();
              if ((iStack_48 != 0) && (iStack_4c = iStack_4c + -2, iStack_4c < 1)) {
                cStack_50 = cStack_50 + '\x01';
              }
              uVar13 = 0x78;
            }
            else {
              iStack_44 = 1;
              if (uVar13 == 0x78) {
                iStack_34 = iStack_34 + -1;
                if (uStack_2c != 0xffffffff) {
                  FID_conflict__ungetc(uStack_2c,param_1);
                }
                uStack_2c = 0x30;
              }
              else {
                if ((iStack_48 != 0) && (iStack_4c = iStack_4c + -1, iStack_4c == 0)) {
                  cStack_50 = cStack_50 + '\x01';
                }
                uVar13 = 0x6f;
              }
            }
          }
LAB_008298b4:
          uVar7 = uStack_2c;
          lVar16 = uStack_60;
          if (iStack_58 == 0) {
            while (cStack_50 == '\0') {
              uStack_60 = lVar16;
              if ((uVar13 == 0x78) || (uVar13 == 0x70)) {
                iVar3 = _isxdigit(uVar7);
                if (iVar3 != 0) {
                  iStack_3c = iStack_3c << 4;
                  iVar3 = _isdigit(uVar7);
                  if (iVar3 == 0) {
                    uVar7 = (uVar7 & 0xffffffdf) - 7;
                  }
                  goto LAB_00829a1a;
                }
LAB_00829a17:
                cStack_50 = cStack_50 + '\x01';
              }
              else {
                iVar3 = _isdigit(uVar7);
                if (iVar3 == 0) goto LAB_00829a17;
                if (uVar13 == 0x6f) {
                  if (0x37 < (int)uVar7) goto LAB_00829a17;
                  iStack_3c = iStack_3c << 3;
                }
                else {
                  iStack_3c = iStack_3c * 10;
                }
              }
LAB_00829a1a:
              lVar16 = uStack_60;
              if (cStack_50 == '\0') {
                iStack_44 = iStack_44 + 1;
                iStack_3c = iStack_3c + -0x30 + uVar7;
                if ((iStack_48 == 0) || (iStack_4c = iStack_4c + -1, iStack_4c != 0)) {
                  iStack_34 = iStack_34 + 1;
                  uVar7 = __inc();
                  lVar16 = uStack_60;
                }
                else {
                  cStack_50 = '\x01';
                }
              }
              else {
                iStack_34 = iStack_34 + -1;
                if (uVar7 != 0xffffffff) {
                  FID_conflict__ungetc(uVar7,param_1);
                  lVar16 = uStack_60;
                }
              }
            }
            uStack_2c = uVar7;
            if (cStack_4e != '\0') {
              iStack_3c = -iStack_3c;
            }
          }
          else {
            while (cStack_50 == '\0') {
              uStack_60 = lVar16;
              if ((uVar13 == 0x78) || (uVar13 == 0x70)) {
                iVar3 = _isxdigit(uVar7);
                if (iVar3 != 0) {
                  uStack_60 = uStack_60 << 4;
                  iVar3 = _isdigit(uVar7);
                  if (iVar3 == 0) {
                    uVar7 = (uVar7 & 0xffffffdf) - 7;
                  }
                  goto LAB_00829947;
                }
LAB_00829944:
                cStack_50 = cStack_50 + '\x01';
              }
              else {
                iVar3 = _isdigit(uVar7);
                if (iVar3 == 0) goto LAB_00829944;
                if (uVar13 == 0x6f) {
                  if (0x37 < (int)uVar7) goto LAB_00829944;
                  uStack_60 = uStack_60 << 3;
                }
                else {
                  lVar16 = __allmul(uStack_60,10,0);
                  uStack_60 = lVar16;
                }
              }
LAB_00829947:
              if (cStack_50 == '\0') {
                iStack_44 = iStack_44 + 1;
                if ((iStack_48 == 0) || (iStack_4c = iStack_4c + -1, iStack_4c != 0)) {
                  iStack_34 = iStack_34 + 1;
                  uStack_60 = uStack_60 + (int)(uVar7 - 0x30);
                  uVar7 = __inc();
                  lVar16 = uStack_60;
                }
                else {
                  cStack_50 = '\x01';
                  lVar16 = uStack_60 + (int)(uVar7 - 0x30);
                }
              }
              else {
                iStack_34 = iStack_34 + -1;
                lVar16 = uStack_60;
                if (uVar7 != 0xffffffff) {
                  FID_conflict__ungetc(uVar7,param_1);
                  lVar16 = uStack_60;
                }
              }
            }
            uStack_60._4_4_ = (int)((ulonglong)lVar16 >> 0x20);
            uStack_60._0_4_ = (int)lVar16;
            uStack_2c = uVar7;
            if (cStack_4e != '\0') {
              lVar16 = CONCAT44(-(uStack_60._4_4_ + (uint)((int)uStack_60 != 0)),-(int)uStack_60);
            }
          }
          if (uVar13 == 0x46) {
            iStack_44 = 0;
          }
          if (iStack_44 == 0) goto LAB_00829b41;
          if (cStack_4f == '\0') {
            iStack_38 = iStack_38 + 1;
            iVar3 = iStack_3c;
            pwVar8 = pwStack_68;
LAB_00829a95:
            if (iStack_58 == 0) {
              if (cStack_53 == '\0') {
                *pwVar8 = (wchar_t)iVar3;
              }
              else {
                *(int *)pwVar8 = iVar3;
              }
            }
            else {
              *(longlong *)pwVar8 = lVar16;
            }
          }
        }
LAB_00829ab5:
        cStack_2d = cStack_2d + '\x01';
        pbVar14 = param_2 + 1;
        uStack_60 = lVar16;
      }
      else {
        iStack_34 = iStack_34 + 1;
        uVar7 = __inc();
        uStack_2c = uVar7;
        lVar16 = uStack_60;
        if (*param_2 != uVar7) goto LAB_00829b11;
        pbVar14 = param_2 + 1;
        if ((PTR_DAT_008e3780[(uVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
          iStack_34 = iStack_34 + 1;
          uVar13 = __inc();
          if (param_2[1] != uVar13) {
            lVar16 = uStack_60;
            if (uVar13 != 0xffffffff) {
              FID_conflict__ungetc(uVar13,param_1);
              lVar16 = uStack_60;
            }
            goto LAB_00829b11;
          }
          iStack_34 = iStack_34 + -1;
          pbVar14 = param_2 + 2;
        }
      }
      param_2 = pbVar14;
      if ((uStack_2c == 0xffffffff) &&
         ((lVar16 = uStack_60, *param_2 != 0x25 || (param_2[1] != 0x6e)))) goto LAB_00829b41;
      goto LAB_00829102;
    }
    iStack_34 = iStack_34 + -1;
    do {
      iStack_34 = iStack_34 + 1;
      iVar3 = __inc();
      iVar4 = _isspace(iVar3);
    } while (iVar4 != 0);
    if (iVar3 != -1) {
      FID_conflict__ungetc(iVar3,param_1);
    }
    do {
      param_2 = param_2 + 1;
      iVar3 = _isspace((uint)*param_2);
    } while (iVar3 != 0);
  } while( true );
}

