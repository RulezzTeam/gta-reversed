/*
 * Decompiled function
 * Entry address: 0x12ab790
 * Signature: undefined __woutput(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: write_char @ 0x12ab709 | (global)
 * CALLEE: _mbtowc @ 0x12ad29c | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: ? @ (unique, 0x1000064e, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000652, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000656, 4) | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: __aulldvrm @ 0x1163010 | (global)
 * CALLEE: write_multi_char @ 0x12ab72e | (global)
 * CALLEE: write_string @ 0x12ab753 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: wchar_t * | wchar_t
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: longlong | longlong
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: wchar_t[255] | wchar_t[255
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __woutput
   
   Library: Visual Studio 2003 Release */

int __woutput(undefined4 param_1,ushort *param_2,wchar_t *param_3)

{
  ushort uVar1;
  wchar_t wVar2;
  short *psVar3;
  ushort *puVar4;
  wchar_t *pwVar5;
  uint uVar6;
  wchar_t *pwVar7;
  int extraout_ECX;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  wchar_t *pwVar12;
  bool bVar13;
  longlong lVar14;
  uint uStack_45c;
  uint uStack_458;
  int iStack_450;
  uint uStack_44c;
  undefined4 uStack_448;
  int iStack_444;
  int iStack_440;
  size_t sStack_43c;
  int iStack_438;
  wchar_t *pwStack_434;
  char cStack_430;
  undefined1 uStack_42f;
  undefined2 uStack_42c;
  short sStack_42a;
  int iStack_428;
  uint uStack_424;
  int iStack_420;
  int iStack_41c;
  wchar_t *pwStack_418;
  size_t sStack_414;
  uint uStack_410;
  uint uStack_40c;
  wchar_t awStack_408 [255];
  undefined2 uStack_209;
  undefined4 uStack_8;
  
  uStack_8 = DAT_014cafb0;
  uVar10 = *param_2;
  iStack_444 = 0;
  sStack_414 = 0;
  iStack_41c = 0;
  pwStack_434 = (wchar_t *)0x0;
  puVar4 = param_2;
  pwVar7 = param_3;
  do {
    if (uVar10 == 0) {
      return iStack_41c;
    }
    param_2 = puVar4 + 1;
    if (iStack_41c < 0) {
      return iStack_41c;
    }
    if ((uVar10 < 0x20) || (0x78 < uVar10)) {
      uVar6 = 0;
    }
    else {
      uVar6 = (int)(char)(&DAT_01545a98)[uVar10] & 0xf;
    }
    iStack_444 = (int)(char)(&DAT_01545ab8)[uVar6 * 8 + iStack_444] >> 4;
    param_3 = pwVar7;
    switch(iStack_444) {
    case 0:
switchD_012ab81b_caseD_0:
      iStack_428 = 1;
      write_char(uVar10);
      break;
    case 1:
      uStack_410 = 0xffffffff;
      uStack_448 = 0;
      iStack_438 = 0;
      uStack_424 = 0;
      iStack_420 = 0;
      uStack_40c = 0;
      iStack_428 = 0;
      break;
    case 2:
      if (uVar10 == 0x20) {
        uStack_40c = uStack_40c | 2;
      }
      else if (uVar10 == 0x23) {
        uStack_40c = uStack_40c | 0x80;
      }
      else if (uVar10 == 0x2b) {
        uStack_40c = uStack_40c | 1;
      }
      else if (uVar10 == 0x2d) {
        uStack_40c = uStack_40c | 4;
      }
      else if (uVar10 == 0x30) {
        uStack_40c = uStack_40c | 8;
      }
      break;
    case 3:
      if (uVar10 == 0x2a) {
        uStack_424 = *(uint *)pwVar7;
        param_3 = pwVar7 + 2;
        if ((int)uStack_424 < 0) {
          uStack_40c = uStack_40c | 4;
          uStack_424 = -uStack_424;
        }
      }
      else {
        uStack_424 = (uVar10 - 0x30) + uStack_424 * 10;
      }
      break;
    case 4:
      uStack_410 = 0;
      break;
    case 5:
      if (uVar10 == 0x2a) {
        uStack_410 = *(uint *)pwVar7;
        param_3 = pwVar7 + 2;
        if ((int)uStack_410 < 0) {
          uStack_410 = 0xffffffff;
        }
      }
      else {
        uStack_410 = (uVar10 - 0x30) + uStack_410 * 10;
      }
      break;
    case 6:
      if (uVar10 == 0x49) {
        uVar1 = *param_2;
        if ((uVar1 == 0x36) && (puVar4[2] == 0x34)) {
          param_2 = puVar4 + 3;
          uStack_40c = uStack_40c | 0x8000;
        }
        else if ((uVar1 == 0x33) && (puVar4[2] == 0x32)) {
          param_2 = puVar4 + 3;
          uStack_40c = uStack_40c & 0xffff7fff;
        }
        else if (((((uVar1 != 100) && (uVar1 != 0x69)) && (uVar1 != 0x6f)) &&
                 ((uVar1 != 0x75 && (uVar1 != 0x78)))) && (uVar1 != 0x58)) {
          iStack_444 = 0;
          goto switchD_012ab81b_caseD_0;
        }
      }
      else if (uVar10 == 0x68) {
        uStack_40c = uStack_40c | 0x20;
      }
      else if (uVar10 == 0x6c) {
        uStack_40c = uStack_40c | 0x10;
      }
      else if (uVar10 == 0x77) {
        uStack_40c = uStack_40c | 0x800;
      }
      break;
    case 7:
      if (uVar10 < 0x68) {
        if (uVar10 < 0x65) {
          if (uVar10 < 0x59) {
            if (uVar10 != 0x58) {
              if (uVar10 == 0x43) {
                if ((uStack_40c & 0x830) == 0) {
                  uStack_40c = uStack_40c | 0x20;
                }
                goto LAB_012abae5;
              }
              if ((uVar10 != 0x45) && (uVar10 != 0x47)) {
                if (uVar10 == 0x53) {
                  if ((uStack_40c & 0x830) == 0) {
                    uStack_40c = uStack_40c | 0x20;
                  }
                  goto LAB_012aba43;
                }
                goto LAB_012abe5e;
              }
              uStack_448 = 1;
              uVar10 = uVar10 + 0x20;
              goto LAB_012ababa;
            }
LAB_012abd04:
            iStack_440 = 7;
LAB_012abd07:
            sStack_414 = 0x10;
            if ((uStack_40c & 0x80) != 0) {
              sStack_42a = (short)iStack_440 + 0x51;
              uStack_42c = 0x30;
              iStack_420 = 2;
            }
            goto LAB_012abb47;
          }
          if (uVar10 == 0x5a) {
            param_3 = pwVar7 + 2;
            psVar3 = *(short **)pwVar7;
            pwVar7 = (wchar_t *)PTR_DAT_014caf94;
            pwVar5 = (wchar_t *)PTR_DAT_014caf94;
            if ((psVar3 == (short *)0x0) ||
               (pwStack_418 = *(wchar_t **)(psVar3 + 2), pwVar5 = (wchar_t *)PTR_DAT_014caf94,
               pwStack_418 == (wchar_t *)0x0)) goto LAB_012abc84;
            sStack_414 = (size_t)*psVar3;
            if ((uStack_40c & 0x800) == 0) {
              iStack_428 = 0;
            }
            else {
              sStack_414 = (int)sStack_414 / 2;
              iStack_428 = 1;
            }
          }
          else if (uVar10 == 99) {
LAB_012abae5:
            wVar2 = *pwVar7;
            uStack_44c = (uint)(ushort)wVar2;
            iStack_428 = 1;
            if ((uStack_40c & 0x20) == 0) {
              awStack_408[0] = wVar2;
            }
            else {
              cStack_430 = (char)wVar2;
              uStack_42f = 0;
              iVar11 = _mbtowc(awStack_408,&cStack_430,DAT_014cafa4);
              if (iVar11 < 0) {
                iStack_438 = 1;
              }
            }
            sStack_414 = 1;
            param_3 = pwVar7 + 2;
            pwStack_418 = awStack_408;
          }
          else if (uVar10 == 100) goto LAB_012abb3c;
        }
        else {
LAB_012ababa:
          uStack_40c = uStack_40c | 0x40;
          pwVar12 = awStack_408;
          pwVar5 = awStack_408;
          if ((int)uStack_410 < 0) {
            uStack_410 = 6;
          }
          else if (uStack_410 == 0) {
            if (uVar10 == 0x67) {
              uStack_410 = 1;
            }
          }
          else {
            if (0x200 < (int)uStack_410) {
              uStack_410 = 0x200;
            }
            if ((0xa3 < (int)uStack_410) &&
               (pwStack_418 = awStack_408, pwStack_434 = _malloc(uStack_410 + 0x15d),
               pwVar12 = pwStack_434, pwVar5 = pwStack_434, pwStack_434 == (wchar_t *)0x0)) {
              uStack_410 = 0xa3;
              pwVar12 = awStack_408;
              pwVar5 = pwStack_418;
            }
          }
          pwStack_418 = pwVar5;
          uStack_45c = *(uint *)pwVar7;
          param_3 = pwVar7 + 4;
          uStack_458 = *(uint *)(pwVar7 + 2);
          (*(code *)PTR___cfltcvt_014cb0f0)
                    (&uStack_45c,pwVar12,(int)(char)uVar10,uStack_410,uStack_448);
          uVar6 = uStack_40c & 0x80;
          if ((uVar6 != 0) && (uStack_410 == 0)) {
            (*(code *)PTR___forcdecpt_014cb0fc)(pwVar12);
          }
          if ((uVar10 == 0x67) && (uVar6 == 0)) {
            (*(code *)PTR___cropzeros_014cb0f4)(pwVar12);
          }
          pwVar7 = pwVar12;
          pwVar5 = pwStack_418;
          if ((byte)*pwVar12 == 0x2d) {
            uStack_40c = uStack_40c | 0x100;
            pwVar7 = (wchar_t *)((int)pwVar12 + 1);
            pwVar5 = (wchar_t *)((int)pwVar12 + 1);
          }
LAB_012abc84:
          pwStack_418 = pwVar5;
          sStack_414 = _strlen((char *)pwVar7);
        }
LAB_012abe5e:
        if (iStack_438 == 0) {
          if ((uStack_40c & 0x40) != 0) {
            if ((uStack_40c & 0x100) == 0) {
              if ((uStack_40c & 1) == 0) {
                if ((uStack_40c & 2) == 0) goto LAB_012abe99;
                uStack_42c = 0x20;
              }
              else {
                uStack_42c = 0x2b;
              }
            }
            else {
              uStack_42c = 0x2d;
            }
            iStack_420 = 1;
          }
LAB_012abe99:
          iVar11 = (uStack_424 - iStack_420) - sStack_414;
          if ((uStack_40c & 0xc) == 0) {
            write_multi_char(0x20,iVar11,param_1);
          }
          write_string(iStack_420);
          if (((uStack_40c & 8) != 0) && ((uStack_40c & 4) == 0)) {
            write_multi_char(0x30,iVar11,param_1);
          }
          if ((iStack_428 == 0) && (0 < (int)sStack_414)) {
            sStack_43c = sStack_414;
            pwVar7 = pwStack_418;
            do {
              sStack_43c = sStack_43c - 1;
              iStack_450 = _mbtowc((wchar_t *)&uStack_44c,(char *)pwVar7,DAT_014cafa4);
              if (iStack_450 < 1) break;
              write_char(uStack_44c);
              pwVar7 = (wchar_t *)((int)pwVar7 + iStack_450);
            } while (0 < (int)sStack_43c);
          }
          else {
            write_string(sStack_414);
          }
          if ((uStack_40c & 4) != 0) {
            write_multi_char(0x20,iVar11,param_1);
          }
        }
      }
      else {
        if (uVar10 == 0x69) {
LAB_012abb3c:
          uStack_40c = uStack_40c | 0x40;
LAB_012abb40:
          sStack_414 = 10;
LAB_012abb47:
          if ((uStack_40c & 0x8000) == 0) {
            param_3 = pwVar7 + 2;
            if ((uStack_40c & 0x20) == 0) {
              uVar6 = *(uint *)pwVar7;
              if ((uStack_40c & 0x40) == 0) {
                uVar9 = 0;
                goto LAB_012abda8;
              }
            }
            else if ((uStack_40c & 0x40) == 0) {
              uVar6 = (uint)(ushort)*pwVar7;
            }
            else {
              uVar6 = (uint)*pwVar7;
            }
            uVar9 = (int)uVar6 >> 0x1f;
          }
          else {
            uVar6 = *(uint *)pwVar7;
            uVar9 = *(uint *)(pwVar7 + 2);
            param_3 = pwVar7 + 4;
          }
LAB_012abda8:
          if ((((uStack_40c & 0x40) != 0) && ((int)uVar9 < 1)) && ((int)uVar9 < 0)) {
            bVar13 = uVar6 != 0;
            uVar6 = -uVar6;
            uVar9 = -(uVar9 + bVar13);
            uStack_40c = uStack_40c | 0x100;
          }
          if ((uStack_40c & 0x8000) == 0) {
            uVar9 = 0;
          }
          lVar14 = CONCAT44(uVar9,uVar6);
          if ((int)uStack_410 < 0) {
            uStack_410 = 1;
          }
          else {
            uStack_40c = uStack_40c & 0xfffffff7;
            if (0x200 < (int)uStack_410) {
              uStack_410 = 0x200;
            }
          }
          if (uVar6 == 0 && uVar9 == 0) {
            iStack_420 = 0;
          }
          pwVar7 = &uStack_209;
          while( true ) {
            iVar11 = (int)lVar14;
            uVar6 = uStack_410 - 1;
            if (((int)uStack_410 < 1) && (lVar14 == 0)) break;
            uStack_410 = uVar6;
            lVar14 = __aulldvrm(lVar14,sStack_414,(int)sStack_414 >> 0x1f);
            iVar8 = extraout_ECX + 0x30;
            if (0x39 < iVar8) {
              iVar8 = iVar8 + iStack_440;
            }
            *(byte *)pwVar7 = (byte)iVar8;
            pwVar7 = (wchar_t *)((int)pwVar7 + -1);
            iStack_450 = iVar11;
          }
          sStack_414 = (int)&uStack_209 + -(int)pwVar7;
          pwStack_418 = (wchar_t *)((int)pwVar7 + 1);
          uStack_410 = uVar6;
          if (((uStack_40c & 0x200) != 0) && ((*(byte *)pwStack_418 != 0x30 || (sStack_414 == 0))))
          {
            *(byte *)pwVar7 = 0x30;
            sStack_414 = (int)&uStack_209 + -(int)pwVar7 + 1;
            pwStack_418 = pwVar7;
          }
          goto LAB_012abe5e;
        }
        if (uVar10 != 0x6e) {
          if (uVar10 == 0x6f) {
            sStack_414 = 8;
            if ((uStack_40c & 0x80) != 0) {
              uStack_40c = uStack_40c | 0x200;
            }
            goto LAB_012abb47;
          }
          if (uVar10 == 0x70) {
            uStack_410 = 8;
            goto LAB_012abd04;
          }
          if (uVar10 == 0x73) {
LAB_012aba43:
            uVar6 = uStack_410;
            if (uStack_410 == 0xffffffff) {
              uVar6 = 0x7fffffff;
            }
            param_3 = pwVar7 + 2;
            pwStack_418 = *(wchar_t **)pwVar7;
            if ((uStack_40c & 0x20) == 0) {
              if (pwStack_418 == (wchar_t *)0x0) {
                pwStack_418 = (wchar_t *)PTR_DAT_014caf98;
              }
              iStack_428 = 1;
              for (pwVar7 = pwStack_418; (uVar6 != 0 && (uVar6 = uVar6 - 1, *pwVar7 != L'\0'));
                  pwVar7 = pwVar7 + 1) {
              }
              sStack_414 = (int)pwVar7 - (int)pwStack_418 >> 1;
            }
            else {
              if (pwStack_418 == (wchar_t *)0x0) {
                pwStack_418 = (wchar_t *)PTR_DAT_014caf94;
              }
              sStack_414 = 0;
              pwVar7 = pwStack_418;
              if (0 < (int)uVar6) {
                do {
                  if ((byte)*pwVar7 == 0) break;
                  if ((PTR_DAT_014cb0e8[(uint)(byte)*pwVar7 * 2 + 1] & 0x80) != 0) {
                    pwVar7 = (wchar_t *)((int)pwVar7 + 1);
                  }
                  pwVar7 = (wchar_t *)((int)pwVar7 + 1);
                  sStack_414 = sStack_414 + 1;
                } while ((int)sStack_414 < (int)uVar6);
              }
            }
            goto LAB_012abe5e;
          }
          if (uVar10 != 0x75) {
            if (uVar10 != 0x78) goto LAB_012abe5e;
            iStack_440 = 0x27;
            goto LAB_012abd07;
          }
          goto LAB_012abb40;
        }
        param_3 = pwVar7 + 2;
        if ((uStack_40c & 0x20) == 0) {
          **(int **)pwVar7 = iStack_41c;
        }
        else {
          *(undefined2 *)*(int **)pwVar7 = (undefined2)iStack_41c;
        }
        iStack_438 = 1;
      }
      if (pwStack_434 != (wchar_t *)0x0) {
        _free(pwStack_434);
        pwStack_434 = (wchar_t *)0x0;
      }
    }
    uVar10 = *param_2;
    puVar4 = param_2;
    pwVar7 = param_3;
  } while( true );
}

