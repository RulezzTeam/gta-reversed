/*
 * Decompiled function
 * Entry address: 0x827f4b
 * Signature: undefined FUN_00827f4b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: write_char @ 0x827e9e | (global)
 * CALLEE: _wctomb @ 0x83353c | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: ? @ (unique, 0x100005c6, 4) | (global)
 * CALLEE: ? @ (unique, 0x100005ca, 4) | (global)
 * CALLEE: ? @ (unique, 0x100005ce, 4) | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: __aulldvrm @ 0x833570 | (global)
 * CALLEE: write_multi_char @ 0x827ed1 | (global)
 * CALLEE: write_string @ 0x827ef5 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: short * | short
 * TYPE: byte | byte
 * TYPE: wchar_t * | wchar_t
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: longlong | longlong
 * TYPE: bool | bool
 * TYPE: wchar_t[255] | wchar_t[255
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_00827f4b(undefined4 param_1,byte *param_2,wchar_t *param_3)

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
  uint unaff_retaddr;
  wchar_t awStack_258 [255];
  undefined2 uStack_59;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  size_t sStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  wchar_t *pwStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 uStack_20;
  char cStack_1f;
  int iStack_1c;
  size_t sStack_18;
  wchar_t *pwStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  sStack_18 = 0;
  iStack_1c = 0;
  pwStack_30 = (wchar_t *)0x0;
  bVar8 = *param_2;
  iStack_3c = 0;
  pbVar3 = param_2;
  pwVar11 = param_3;
  do {
    if ((bVar8 == 0) || (param_2 = pbVar3 + 1, iStack_1c < 0)) {
      return iStack_1c;
    }
    if (((char)bVar8 < ' ') || ('x' < (char)bVar8)) {
      uVar5 = 0;
    }
    else {
      uVar5 = (int)*(char *)((int)&PTR_LAB_00888368 + (int)(char)bVar8) & 0xf;
    }
    iVar7 = uVar5 * 8 + iStack_3c;
    iStack_3c = (int)(char)(&DAT_00888388)[iVar7] >> 4;
    param_3 = pwVar11;
    switch((int)(char)(&DAT_00888388)[iVar7] >> 4) {
    case 0:
switchD_00827fc5_caseD_0:
      iStack_2c = 0;
      if ((PTR_DAT_008e3780[(uint)bVar8 * 2 + 1] & 0x80) != 0) {
        write_char();
        param_2 = pbVar3 + 2;
      }
      write_char();
      break;
    case 1:
      iStack_10 = -1;
      uStack_40 = 0;
      iStack_38 = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      uStack_c = 0;
      iStack_2c = 0;
      break;
    case 2:
      if (bVar8 == 0x20) {
        uStack_c = uStack_c | 2;
      }
      else if (bVar8 == 0x23) {
        uStack_c = uStack_c | 0x80;
      }
      else if (bVar8 == 0x2b) {
        uStack_c = uStack_c | 1;
      }
      else if (bVar8 == 0x2d) {
        uStack_c = uStack_c | 4;
      }
      else if (bVar8 == 0x30) {
        uStack_c = uStack_c | 8;
      }
      break;
    case 3:
      if (bVar8 == 0x2a) {
        iStack_28 = *(int *)pwVar11;
        param_3 = pwVar11 + 2;
        if (iStack_28 < 0) {
          uStack_c = uStack_c | 4;
          iStack_28 = -iStack_28;
        }
      }
      else {
        iStack_28 = (char)bVar8 + -0x30 + iStack_28 * 10;
      }
      break;
    case 4:
      iStack_10 = 0;
      break;
    case 5:
      if (bVar8 == 0x2a) {
        iStack_10 = *(int *)pwVar11;
        param_3 = pwVar11 + 2;
        if (iStack_10 < 0) {
          iStack_10 = -1;
        }
      }
      else {
        iStack_10 = (char)bVar8 + -0x30 + iStack_10 * 10;
      }
      break;
    case 6:
      if (bVar8 == 0x49) {
        bVar1 = *param_2;
        if ((bVar1 == 0x36) && (pbVar3[2] == 0x34)) {
          param_2 = pbVar3 + 3;
          uStack_c = uStack_c | 0x8000;
        }
        else if ((bVar1 == 0x33) && (pbVar3[2] == 0x32)) {
          param_2 = pbVar3 + 3;
          uStack_c = uStack_c & 0xffff7fff;
        }
        else if (((((bVar1 != 100) && (bVar1 != 0x69)) && (bVar1 != 0x6f)) &&
                 ((bVar1 != 0x75 && (bVar1 != 0x78)))) && (bVar1 != 0x58)) {
          iStack_3c = 0;
          goto switchD_00827fc5_caseD_0;
        }
      }
      else if (bVar8 == 0x68) {
        uStack_c = uStack_c | 0x20;
      }
      else if (bVar8 == 0x6c) {
        uStack_c = uStack_c | 0x10;
      }
      else if (bVar8 == 0x77) {
        uStack_c = uStack_c | 0x800;
      }
      break;
    case 7:
      if ((char)bVar8 < 'h') {
        if ((char)bVar8 < 'e') {
          if ((char)bVar8 < 'Y') {
            if (bVar8 != 0x58) {
              if (bVar8 == 0x43) {
                if ((uStack_c & 0x830) == 0) {
                  uStack_c = uStack_c | 0x800;
                }
                goto LAB_00828247;
              }
              if ((bVar8 != 0x45) && (bVar8 != 0x47)) {
                if (bVar8 == 0x53) {
                  if ((uStack_c & 0x830) == 0) {
                    uStack_c = uStack_c | 0x800;
                  }
                  goto LAB_008281cd;
                }
                goto LAB_0082859e;
              }
              uStack_40 = 1;
              bVar8 = bVar8 + 0x20;
              goto LAB_00828218;
            }
LAB_00828456:
            iStack_34 = 7;
LAB_00828459:
            sStack_18 = 0x10;
            if ((uStack_c & 0x80) != 0) {
              uStack_20 = 0x30;
              cStack_1f = (char)iStack_34 + 'Q';
              iStack_24 = 2;
            }
            goto LAB_00828295;
          }
          if (bVar8 == 0x5a) {
            param_3 = pwVar11 + 2;
            psVar2 = *(short **)pwVar11;
            pwVar11 = (wchar_t *)PTR_s__null__008e3120;
            pwVar4 = (wchar_t *)PTR_s__null__008e3120;
            if ((psVar2 == (short *)0x0) ||
               (pwStack_14 = *(wchar_t **)(psVar2 + 2), pwVar4 = (wchar_t *)PTR_s__null__008e3120,
               pwStack_14 == (wchar_t *)0x0)) goto LAB_008283ca;
            sStack_18 = (size_t)*psVar2;
            if ((uStack_c & 0x800) == 0) {
              iStack_2c = 0;
            }
            else {
              sStack_18 = (int)sStack_18 / 2;
              iStack_2c = 1;
            }
          }
          else if (bVar8 == 99) {
LAB_00828247:
            if ((uStack_c & 0x810) == 0) {
              awStack_258[0]._0_1_ = (char)*pwVar11;
              sStack_18 = 1;
            }
            else {
              sStack_18 = _wctomb((char *)awStack_258,*pwVar11);
              if ((int)sStack_18 < 0) {
                iStack_38 = 1;
              }
            }
            param_3 = pwVar11 + 2;
            pwStack_14 = awStack_258;
          }
          else if (bVar8 == 100) goto LAB_0082828a;
        }
        else {
LAB_00828218:
          uStack_c = uStack_c | 0x40;
          pwVar10 = awStack_258;
          pwVar4 = awStack_258;
          if (iStack_10 < 0) {
            iStack_10 = 6;
          }
          else if (iStack_10 == 0) {
            if (bVar8 == 0x67) {
              iStack_10 = 1;
            }
          }
          else {
            if (0x200 < iStack_10) {
              iStack_10 = 0x200;
            }
            if ((0xa3 < iStack_10) &&
               (pwStack_14 = awStack_258, pwStack_30 = _malloc(iStack_10 + 0x15d),
               pwVar10 = pwStack_30, pwVar4 = pwStack_30, pwStack_30 == (wchar_t *)0x0)) {
              iStack_10 = 0xa3;
              pwVar10 = awStack_258;
              pwVar4 = pwStack_14;
            }
          }
          pwStack_14 = pwVar4;
          uStack_50 = *(undefined4 *)pwVar11;
          param_3 = pwVar11 + 4;
          uStack_4c = *(undefined4 *)(pwVar11 + 2);
          (*(code *)PTR_FUN_008e30f0)(&uStack_50,pwVar10,(int)(char)bVar8,iStack_10,uStack_40);
          uVar5 = uStack_c & 0x80;
          if ((uVar5 != 0) && (iStack_10 == 0)) {
            (*(code *)PTR_FUN_008e30fc)(pwVar10);
          }
          if ((bVar8 == 0x67) && (uVar5 == 0)) {
            (*(code *)PTR_FUN_008e30f4)(pwVar10);
          }
          pwVar11 = pwVar10;
          pwVar4 = pwStack_14;
          if ((char)*pwVar10 == '-') {
            uStack_c = uStack_c | 0x100;
            pwVar11 = (wchar_t *)((int)pwVar10 + 1);
            pwVar4 = (wchar_t *)((int)pwVar10 + 1);
          }
LAB_008283ca:
          pwStack_14 = pwVar4;
          sStack_18 = _strlen((char *)pwVar11);
        }
LAB_0082859e:
        uVar5 = uStack_c;
        if (iStack_38 == 0) {
          if ((uStack_c & 0x40) != 0) {
            if ((uStack_c & 0x100) == 0) {
              if ((uStack_c & 1) == 0) {
                if ((uStack_c & 2) == 0) goto LAB_008285d6;
                uStack_20 = 0x20;
              }
              else {
                uStack_20 = 0x2b;
              }
            }
            else {
              uStack_20 = 0x2d;
            }
            iStack_24 = 1;
          }
LAB_008285d6:
          iVar7 = (iStack_28 - iStack_24) - sStack_18;
          if ((uStack_c & 0xc) == 0) {
            write_multi_char(0x20,iVar7,param_1);
          }
          write_string(iStack_24);
          if (((uVar5 & 8) != 0) && ((uVar5 & 4) == 0)) {
            write_multi_char(0x30,iVar7,param_1);
          }
          if ((iStack_2c == 0) || ((int)sStack_18 < 1)) {
            write_string(sStack_18);
          }
          else {
            sStack_44 = sStack_18;
            pwVar11 = pwStack_14;
            do {
              sStack_44 = sStack_44 - 1;
              iVar6 = _wctomb((char *)((int)&uStack_59 + 1),*pwVar11);
              pwVar11 = pwVar11 + 1;
              if (iVar6 < 1) break;
              write_string(iVar6);
            } while (sStack_44 != 0);
          }
          if ((uStack_c & 4) != 0) {
            write_multi_char(0x20,iVar7,param_1);
          }
        }
      }
      else {
        if (bVar8 == 0x69) {
LAB_0082828a:
          uStack_c = uStack_c | 0x40;
LAB_0082828e:
          sStack_18 = 10;
LAB_00828295:
          if ((uStack_c & 0x8000) == 0) {
            param_3 = pwVar11 + 2;
            if ((uStack_c & 0x20) == 0) {
              uVar5 = *(uint *)pwVar11;
              if ((uStack_c & 0x40) == 0) {
                iVar7 = 0;
                goto LAB_008284ee;
              }
            }
            else if ((uStack_c & 0x40) == 0) {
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
LAB_008284ee:
          if ((((uStack_c & 0x40) != 0) && (iVar7 < 1)) && (iVar7 < 0)) {
            bVar12 = uVar5 != 0;
            uVar5 = -uVar5;
            iVar7 = -(iVar7 + (uint)bVar12);
            uStack_c = uStack_c | 0x100;
          }
          if ((uStack_c & 0x8000) == 0) {
            iVar7 = 0;
          }
          lVar13 = CONCAT44(iVar7,uVar5);
          if (iStack_10 < 0) {
            iStack_10 = 1;
          }
          else {
            uStack_c = uStack_c & 0xfffffff7;
            if (0x200 < iStack_10) {
              iStack_10 = 0x200;
            }
          }
          if (uVar5 == 0 && iVar7 == 0) {
            iStack_24 = 0;
          }
          pwVar11 = &uStack_59;
          while( true ) {
            iVar7 = iStack_10;
            sVar9 = (size_t)lVar13;
            iStack_10 = iStack_10 + -1;
            if ((iVar7 < 1) && (lVar13 == 0)) break;
            lVar13 = __aulldvrm(lVar13,sStack_18,(int)sStack_18 >> 0x1f);
            iVar7 = extraout_ECX + 0x30;
            sStack_44 = sVar9;
            if (0x39 < iVar7) {
              iVar7 = iVar7 + iStack_34;
            }
            *(char *)pwVar11 = (char)iVar7;
            pwVar11 = (wchar_t *)((int)pwVar11 + -1);
          }
          sStack_18 = (int)&uStack_59 + -(int)pwVar11;
          pwStack_14 = (wchar_t *)((int)pwVar11 + 1);
          if (((uStack_c & 0x200) != 0) &&
             ((*(char *)((int)pwVar11 + 1) != '0' || (sStack_18 == 0)))) {
            *(char *)pwVar11 = '0';
            sStack_18 = (int)&uStack_59 + -(int)pwVar11 + 1;
            pwStack_14 = pwVar11;
          }
          goto LAB_0082859e;
        }
        if (bVar8 != 0x6e) {
          if (bVar8 == 0x6f) {
            sStack_18 = 8;
            if ((uStack_c & 0x80) != 0) {
              uStack_c = uStack_c | 0x200;
            }
            goto LAB_00828295;
          }
          if (bVar8 == 0x70) {
            iStack_10 = 8;
            goto LAB_00828456;
          }
          if (bVar8 == 0x73) {
LAB_008281cd:
            iVar7 = iStack_10;
            if (iStack_10 == -1) {
              iVar7 = 0x7fffffff;
            }
            param_3 = pwVar11 + 2;
            pwStack_14 = *(wchar_t **)pwVar11;
            if ((uStack_c & 0x810) == 0) {
              pwVar11 = pwStack_14;
              if (pwStack_14 == (wchar_t *)0x0) {
                pwVar11 = (wchar_t *)PTR_s__null__008e3120;
                pwStack_14 = (wchar_t *)PTR_s__null__008e3120;
              }
              for (; (iVar7 != 0 && (iVar7 = iVar7 + -1, (char)*pwVar11 != '\0'));
                  pwVar11 = (wchar_t *)((int)pwVar11 + 1)) {
              }
              sStack_18 = (int)pwVar11 - (int)pwStack_14;
            }
            else {
              if (pwStack_14 == (wchar_t *)0x0) {
                pwStack_14 = (wchar_t *)PTR_DAT_008e3124;
              }
              iStack_2c = 1;
              for (pwVar11 = pwStack_14; (iVar7 != 0 && (iVar7 = iVar7 + -1, *pwVar11 != L'\0'));
                  pwVar11 = pwVar11 + 1) {
              }
              sStack_18 = (int)pwVar11 - (int)pwStack_14 >> 1;
            }
            goto LAB_0082859e;
          }
          if (bVar8 != 0x75) {
            if (bVar8 != 0x78) goto LAB_0082859e;
            iStack_34 = 0x27;
            goto LAB_00828459;
          }
          goto LAB_0082828e;
        }
        param_3 = pwVar11 + 2;
        if ((uStack_c & 0x20) == 0) {
          **(int **)pwVar11 = iStack_1c;
        }
        else {
          *(undefined2 *)*(int **)pwVar11 = (undefined2)iStack_1c;
        }
        iStack_38 = 1;
      }
      if (pwStack_30 != (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(pwStack_30);
      }
    }
    bVar8 = *param_2;
    pbVar3 = param_2;
    pwVar11 = param_3;
  } while( true );
}

