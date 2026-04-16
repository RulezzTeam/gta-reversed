/*
 * Decompiled function
 * Entry address: 0x57dde0
 * Signature: undefined FUN_0057dde0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: FUN_00823a8e @ 0x823a8e | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_008232d8 @ 0x8232d8 | (global)
 * CALLEE: _fwprintf @ 0x823a30 | (global)
 * CALLEE: FUN_0069f7e0 @ 0x69f7e0 | (global)
 * CALLEE: FUN_00836fba @ 0x836fba | (global)
 * CALLEE: FUN_0055a210 @ 0x55a210 | (global)
 * CALLEE: FUN_00718660 @ 0x718660 | (global)
 * CALLEE: FUN_00559080 @ 0x559080 | (global)
 * CALLEE: thunk_FUN_0040211f @ 0x55a780 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: _fclose @ 0x82318b | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: FILE * | FILE
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: long | long
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_0057dde0(void)

{
  char *pcVar1;
  char cVar2;
  float fVar3;
  byte bVar4;
  undefined4 uVar5;
  FILE *_File;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  char *pcVar11;
  int iStack_24;
  long lStack_20;
  int iStack_1c;
  undefined1 auStack_14 [16];
  
  FUN_00538860();
  FUN_00823a8e(auStack_14);
  if (DAT_00b78a00 == '\0') {
    pcVar11 = "ITBEG";
  }
  else {
    pcVar11 = &DAT_00b78a00;
  }
  uVar5 = FUN_006a0050(pcVar11);
  _File = (FILE *)FUN_008232d8("stats.html");
  if (_File != (FILE *)0x0) {
    _fwprintf(_File,(wchar_t *)"<title>Grand Theft Auto San Andreas Stats</title>\n");
    _fwprintf(_File,(wchar_t *)
                    "<body bgcolor=\"#000000\" leftmargin=\"10\" topmargin=\"10\" marginwidth=\"10\" marginheight=\"10\">\n"
             );
    _fwprintf(_File,(wchar_t *)
                    "<table width=\"560\" align=\"center\" border=\"0\" cellpadding=\"5\" cellspacing=\"0\">\n"
             );
    _fwprintf(_File,(wchar_t *)"<tr align=\"center\" valign=\"top\"> \n");
    _fwprintf(_File,(wchar_t *)
                    "<td height=\"59\" colspan=\"2\" bgcolor=\"#000000\"><div align=\"center\"><font color=\"#FFFFFF\" size=\"5\" face=\"Arial, \n"
             );
    _fwprintf(_File,(wchar_t *)
                    "Helvetica, sans-serif\">-------------------------------------------------------------------</font><font \n"
             );
    _fwprintf(_File,(wchar_t *)"size=\"5\" face=\"Arial, Helvetica, sans-serif\"><br>\n");
    _fwprintf(_File,(wchar_t *)"<strong><font color=\"#FFFFFF\">GRAND THEFT AUTO SAN ANDREAS ");
    uVar6 = FUN_006a0050("FEH_STA");
    uVar6 = FUN_0069f7e0(uVar6);
    uVar6 = FUN_00836fba(uVar6);
    _fwprintf(_File,(wchar_t *)"%s</font></strong><br><font\n",uVar6);
    _fwprintf(_File,(wchar_t *)
                    "color=\"#FFFFFF\">-------------------------------------------------------------------</font></font></div></td> </tr>\n"
             );
    _fwprintf(_File,(wchar_t *)
                    "<tr align=\"center\" valign=\"top\" bgcolor=\"#000000\">     <td height=\"22\" colspan=\"2\">&nbsp;</td>  </tr>\n"
             );
    _fwprintf(_File,(wchar_t *)"<tr align=\"center\" valign=\"top\" bgcolor=\"#000000\"> \n");
    uVar6 = FUN_006a0050("FES_DAT",0);
    uVar6 = FUN_0069f7e0(uVar6);
    _fwprintf(_File,(wchar_t *)
                    "<td height=\"40\" colspan=\"2\"> <p><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><strong><font color=\"#F0000C\" size=\"1\">%s: \n"
              ,uVar6);
    uVar6 = FUN_006a0050("FES_CMI",0);
    uVar6 = FUN_0069f7e0(uVar6);
    _fwprintf(_File,(wchar_t *)"%s</font><br>        %s: </strong>",&iStack_24,uVar6);
    uVar5 = FUN_0069f7e0(uVar5,0);
    uVar5 = FUN_00836fba(uVar5);
    _fwprintf(_File,(wchar_t *)"%s<strong><br></strong> </font></p></td></tr>\n",uVar5);
    _fwprintf(_File,(wchar_t *)
                    "<tr align=\"center\" valign=\"top\" bgcolor=\"#000000\"> <td height=\"5\" colspan=\"2\"></td> </tr> <tr align=\"center\" valign=\"top\" bgcolor=\"#000000\"> \n"
             );
    _fwprintf(_File,(wchar_t *)
                    "<td height=\"10\" colspan=\"2\"></td> </tr> <tr align=\"center\" valign=\"top\" bgcolor=\"#000000\"> \n"
             );
    uVar5 = FUN_006a0050("CRIMRA",0);
    uVar5 = FUN_0069f7e0(uVar5);
    _fwprintf(_File,(wchar_t *)
                    "<td height=\"20\" colspan=\"2\"><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><strong>%s</strong>\n"
              ,uVar5);
    uVar5 = FUN_0055a210();
    FUN_00718660(&DAT_00c1b100,uVar5);
    uVar5 = FUN_0069f7e0(&DAT_00c1b100,0);
    uVar6 = FUN_00559080();
    _fwprintf(_File,(wchar_t *)
                    "%s (%d)</font></td>  </tr>  <tr align=\"left\" valign=\"top\" bgcolor=\"#000000\"><td height=\"10\" colspan=\"2\"></td>  </tr>\n"
              ,uVar5,uVar6);
    bVar4 = 0;
    iStack_24 = 0;
    do {
      iVar9 = iStack_24;
      iVar7 = thunk_FUN_0040211f(99999);
      _fwprintf(_File,(wchar_t *)
                      "</font></strong></div></td> </tr> <tr align=\"left\" valign=\"top\" bgcolor=\"#000000\">  <td height=\"25\" colspan=\"2\"></td> </tr>\n"
               );
      _fwprintf(_File,(wchar_t *)
                      "<tr align=\"left\" valign=\"top\"><td height=\"30\" bgcolor=\"#000000\"><font color=\"#009900\" size=\"4\" face=\"Arial, Helvetica, sans-serif\"><strong>\n"
               );
      switch(iVar9) {
      case 0:
        uVar10 = 0x865c0c;
        break;
      case 1:
        uVar10 = 0x865c04;
        break;
      case 2:
        uVar10 = 0x865bfc;
        break;
      case 3:
        uVar10 = 0x865bf4;
        break;
      case 4:
        uVar10 = 0x865bec;
        break;
      case 5:
        uVar10 = 0x865be4;
        break;
      case 6:
        uVar10 = 0x865bdc;
        break;
      case 7:
        uVar10 = 0x865bd4;
        break;
      default:
        goto switchD_0057dfff_default;
      }
      uVar5 = FUN_006a0050(uVar10);
      uVar5 = FUN_0069f7e0(uVar5);
      _fwprintf(_File,L"猥",uVar5);
switchD_0057dfff_default:
      _fwprintf(_File,(wchar_t *)
                      "</strong></font></td> <td width=\"500\" align=\"right\" valign=\"middle\" bgcolor=\"#000000\"> <div align=\"right\"><strong><font color=\"#FF0CCC\">\n"
               );
      iVar8 = 0;
      if (0 < iVar7) {
        do {
          thunk_FUN_0040211f(iVar8);
          pcVar11 = (char *)FUN_0069f7e0(&DAT_00c1b100,0);
          if (*pcVar11 != '\0') {
            _fwprintf(_File,(wchar_t *)
                            "</font></strong></div></td> </tr> <tr align=\"left\" valign=\"top\" bgcolor=\"#000000\">  <td height=\"10\" colspan=\"2\"></td> </tr>\n"
                     );
          }
          _fwprintf(_File,(wchar_t *)
                          "<tr align=\"left\" valign=\"top\"><td width=\"500\" height=\"22\" bgcolor=\"#555555\"><font color=\"#FFFFFF\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><strong>\n"
                   );
          if (*pcVar11 == '\0') {
            _fwprintf(_File,L" ");
          }
          else {
            _fwprintf(_File,L"猥");
          }
          _fwprintf(_File,(wchar_t *)
                          "</strong></font></td> <td width=\"500\" align=\"right\" valign=\"middle\" bgcolor=\"#555555\"> <div align=\"right\"><strong><font color=\"#FFFFFF\">\n"
                   );
          pcVar11 = (char *)FUN_0069f7e0(&DAT_00c1aed8,0);
          if (DAT_00b794cc != 0) {
            lStack_20 = _atol(pcVar11);
            fVar3 = (float)lStack_20 * 0.001 * 100.0;
            if (100.0 <= fVar3) {
              fVar3 = 100.0;
            }
            FUN_00821bb5(pcVar11,"%0.0f%%",(double)fVar3);
          }
          cVar2 = *pcVar11;
          while (cVar2 != '\0') {
            if (*pcVar11 == '|') {
              *pcVar11 = -0x46;
            }
            pcVar1 = pcVar11 + 1;
            pcVar11 = pcVar11 + 1;
            cVar2 = *pcVar1;
          }
          _fwprintf(_File,L"猥");
          iVar8 = iVar8 + 1;
          iVar9 = iStack_24;
        } while (iVar8 < iVar7);
      }
      bVar4 = bVar4 + 1;
      iStack_24 = iVar9 + 1;
    } while (bVar4 < 8);
    _fwprintf(_File,(wchar_t *)
                    "</font></strong></div></td> </tr> <tr align=\"left\" valign=\"top\" bgcolor=\"#000000\">  <td height=\"10\" colspan=\"2\"></td> </tr>\n"
             );
    _fwprintf(_File,(wchar_t *)
                    "</table><br><table width=\"560\" border=\"0\"  align=\"center\" cellspacing=\"0\" cellpadding=\"5\"><tr align=\"center\" valign=\"middle\" bgcolor=\"#000000\">"
             );
    _fwprintf(_File,(wchar_t *)
                    "<td><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><a href=\"http://www.rockstargames.com/sanandreas\">rockstargames.com/sanandreas</a></font></td>\n"
             );
    _fwprintf(_File,(wchar_t *)
                    "<td><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><a href=\"http://www.rockstargames.com\">rockstargames.com</a></font></td>\n"
             );
    _fwprintf(_File,(wchar_t *)
                    "<td><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\">&nbsp;<a href=\"http://www.rockstarnorth.com\">rockstarnorth.com</a></font></td></tr>\n"
             );
    _fwprintf(_File,(wchar_t *)"</table>\n</body>\n");
    _fclose(_File);
    in_ECX = iStack_1c;
  }
  FUN_005387d0();
  *(undefined4 *)(in_ECX + 0x1b18) = 6;
  *(undefined4 *)(in_ECX + 0x1aec) = 300;
  return;
}

