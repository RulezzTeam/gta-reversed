/*
 * Decompiled function
 * Entry address: 0x115de75
 * Signature: undefined __output(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: write_char @ 0x115dde7 | (global)
 * CALLEE: _wctomb @ 0x1162f9b | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: ? @ (unique, 0x100005f7, 4) | (global)
 * CALLEE: ? @ (unique, 0x100005fb, 4) | (global)
 * CALLEE: ? @ (unique, 0x100005ff, 4) | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: __aulldvrm @ 0x1163010 | (global)
 * CALLEE: write_multi_char @ 0x115de1a | (global)
 * CALLEE: write_string @ 0x115de3e | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: wchar_t * | wchar_t
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: wchar_t[255] | wchar_t[255
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: longlong | longlong
 * TYPE: byte * | byte
 * TYPE: short * | short
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    __output
   
   Library: Visual Studio 2003 Release */

int __output(undefined4 param_1,byte *param_2,wchar_t *param_3)

{
  byte bVar1;
  short *psVar2;
  byte *pbVar3;
  wchar_t *pwVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_ECX;
  byte bVar8;
  size_t sVar9;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  bool bVar12;
  longlong lVar13;
  undefined4 uStack_258;
  undefined4 uStack_254;
  size_t sStack_24c;
  int iStack_248;
  undefined4 uStack_244;
  int iStack_240;
  int iStack_23c;
  wchar_t *pwStack_238;
  int iStack_234;
  int iStack_230;
  int iStack_22c;
  undefined1 uStack_228;
  char cStack_227;
  int iStack_224;
  size_t sStack_220;
  wchar_t *pwStack_21c;
  int iStack_218;
  uint uStack_214;
  wchar_t awStack_210 [255];
  undefined2 uStack_11;
  undefined4 uStack_8;
  
  uStack_8 = DAT_014cafb0;
  sStack_220 = 0;
  iStack_224 = 0;
  pwStack_238 = (wchar_t *)0x0;
  bVar8 = *param_2;
  iStack_248 = 0;
  pbVar3 = param_2;
  pwVar11 = param_3;
  do {
    if ((bVar8 == 0) || (param_2 = pbVar3 + 1, iStack_224 < 0)) {
      return iStack_224;
    }
    if (((char)bVar8 < ' ') || ('x' < (char)bVar8)) {
      uVar5 = 0;
    }
    else {
      uVar5 = (int)(char)(&DAT_01545a98)[(char)bVar8] & 0xf;
    }
    iStack_248 = (int)(char)(&DAT_01545ab8)[uVar5 * 8 + iStack_248] >> 4;
    param_3 = pwVar11;
    switch(iStack_248) {
    case 0:
switchD_0115defa_caseD_0:
      iStack_234 = 0;
      if ((PTR_DAT_014cb0e8[(uint)bVar8 * 2 + 1] & 0x80) != 0) {
        write_char();
        param_2 = pbVar3 + 2;
      }
      write_char();
      break;
    case 1:
      iStack_218 = -1;
      uStack_244 = 0;
      iStack_23c = 0;
      iStack_230 = 0;
      iStack_22c = 0;
      uStack_214 = 0;
      iStack_234 = 0;
      break;
    case 2:
      if (bVar8 == 0x20) {
        uStack_214 = uStack_214 | 2;
      }
      else if (bVar8 == 0x23) {
        uStack_214 = uStack_214 | 0x80;
      }
      else if (bVar8 == 0x2b) {
        uStack_214 = uStack_214 | 1;
      }
      else if (bVar8 == 0x2d) {
        uStack_214 = uStack_214 | 4;
      }
      else if (bVar8 == 0x30) {
        uStack_214 = uStack_214 | 8;
      }
      break;
    case 3:
      if (bVar8 == 0x2a) {
        iStack_230 = *(int *)pwVar11;
        param_3 = pwVar11 + 2;
        if (iStack_230 < 0) {
          uStack_214 = uStack_214 | 4;
          iStack_230 = -iStack_230;
        }
      }
      else {
        iStack_230 = (char)bVar8 + -0x30 + iStack_230 * 10;
      }
      break;
    case 4:
      iStack_218 = 0;
      break;
    case 5:
      if (bVar8 == 0x2a) {
        iStack_218 = *(int *)pwVar11;
        param_3 = pwVar11 + 2;
        if (iStack_218 < 0) {
          iStack_218 = -1;
        }
      }
      else {
        iStack_218 = (char)bVar8 + -0x30 + iStack_218 * 10;
      }
      break;
    case 6:
      if (bVar8 == 0x49) {
        bVar1 = *param_2;
        if ((bVar1 == 0x36) && (pbVar3[2] == 0x34)) {
          param_2 = pbVar3 + 3;
          uStack_214 = uStack_214 | 0x8000;
        }
        else if ((bVar1 == 0x33) && (pbVar3[2] == 0x32)) {
          param_2 = pbVar3 + 3;
          uStack_214 = uStack_214 & 0xffff7fff;
        }
        else if (((((bVar1 != 100) && (bVar1 != 0x69)) && (bVar1 != 0x6f)) &&
                 ((bVar1 != 0x75 && (bVar1 != 0x78)))) && (bVar1 != 0x58)) {
          iStack_248 = 0;
          goto switchD_0115defa_caseD_0;
        }
      }
      else if (bVar8 == 0x68) {
        uStack_214 = uStack_214 | 0x20;
      }
      else if (bVar8 == 0x6c) {
        uStack_214 = uStack_214 | 0x10;
      }
      else if (bVar8 == 0x77) {
        uStack_214 = uStack_214 | 0x800;
      }
      break;
    case 7:
      if ((char)bVar8 < 'h') {
        if ((char)bVar8 < 'e') {
          if ((char)bVar8 < 'Y') {
            if (bVar8 != 0x58) {
              if (bVar8 == 0x43) {
                if ((uStack_214 & 0x830) == 0) {
                  uStack_214 = uStack_214 | 0x800;
                }
                goto LAB_0115e19a;
              }
              if ((bVar8 != 0x45) && (bVar8 != 0x47)) {
                if (bVar8 == 0x53) {
                  if ((uStack_214 & 0x830) == 0) {
                    uStack_214 = uStack_214 | 0x800;
                  }
                  goto LAB_0115e11d;
                }
                goto LAB_0115e512;
              }
              uStack_244 = 1;
              bVar8 = bVar8 + 0x20;
              goto LAB_0115e16e;
            }
LAB_0115e3b8:
            iStack_240 = 7;
LAB_0115e3bb:
            sStack_220 = 0x10;
            if ((uStack_214 & 0x80) != 0) {
              cStack_227 = (char)iStack_240 + 'Q';
              uStack_228 = 0x30;
              iStack_22c = 2;
            }
            goto LAB_0115e1eb;
          }
          if (bVar8 == 0x5a) {
            param_3 = pwVar11 + 2;
            psVar2 = *(short **)pwVar11;
            pwVar11 = (wchar_t *)PTR_DAT_014caf94;
            pwVar4 = (wchar_t *)PTR_DAT_014caf94;
            if ((psVar2 == (short *)0x0) ||
               (pwStack_21c = *(wchar_t **)(psVar2 + 2), pwVar4 = (wchar_t *)PTR_DAT_014caf94,
               pwStack_21c == (wchar_t *)0x0)) goto LAB_0115e32c;
            sStack_220 = (size_t)*psVar2;
            if ((uStack_214 & 0x800) == 0) {
              iStack_234 = 0;
            }
            else {
              sStack_220 = (int)sStack_220 / 2;
              iStack_234 = 1;
            }
          }
          else if (bVar8 == 99) {
LAB_0115e19a:
            if ((uStack_214 & 0x810) == 0) {
              awStack_210[0]._0_1_ = (char)*pwVar11;
              sStack_220 = 1;
            }
            else {
              sStack_220 = _wctomb((char *)awStack_210,*pwVar11);
              if ((int)sStack_220 < 0) {
                iStack_23c = 1;
              }
            }
            param_3 = pwVar11 + 2;
            pwStack_21c = awStack_210;
          }
          else if (bVar8 == 100) goto LAB_0115e1e0;
        }
        else {
LAB_0115e16e:
          uStack_214 = uStack_214 | 0x40;
          pwVar10 = awStack_210;
          pwVar4 = awStack_210;
          if (iStack_218 < 0) {
            iStack_218 = 6;
          }
          else if (iStack_218 == 0) {
            if (bVar8 == 0x67) {
              iStack_218 = 1;
            }
          }
          else {
            if (0x200 < iStack_218) {
              iStack_218 = 0x200;
            }
            if ((0xa3 < iStack_218) &&
               (pwStack_21c = awStack_210, pwStack_238 = _malloc(iStack_218 + 0x15d),
               pwVar10 = pwStack_238, pwVar4 = pwStack_238, pwStack_238 == (wchar_t *)0x0)) {
              iStack_218 = 0xa3;
              pwVar10 = awStack_210;
              pwVar4 = pwStack_21c;
            }
          }
          pwStack_21c = pwVar4;
          uStack_258 = *(undefined4 *)pwVar11;
          param_3 = pwVar11 + 4;
          uStack_254 = *(undefined4 *)(pwVar11 + 2);
          (*(code *)PTR___cfltcvt_014cb0f0)
                    (&uStack_258,pwVar10,(int)(char)bVar8,iStack_218,uStack_244);
          uVar5 = uStack_214 & 0x80;
          if ((uVar5 != 0) && (iStack_218 == 0)) {
            (*(code *)PTR___forcdecpt_014cb0fc)(pwVar10);
          }
          if ((bVar8 == 0x67) && (uVar5 == 0)) {
            (*(code *)PTR___cropzeros_014cb0f4)(pwVar10);
          }
          pwVar11 = pwVar10;
          pwVar4 = pwStack_21c;
          if ((char)*pwVar10 == '-') {
            uStack_214 = uStack_214 | 0x100;
            pwVar11 = (wchar_t *)((int)pwVar10 + 1);
            pwVar4 = (wchar_t *)((int)pwVar10 + 1);
          }
LAB_0115e32c:
          pwStack_21c = pwVar4;
          sStack_220 = _strlen((char *)pwVar11);
        }
LAB_0115e512:
        uVar5 = uStack_214;
        if (iStack_23c == 0) {
          if ((uStack_214 & 0x40) != 0) {
            if ((uStack_214 & 0x100) == 0) {
              if ((uStack_214 & 1) == 0) {
                if ((uStack_214 & 2) == 0) goto LAB_0115e54a;
                uStack_228 = 0x20;
              }
              else {
                uStack_228 = 0x2b;
              }
            }
            else {
              uStack_228 = 0x2d;
            }
            iStack_22c = 1;
          }
LAB_0115e54a:
          iVar7 = (iStack_230 - iStack_22c) - sStack_220;
          if ((uStack_214 & 0xc) == 0) {
            write_multi_char(0x20,iVar7,param_1);
          }
          write_string(iStack_22c);
          if (((uVar5 & 8) != 0) && ((uVar5 & 4) == 0)) {
            write_multi_char(0x30,iVar7,param_1);
          }
          if ((iStack_234 == 0) || ((int)sStack_220 < 1)) {
            write_string(sStack_220);
          }
          else {
            sStack_24c = sStack_220;
            pwVar11 = pwStack_21c;
            do {
              sStack_24c = sStack_24c - 1;
              iVar6 = _wctomb((char *)((int)&uStack_11 + 1),*pwVar11);
              pwVar11 = pwVar11 + 1;
              if (iVar6 < 1) break;
              write_string(iVar6);
            } while (sStack_24c != 0);
          }
          if ((uStack_214 & 4) != 0) {
            write_multi_char(0x20,iVar7,param_1);
          }
        }
      }
      else {
        if (bVar8 == 0x69) {
LAB_0115e1e0:
          uStack_214 = uStack_214 | 0x40;
LAB_0115e1e4:
          sStack_220 = 10;
LAB_0115e1eb:
          if ((uStack_214 & 0x8000) == 0) {
            param_3 = pwVar11 + 2;
            if ((uStack_214 & 0x20) == 0) {
              uVar5 = *(uint *)pwVar11;
              if ((uStack_214 & 0x40) == 0) {
                iVar7 = 0;
                goto LAB_0115e45c;
              }
            }
            else if ((uStack_214 & 0x40) == 0) {
              uVar5 = (uint)(ushort)*pwVar11;
            }
            else {
              uVar5 = (uint)*pwVar11;
            }
            iVar7 = (int)uVar5 >> 0x1f;
          }
          else {
            uVar5 = *(uint *)pwVar11;
            iVar7 = *(int *)(pwVar11 + 2);
            param_3 = pwVar11 + 4;
          }
LAB_0115e45c:
          if ((((uStack_214 & 0x40) != 0) && (iVar7 < 1)) && (iVar7 < 0)) {
            bVar12 = uVar5 != 0;
            uVar5 = -uVar5;
            iVar7 = -(iVar7 + (uint)bVar12);
            uStack_214 = uStack_214 | 0x100;
          }
          if ((uStack_214 & 0x8000) == 0) {
            iVar7 = 0;
          }
          lVar13 = CONCAT44(iVar7,uVar5);
          if (iStack_218 < 0) {
            iStack_218 = 1;
          }
          else {
            uStack_214 = uStack_214 & 0xfffffff7;
            if (0x200 < iStack_218) {
              iStack_218 = 0x200;
            }
          }
          if (uVar5 == 0 && iVar7 == 0) {
            iStack_22c = 0;
          }
          pwVar11 = &uStack_11;
          while( true ) {
            sVar9 = (size_t)lVar13;
            iVar7 = iStack_218 + -1;
            if ((iStack_218 < 1) && (lVar13 == 0)) break;
            iStack_218 = iVar7;
            lVar13 = __aulldvrm(lVar13,sStack_220,(int)sStack_220 >> 0x1f);
            iVar7 = extraout_ECX + 0x30;
            if (0x39 < iVar7) {
              iVar7 = iVar7 + iStack_240;
            }
            *(char *)pwVar11 = (char)iVar7;
            pwVar11 = (wchar_t *)((int)pwVar11 + -1);
            sStack_24c = sVar9;
          }
          sStack_220 = (int)&uStack_11 + -(int)pwVar11;
          pwStack_21c = (wchar_t *)((int)pwVar11 + 1);
          iStack_218 = iVar7;
          if (((uStack_214 & 0x200) != 0) && ((*(char *)pwStack_21c != '0' || (sStack_220 == 0)))) {
            *(char *)pwVar11 = '0';
            sStack_220 = (int)&uStack_11 + -(int)pwVar11 + 1;
            pwStack_21c = pwVar11;
          }
          goto LAB_0115e512;
        }
        if (bVar8 != 0x6e) {
          if (bVar8 == 0x6f) {
            sStack_220 = 8;
            if ((uStack_214 & 0x80) != 0) {
              uStack_214 = uStack_214 | 0x200;
            }
            goto LAB_0115e1eb;
          }
          if (bVar8 == 0x70) {
            iStack_218 = 8;
            goto LAB_0115e3b8;
          }
          if (bVar8 == 0x73) {
LAB_0115e11d:
            iVar7 = iStack_218;
            if (iStack_218 == -1) {
              iVar7 = 0x7fffffff;
            }
            param_3 = pwVar11 + 2;
            pwStack_21c = *(wchar_t **)pwVar11;
            if ((uStack_214 & 0x810) == 0) {
              pwVar11 = pwStack_21c;
              if (pwStack_21c == (wchar_t *)0x0) {
                pwVar11 = (wchar_t *)PTR_DAT_014caf94;
                pwStack_21c = (wchar_t *)PTR_DAT_014caf94;
              }
              for (; (iVar7 != 0 && (iVar7 = iVar7 + -1, (char)*pwVar11 != '\0'));
                  pwVar11 = (wchar_t *)((int)pwVar11 + 1)) {
              }
              sStack_220 = (int)pwVar11 - (int)pwStack_21c;
            }
            else {
              if (pwStack_21c == (wchar_t *)0x0) {
                pwStack_21c = (wchar_t *)PTR_DAT_014caf98;
              }
              iStack_234 = 1;
              for (pwVar11 = pwStack_21c; (iVar7 != 0 && (iVar7 = iVar7 + -1, *pwVar11 != L'\0'));
                  pwVar11 = pwVar11 + 1) {
              }
              sStack_220 = (int)pwVar11 - (int)pwStack_21c >> 1;
            }
            goto LAB_0115e512;
          }
          if (bVar8 != 0x75) {
            if (bVar8 != 0x78) goto LAB_0115e512;
            iStack_240 = 0x27;
            goto LAB_0115e3bb;
          }
          goto LAB_0115e1e4;
        }
        param_3 = pwVar11 + 2;
        if ((uStack_214 & 0x20) == 0) {
          **(int **)pwVar11 = iStack_224;
        }
        else {
          *(undefined2 *)*(int **)pwVar11 = (undefined2)iStack_224;
        }
        iStack_23c = 1;
      }
      if (pwStack_238 != (wchar_t *)0x0) {
        _free(pwStack_238);
        pwStack_238 = (wchar_t *)0x0;
      }
    }
    bVar8 = *param_2;
    pbVar3 = param_2;
    pwVar11 = param_3;
  } while( true );
}

