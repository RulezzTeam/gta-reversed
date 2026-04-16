/*
 * Decompiled function
 * Entry address: 0x12ac1ed
 * Signature: undefined __input(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __isctype @ 0x1160a50 | (global)
 * CALLEE: __inc @ 0x12ac1d7 | (global)
 * CALLEE: _isspace @ 0x115cde2 | (global)
 * CALLEE: _ungetc @ 0x12ad364 | (global)
 * CALLEE: ? @ (unique, 0x10000e79, 4) | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _mbtowc @ 0x12ad29c | (global)
 * CALLEE: __allmul @ 0x1161a90 | (global)
 * CALLEE: __hextodec @ 0x12ac1a5 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: wchar_t * | wchar_t
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1 | undefined1
 * TYPE: wchar_t[2] | wchar_t[2
 * TYPE: undefined4 * | undefined4
 * TYPE: FILE * | FILE
 * TYPE: undefined * | undefined
 * TYPE: longlong | longlong
 * TYPE: bool | bool
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x012ad016) */
/* Library Function - Single Match
    __input
   
   Library: Visual Studio 2003 Release */

int __input(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  wchar_t *pwVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  wchar_t *pwVar13;
  int iVar14;
  byte *pbVar15;
  bool bVar16;
  longlong lVar17;
  undefined4 *puStack_1e0;
  uint uStack_1d8;
  wchar_t awStack_1d0 [2];
  int iStack_1cc;
  byte bStack_1c8;
  undefined1 uStack_1c7;
  uint uStack_1c4;
  undefined1 *puStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  wchar_t *pwStack_1b4;
  undefined8 uStack_1b0;
  byte bStack_1a5;
  int iStack_1a4;
  int iStack_1a0;
  byte bStack_19c;
  char cStack_19b;
  char cStack_19a;
  char cStack_199;
  uint uStack_198;
  char cStack_192;
  char cStack_191;
  int iStack_190;
  char cStack_189;
  int iStack_188;
  char cStack_181;
  char cStack_180;
  char acStack_17f [351];
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_0154f260;
  uStack_c = 0x12ac1fc;
  uStack_20 = DAT_014cafb0;
  puStack_1c0 = (undefined1 *)0x0;
  pwStack_1b4 = (wchar_t *)0x0;
  uStack_198 = 0;
  cStack_199 = '\0';
  iStack_188 = 0;
  iStack_1bc = 0;
LAB_012ac233:
  do {
    bVar8 = *param_2;
    if (bVar8 == 0) {
LAB_012ad00d:
      if ((uStack_198 == 0xffffffff) && ((iStack_1bc == 0 && (cStack_199 == '\0')))) {
        iStack_1bc = -1;
      }
      return iStack_1bc;
    }
    if ((int)DAT_014cafa4 < 2) {
      uVar3 = (byte)PTR_DAT_014cb0e8[(uint)bVar8 * 2] & 8;
    }
    else {
      uVar3 = __isctype((uint)bVar8,8);
    }
    iVar14 = 0;
    if (uVar3 == 0) {
      if (*param_2 == 0x25) {
        iStack_1a4 = 0;
        bStack_19c = 0;
        iStack_1a0 = 0;
        iStack_1b8 = 0;
        iStack_190 = 0;
        bStack_1a5 = 0;
        cStack_19b = '\0';
        cStack_192 = '\0';
        cStack_181 = '\0';
        cStack_19a = '\0';
        cStack_189 = '\0';
        cStack_191 = '\x01';
        iStack_1cc = 0;
        pbVar15 = param_2;
        do {
          pbVar10 = pbVar15 + 1;
          uVar3 = (uint)*pbVar10;
          if ((int)DAT_014cafa4 < 2) {
            uVar5 = (byte)PTR_DAT_014cb0e8[uVar3 * 2] & 4;
          }
          else {
            uVar5 = __isctype(uVar3,4);
          }
          param_2 = pbVar10;
          if (uVar5 == 0) {
            if (uVar3 < 0x4f) {
              if (uVar3 != 0x4e) {
                if (uVar3 == 0x2a) {
                  cStack_192 = cStack_192 + '\x01';
                }
                else if (uVar3 != 0x46) {
                  if (uVar3 == 0x49) {
                    bVar8 = pbVar15[2];
                    if ((bVar8 == 0x36) && (pbVar15[3] == 0x34)) {
                      iStack_1cc = iStack_1cc + 1;
                      uStack_1b0 = 0;
                      param_2 = pbVar15 + 3;
                    }
                    else if (((bVar8 != 0x33) || (param_2 = pbVar15 + 3, *param_2 != 0x32)) &&
                            ((((param_2 = pbVar10, bVar8 != 100 && (bVar8 != 0x69)) &&
                              (bVar8 != 0x6f)) && ((bVar8 != 0x78 && (bVar8 != 0x58))))))
                    goto LAB_012ac3ed;
                  }
                  else if (uVar3 == 0x4c) {
                    cStack_191 = cStack_191 + '\x01';
                  }
                  else {
LAB_012ac3ed:
                    cStack_181 = cStack_181 + '\x01';
                    param_2 = pbVar10;
                  }
                }
              }
            }
            else if (uVar3 == 0x68) {
              cStack_191 = cStack_191 + -1;
              cStack_189 = cStack_189 + -1;
            }
            else {
              if (uVar3 == 0x6c) {
                cStack_191 = cStack_191 + '\x01';
              }
              else if (uVar3 != 0x77) goto LAB_012ac3ed;
              cStack_189 = cStack_189 + '\x01';
            }
          }
          else {
            iStack_1b8 = iStack_1b8 + 1;
            iVar14 = (uVar3 - 0x30) + iVar14 * 10;
          }
          pbVar15 = param_2;
        } while (cStack_181 == '\0');
        if (cStack_192 == '\0') {
          puStack_1e0 = param_3;
          pwStack_1b4 = (wchar_t *)*param_3;
          param_3 = param_3 + 1;
        }
        pwVar9 = pwStack_1b4;
        cStack_181 = '\0';
        if ((cStack_189 == '\0') && ((*param_2 == 0x53 || (cStack_189 = -1, *param_2 == 0x43)))) {
          cStack_189 = '\x01';
        }
        uVar5 = *param_2 | 0x20;
        uStack_1c4 = uVar5;
        uVar3 = uStack_198;
        iStack_190 = iVar14;
        if (uVar5 != 0x6e) {
          if ((uVar5 == 99) || (uVar5 == 0x7b)) {
            iStack_188 = iStack_188 + 1;
            uVar3 = __inc();
          }
          else {
            do {
              iStack_188 = iStack_188 + 1;
              uVar3 = __inc();
              iVar14 = _isspace(uVar3);
            } while (iVar14 != 0);
          }
        }
        uStack_198 = uVar3;
        uVar3 = uStack_198;
        if ((iStack_1b8 != 0) && (iStack_190 == 0)) {
LAB_012acfd4:
          if (uVar3 != 0xffffffff) {
            _ungetc(uStack_198,param_1);
          }
          goto LAB_012ad00d;
        }
        if (uVar5 < 0x70) {
          if (uVar5 == 0x6f) {
LAB_012acc00:
            if (uStack_198 == 0x2d) {
              cStack_19b = '\x01';
            }
            else if (uStack_198 != 0x2b) goto LAB_012acc44;
            iStack_190 = iStack_190 + -1;
            if ((iStack_190 == 0) && (iStack_1b8 != 0)) {
              cStack_181 = '\x01';
            }
            else {
              iStack_188 = iStack_188 + 1;
              uStack_198 = __inc();
            }
            goto LAB_012acc44;
          }
          if (uVar5 != 99) {
            if (uVar5 == 100) goto LAB_012acc00;
            if (uVar5 < 0x65) {
LAB_012ac803:
              if (*param_2 != uStack_198) goto LAB_012acfd4;
              cStack_199 = cStack_199 + -1;
              if (cStack_192 == '\0') {
                param_3 = puStack_1e0;
              }
              goto LAB_012acf69;
            }
            if (0x67 < uVar5) {
              if (uVar5 == 0x69) {
                uVar5 = 100;
                goto LAB_012ac537;
              }
              if (uVar5 != 0x6e) goto LAB_012ac803;
              iVar14 = iStack_188;
              lVar17 = uStack_1b0;
              if (cStack_192 != '\0') goto LAB_012acf69;
              goto LAB_012acf3d;
            }
            pcVar11 = &cStack_180;
            if (uStack_198 == 0x2d) {
              cStack_180 = '-';
              pcVar11 = acStack_17f;
LAB_012ac576:
              iStack_190 = iStack_190 + -1;
              iStack_188 = iStack_188 + 1;
              uStack_198 = __inc();
            }
            else if (uStack_198 == 0x2b) goto LAB_012ac576;
            if ((iStack_1b8 == 0) || (0x15d < iStack_190)) {
              iStack_190 = 0x15d;
            }
            while( true ) {
              uVar3 = uStack_198;
              if ((int)DAT_014cafa4 < 2) {
                uVar5 = (byte)PTR_DAT_014cb0e8[uStack_198 * 2] & 4;
              }
              else {
                uVar5 = __isctype(uStack_198,4);
              }
              if ((uVar5 == 0) ||
                 (iVar14 = iStack_190 + -1, bVar16 = iStack_190 == 0, iStack_190 = iVar14, bVar16))
              break;
              iStack_1a0 = iStack_1a0 + 1;
              *pcVar11 = (char)uVar3;
              pcVar11 = pcVar11 + 1;
              iStack_188 = iStack_188 + 1;
              uStack_198 = __inc();
            }
            if ((DAT_014cafa8 == (char)uVar3) &&
               (iVar14 = iStack_190 + -1, bVar16 = iStack_190 != 0, iStack_190 = iVar14, bVar16)) {
              iStack_188 = iStack_188 + 1;
              uVar3 = __inc();
              *pcVar11 = DAT_014cafa8;
              while( true ) {
                pcVar11 = pcVar11 + 1;
                uStack_198 = uVar3;
                if ((int)DAT_014cafa4 < 2) {
                  uVar5 = (byte)PTR_DAT_014cb0e8[uVar3 * 2] & 4;
                }
                else {
                  uVar5 = __isctype(uVar3,4);
                }
                if ((uVar5 == 0) ||
                   (iVar14 = iStack_190 + -1, bVar16 = iStack_190 == 0, iStack_190 = iVar14, bVar16)
                   ) break;
                iStack_1a0 = iStack_1a0 + 1;
                *pcVar11 = (char)uVar3;
                iStack_188 = iStack_188 + 1;
                uVar3 = __inc();
              }
            }
            pcVar12 = pcVar11;
            if ((iStack_1a0 != 0) &&
               (((uVar3 == 0x65 || (uVar3 == 0x45)) &&
                (iVar14 = iStack_190 + -1, bVar16 = iStack_190 != 0, iStack_190 = iVar14, bVar16))))
            {
              *pcVar11 = 'e';
              pcVar12 = pcVar11 + 1;
              iStack_188 = iStack_188 + 1;
              uStack_198 = __inc();
              if (uStack_198 == 0x2d) {
                *pcVar12 = '-';
                pcVar12 = pcVar11 + 2;
LAB_012ac6e8:
                bVar16 = iStack_190 != 0;
                iStack_190 = iStack_190 + -1;
                if (bVar16) goto LAB_012ac700;
                iStack_190 = 0;
              }
              else if (uStack_198 == 0x2b) goto LAB_012ac6e8;
              while( true ) {
                uVar3 = uStack_198;
                if ((int)DAT_014cafa4 < 2) {
                  uVar5 = (byte)PTR_DAT_014cb0e8[uStack_198 * 2] & 4;
                }
                else {
                  uVar5 = __isctype(uStack_198,4);
                }
                if ((uVar5 == 0) ||
                   (iVar14 = iStack_190 + -1, bVar16 = iStack_190 == 0, iStack_190 = iVar14, bVar16)
                   ) break;
                iStack_1a0 = iStack_1a0 + 1;
                *pcVar12 = (char)uVar3;
                pcVar12 = pcVar12 + 1;
LAB_012ac700:
                iStack_188 = iStack_188 + 1;
                uStack_198 = __inc();
              }
            }
            iStack_188 = iStack_188 + -1;
            if (uVar3 != 0xffffffff) {
              _ungetc(uVar3,param_1);
            }
            if (iStack_1a0 != 0) {
              if (cStack_192 == '\0') {
                iStack_1bc = iStack_1bc + 1;
                *pcVar12 = '\0';
                (*(code *)PTR___fassign_014cb0f8)(cStack_191 + -1,pwStack_1b4,&cStack_180);
              }
              goto LAB_012acf69;
            }
            goto LAB_012ad00d;
          }
          if (iStack_1b8 == 0) {
            iStack_1b8 = 1;
            iStack_190 = iStack_190 + 1;
          }
LAB_012ac7c4:
          if ('\0' < cStack_189) {
            cStack_19a = '\x01';
          }
LAB_012ac98b:
          iStack_188 = iStack_188 + -1;
          pwVar13 = pwVar9;
          if (uStack_198 != 0xffffffff) {
            _ungetc(uStack_198,param_1);
          }
          while( true ) {
            if ((iStack_1b8 != 0) &&
               (iVar14 = iStack_190 + -1, bVar16 = iStack_190 == 0, iStack_190 = iVar14, bVar16))
            goto LAB_012acbb1;
            iStack_188 = iStack_188 + 1;
            uStack_198 = __inc();
            if ((uStack_198 == 0xffffffff) ||
               ((bVar8 = (byte)uStack_198, uVar5 != 99 &&
                (((uVar5 != 0x73 ||
                  (((8 < (int)uStack_198 && ((int)uStack_198 < 0xe)) || (uStack_198 == 0x20)))) &&
                 ((uVar5 != 0x7b ||
                  (uVar5 = uStack_1c4,
                  ((int)(char)(puStack_1c0[(int)uStack_198 >> 3] ^ bStack_1a5) & 1 << (bVar8 & 7))
                  == 0)))))))) break;
            if (cStack_192 == '\0') {
              if (cStack_19a == '\0') {
                *(byte *)pwVar9 = bVar8;
                pwVar9 = (wchar_t *)((int)pwVar9 + 1);
                pwStack_1b4 = pwVar9;
              }
              else {
                bStack_1c8 = bVar8;
                if ((PTR_DAT_014cb0e8[(uStack_198 & 0xff) * 2 + 1] & 0x80) != 0) {
                  iStack_188 = iStack_188 + 1;
                  uStack_1c7 = __inc();
                }
                _mbtowc(awStack_1d0,(char *)&bStack_1c8,DAT_014cafa4);
                *pwVar9 = awStack_1d0[0];
                pwVar9 = pwVar9 + 1;
                pwStack_1b4 = pwVar9;
              }
            }
            else {
              pwVar13 = (wchar_t *)((int)pwVar13 + 1);
            }
          }
          iStack_188 = iStack_188 + -1;
          if (uStack_198 != 0xffffffff) {
            _ungetc(uStack_198,param_1);
          }
LAB_012acbb1:
          if (pwVar13 == pwVar9) goto LAB_012ad00d;
          if ((cStack_192 == '\0') && (iStack_1bc = iStack_1bc + 1, uStack_1c4 != 99)) {
            if (cStack_19a == '\0') {
              *(byte *)pwStack_1b4 = 0;
            }
            else {
              *pwStack_1b4 = L'\0';
            }
          }
        }
        else {
          if (uVar5 == 0x70) {
            cStack_191 = '\x01';
            goto LAB_012acc00;
          }
          if (uVar5 == 0x73) goto LAB_012ac7c4;
          if (uVar5 == 0x75) goto LAB_012acc00;
          if (uVar5 != 0x78) {
            if (uVar5 != 0x7b) goto LAB_012ac803;
            if ('\0' < cStack_189) {
              cStack_19a = '\x01';
            }
            pbVar10 = param_2 + 1;
            pbVar15 = pbVar10;
            if (*pbVar10 == 0x5e) {
              pbVar15 = param_2 + 2;
              bStack_1a5 = 0xff;
            }
            if (puStack_1c0 == (undefined1 *)0x0) {
              puStack_1c = &stack0xfffffe14;
              puStack_1c0 = &stack0xfffffe14;
              puStack_8 = (undefined *)0xffffffff;
            }
            puVar2 = puStack_1c0;
            _memset(puStack_1c0,0,0x20);
            bVar8 = bStack_19c;
            if ((uStack_1c4 == 0x7b) && (*pbVar15 == 0x5d)) {
              puVar2[0xb] = 0x20;
              pbVar15 = pbVar15 + 1;
              bVar8 = 0x5d;
            }
            while (bVar7 = *pbVar15, bVar7 != 0x5d) {
              if (((bVar7 == 0x2d) && (bVar8 != 0)) && (bVar1 = pbVar15[1], bVar1 != 0x5d)) {
                bVar7 = bVar1;
                if (bVar8 < bVar1) {
                  bVar7 = bVar8;
                  bVar8 = bVar1;
                }
                if (bVar7 <= bVar8) {
                  uVar3 = (uint)bVar7;
                  uStack_1d8 = (uint)(byte)((bVar8 - bVar7) + 1);
                  do {
                    puVar2[uVar3 >> 3] = puVar2[uVar3 >> 3] | '\x01' << ((byte)uVar3 & 7);
                    uVar3 = uVar3 + 1;
                    uStack_1d8 = uStack_1d8 - 1;
                  } while (uStack_1d8 != 0);
                }
                pbVar15 = pbVar15 + 2;
                bVar8 = 0;
              }
              else {
                bStack_19c = bVar7;
                puVar2[bVar7 >> 3] = puVar2[bVar7 >> 3] | '\x01' << (bVar7 & 7);
                pbVar15 = pbVar15 + 1;
                bVar8 = bStack_19c;
              }
            }
            pwVar9 = pwStack_1b4;
            uVar5 = uStack_1c4;
            param_2 = pbVar10;
            if (uStack_1c4 == 0x7b) {
              param_2 = pbVar15;
            }
            goto LAB_012ac98b;
          }
LAB_012ac537:
          if (uStack_198 == 0x2d) {
            cStack_19b = '\x01';
LAB_012acaae:
            iStack_190 = iStack_190 + -1;
            if ((iStack_190 == 0) && (iStack_1b8 != 0)) {
              cStack_181 = '\x01';
            }
            else {
              iStack_188 = iStack_188 + 1;
              uStack_198 = __inc();
            }
          }
          else if (uStack_198 == 0x2b) goto LAB_012acaae;
          if (uStack_198 == 0x30) {
            iStack_188 = iStack_188 + 1;
            uStack_198 = __inc();
            if (((char)uStack_198 == 'x') || ((char)uStack_198 == 'X')) {
              iStack_188 = iStack_188 + 1;
              uStack_198 = __inc();
              if ((iStack_1b8 != 0) && (iStack_190 = iStack_190 + -2, iStack_190 < 1)) {
                cStack_181 = cStack_181 + '\x01';
              }
              uVar5 = 0x78;
            }
            else {
              iStack_1a0 = 1;
              if (uVar5 == 0x78) {
                iStack_188 = iStack_188 + -1;
                if (uStack_198 != 0xffffffff) {
                  _ungetc(uStack_198,param_1);
                }
                uStack_198 = 0x30;
              }
              else {
                if ((iStack_1b8 != 0) && (iStack_190 = iStack_190 + -1, iStack_190 == 0)) {
                  cStack_181 = cStack_181 + '\x01';
                }
                uVar5 = 0x6f;
              }
            }
          }
LAB_012acc44:
          uVar3 = uStack_198;
          lVar17 = uStack_1b0;
          if (iStack_1cc == 0) {
            while (cStack_181 == '\0') {
              uStack_1b0 = lVar17;
              if ((uVar5 == 0x78) || (uVar5 == 0x70)) {
                if ((int)DAT_014cafa4 < 2) {
                  uVar6 = (byte)PTR_DAT_014cb0e8[uVar3 * 2] & 0x80;
                }
                else {
                  uVar6 = __isctype(uVar3,0x80);
                  lVar17 = uStack_1b0;
                }
                if (uVar6 != 0) {
                  iStack_1a4 = iStack_1a4 << 4;
                  uStack_1b0 = lVar17;
                  uVar3 = __hextodec();
                  goto LAB_012ace86;
                }
LAB_012ace80:
                cStack_181 = cStack_181 + '\x01';
                uStack_1b0 = lVar17;
              }
              else {
                if ((int)DAT_014cafa4 < 2) {
                  uVar6 = (byte)PTR_DAT_014cb0e8[uVar3 * 2] & 4;
                }
                else {
                  uVar6 = __isctype(uVar3,4);
                  lVar17 = uStack_1b0;
                }
                if (uVar6 == 0) goto LAB_012ace80;
                uStack_1b0 = lVar17;
                if (uVar5 == 0x6f) {
                  if (0x37 < (int)uVar3) goto LAB_012ace80;
                  iStack_1a4 = iStack_1a4 << 3;
                }
                else {
                  iStack_1a4 = iStack_1a4 * 10;
                }
              }
LAB_012ace86:
              lVar17 = uStack_1b0;
              if (cStack_181 == '\0') {
                iStack_1a0 = iStack_1a0 + 1;
                iStack_1a4 = iStack_1a4 + -0x30 + uVar3;
                if ((iStack_1b8 == 0) || (iStack_190 = iStack_190 + -1, iStack_190 != 0)) {
                  iStack_188 = iStack_188 + 1;
                  uVar3 = __inc();
                  lVar17 = uStack_1b0;
                }
                else {
                  cStack_181 = '\x01';
                }
              }
              else {
                iStack_188 = iStack_188 + -1;
                if (uVar3 != 0xffffffff) {
                  _ungetc(uVar3,param_1);
                  lVar17 = uStack_1b0;
                }
              }
            }
            uStack_198 = uVar3;
            if (cStack_19b != '\0') {
              iStack_1a4 = -iStack_1a4;
            }
          }
          else {
            while (cStack_181 == '\0') {
              uStack_1b0 = lVar17;
              if ((uVar5 == 0x78) || (uVar5 == 0x70)) {
                if ((int)DAT_014cafa4 < 2) {
                  uVar6 = (byte)PTR_DAT_014cb0e8[uVar3 * 2] & 0x80;
                }
                else {
                  uVar6 = __isctype(uVar3,0x80);
                  lVar17 = uStack_1b0;
                }
                if (uVar6 != 0) {
                  uStack_1b0 = lVar17 << 4;
                  uVar3 = __hextodec();
                  goto LAB_012acd3f;
                }
LAB_012acd39:
                cStack_181 = cStack_181 + '\x01';
                uStack_1b0 = lVar17;
              }
              else {
                if ((int)DAT_014cafa4 < 2) {
                  uVar6 = (byte)PTR_DAT_014cb0e8[uVar3 * 2] & 4;
                }
                else {
                  uVar6 = __isctype(uVar3,4);
                  lVar17 = uStack_1b0;
                }
                if (uVar6 == 0) goto LAB_012acd39;
                if (uVar5 == 0x6f) {
                  if (0x37 < (int)uVar3) goto LAB_012acd39;
                  uStack_1b0 = lVar17 << 3;
                }
                else {
                  uStack_1b0 = lVar17;
                  lVar17 = __allmul(lVar17,10,0);
                  uStack_1b0 = lVar17;
                }
              }
LAB_012acd3f:
              if (cStack_181 == '\0') {
                iStack_1a0 = iStack_1a0 + 1;
                if ((iStack_1b8 == 0) || (iStack_190 = iStack_190 + -1, iStack_190 != 0)) {
                  iStack_188 = iStack_188 + 1;
                  uStack_1b0 = uStack_1b0 + (int)(uVar3 - 0x30);
                  uVar3 = __inc();
                  lVar17 = uStack_1b0;
                }
                else {
                  cStack_181 = '\x01';
                  lVar17 = uStack_1b0 + (int)(uVar3 - 0x30);
                }
              }
              else {
                iStack_188 = iStack_188 + -1;
                lVar17 = uStack_1b0;
                if (uVar3 != 0xffffffff) {
                  _ungetc(uVar3,param_1);
                  lVar17 = uStack_1b0;
                }
              }
            }
            uStack_1b0._4_4_ = (int)((ulonglong)lVar17 >> 0x20);
            uStack_1b0._0_4_ = (int)lVar17;
            uStack_198 = uVar3;
            if (cStack_19b != '\0') {
              lVar17 = CONCAT44(-(uStack_1b0._4_4_ + (uint)((int)uStack_1b0 != 0)),-(int)uStack_1b0)
              ;
            }
          }
          if (uVar5 == 0x46) {
            iStack_1a0 = 0;
          }
          if (iStack_1a0 == 0) goto LAB_012ad00d;
          uStack_1b0 = lVar17;
          if (cStack_192 == '\0') {
            iStack_1bc = iStack_1bc + 1;
            iVar14 = iStack_1a4;
            pwVar9 = pwStack_1b4;
LAB_012acf3d:
            uStack_1b0 = lVar17;
            if (iStack_1cc == 0) {
              if (cStack_191 == '\0') {
                *pwVar9 = (wchar_t)iVar14;
              }
              else {
                *(int *)pwVar9 = iVar14;
              }
            }
            else {
              *(longlong *)pwVar9 = lVar17;
            }
          }
        }
LAB_012acf69:
        cStack_199 = cStack_199 + '\x01';
        pbVar15 = param_2 + 1;
      }
      else {
        iStack_188 = iStack_188 + 1;
        uVar3 = __inc();
        uStack_198 = uVar3;
        if (*param_2 != uVar3) goto LAB_012acfd4;
        pbVar15 = param_2 + 1;
        if ((PTR_DAT_014cb0e8[(uVar3 & 0xff) * 2 + 1] & 0x80) != 0) {
          iStack_188 = iStack_188 + 1;
          uVar5 = __inc();
          if (param_2[1] != uVar5) {
            if (uVar5 != 0xffffffff) {
              _ungetc(uVar5,param_1);
            }
            goto LAB_012acfd4;
          }
          iStack_188 = iStack_188 + -1;
          pbVar15 = param_2 + 2;
        }
      }
      param_2 = pbVar15;
      if ((uStack_198 == 0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
      goto LAB_012ad00d;
      goto LAB_012ac233;
    }
    iStack_188 = iStack_188 + -1;
    do {
      iStack_188 = iStack_188 + 1;
      iVar14 = __inc();
      iVar4 = _isspace(iVar14);
    } while (iVar4 != 0);
    if (iVar14 != -1) {
      _ungetc(iVar14,param_1);
    }
    do {
      param_2 = param_2 + 1;
      iVar14 = _isspace((uint)*param_2);
    } while (iVar14 != 0);
  } while( true );
}

