# Function: `SaveStatsToFile`

> **Qualified Name:** `CMenuManager::SaveStatsToFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ad7c` |
| **Signature** | `void SaveStatsToFile(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 421 |
| **Body Range** | `0x61ad7c` .. `0x61b40f` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1552
DWARF DIE: af7eb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SaveStatsToFile(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61ad7c
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SaveStatsToFile(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: GxtCharToAscii @ 0x31d890 | (global)
 * CALLEE: ? @ (register, 0x40b0, 8) | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x40a8, 8) | (global)
 * CALLEE: FindCriminalRatingString @ 0x31fdd0 | CStats
 * CALLEE: GxtCharStrcpy @ 0x319dd0 | (global)
 * CALLEE: FindCriminalRatingNumber @ 0x31ae90 | CStats
 * CALLEE: ConstructStatLine @ 0x3203e0 | CStats
 * CALLEE: fputs @ 0x31bba0 | <EXTERNAL>
 * CALLEE: fputc @ 0x31ea30 | <EXTERNAL>
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: char[16] | char[16
 * TYPE: long | long
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: Char * | Char
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* Frontend_PC.cpp:1552
   DWARF DIE: af7eb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SaveStatsToFile(CMenuManager * this) */

void __thiscall CMenuManager::SaveStatsToFile(CMenuManager *this)

{
  long lVar1;
  Int32 IVar2;
  int iVar3;
  GxtChar *pGVar4;
  FILE *__s;
  GxtChar *pGVar5;
  char *pcVar6;
  Char *pCVar7;
  uint uVar8;
  code *pcVar9;
  byte CurrentCategory;
  int LineID;
  float fVar10;
  char local_88 [16];
  long local_78;
  
                    /* Unresolved local var: char[9] StatsDate@[DW_OP_breg31(sp): +24]
                       Unresolved local var: GxtChar * MissionName@[???]
                       Unresolved local var: FILE * fid@[???]
                       Unresolved local var: Char * StatsString@[???] */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  CFileMgr::SetDirMyDocuments();
  builtin_strncpy(local_88,"NO_DATE",8);
  pcVar6 = "ITBEG";
  if (CStats::LastMissionPassedName[0] != '\0') {
    pcVar6 = (char *)CStats::LastMissionPassedName;
  }
  pGVar4 = CText::Get(&TheText,pcVar6);
  __s = fopen("stats.html","w");
  if (__s != (FILE *)0x0) {
    fwrite("<title>Grand Theft Auto San Andreas Stats</title>\n",0x32,1,__s);
    fwrite("<body bgcolor=\"#000000\" leftmargin=\"10\" topmargin=\"10\" marginwidth=\"10\" marginheight=\"10\">\n"
           ,0x5b,1,__s);
    fwrite("<table width=\"560\" align=\"center\" border=\"0\" cellpadding=\"5\" cellspacing=\"0\">\n"
           ,0x4e,1,__s);
    fwrite("<tr align=\"center\" valign=\"top\"> \n",0x22,1,__s);
    fwrite("<td height=\"59\" colspan=\"2\" bgcolor=\"#000000\"><div align=\"center\"><font color=\"#FFFFFF\" size=\"5\" face=\"Arial, \n"
           ,0x6f,1,__s);
    fwrite("Helvetica, sans-serif\">-------------------------------------------------------------------</font><font \n"
           ,0x68,1,__s);
    fwrite("size=\"5\" face=\"Arial, Helvetica, sans-serif\"><br>\n",0x32,1,__s);
    fwrite("<strong><font color=\"#FFFFFF\">GRAND THEFT AUTO SAN ANDREAS ",0x3b,1,__s);
    pcVar9 = *(code **)((long)RwEngineInstance + 0x228);
    pGVar5 = CText::Get(&TheText,"FEH_STA");
    GxtCharToAscii(pGVar5,'\0');
    pcVar6 = (char *)(*pcVar9)();
    fprintf(__s,"%s</font></strong><br><font\n",pcVar6);
    fwrite("color=\"#FFFFFF\">-------------------------------------------------------------------</font></font></div></td> </tr>\n"
           ,0x73,1,__s);
    fwrite("<tr align=\"center\" valign=\"top\" bgcolor=\"#000000\">     <td height=\"22\" colspan=\"2\">&nbsp;</td>  </tr>\n"
           ,0x66,1,__s);
    fwrite("<tr align=\"center\" valign=\"top\" bgcolor=\"#000000\"> \n",0x34,1,__s);
    pGVar5 = CText::Get(&TheText,"FES_DAT");
    pCVar7 = GxtCharToAscii(pGVar5,'\0');
    fprintf(__s,
            "<td height=\"40\" colspan=\"2\"> <p><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><strong><font color=\"#F0000C\" size=\"1\">%s: \n"
            ,(char *)pCVar7);
    pGVar5 = CText::Get(&TheText,"FES_CMI");
    pCVar7 = GxtCharToAscii(pGVar5,'\0');
    fprintf(__s,"%s</font><br>        %s: </strong>",local_88,(char *)pCVar7);
    pcVar9 = *(code **)((long)RwEngineInstance + 0x228);
    GxtCharToAscii(pGVar4,'\0');
    pcVar6 = (char *)(*pcVar9)();
    fprintf(__s,"%s<strong><br></strong> </font></p></td></tr>\n",pcVar6);
    fwrite("<tr align=\"center\" valign=\"top\" bgcolor=\"#000000\"> <td height=\"5\" colspan=\"2\"></td> </tr> <tr align=\"center\" valign=\"top\" bgcolor=\"#000000\"> \n"
           ,0x8e,1,__s);
    fwrite("<td height=\"10\" colspan=\"2\"></td> </tr> <tr align=\"center\" valign=\"top\" bgcolor=\"#000000\"> \n"
           ,0x5c,1,__s);
    pGVar4 = CText::Get(&TheText,"CRIMRA");
    pCVar7 = GxtCharToAscii(pGVar4,'\0');
    fprintf(__s,
            "<td height=\"20\" colspan=\"2\"><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><strong>%s</strong>\n"
            ,(char *)pCVar7);
    pGVar4 = CStats::FindCriminalRatingString();
    GxtCharStrcpy(gGxtString,pGVar4);
    pCVar7 = GxtCharToAscii(gGxtString,'\0');
    IVar2 = CStats::FindCriminalRatingNumber();
    fprintf(__s,
            "%s (%d)</font></td>  </tr>  <tr align=\"left\" valign=\"top\" bgcolor=\"#000000\"><td height=\"10\" colspan=\"2\"></td>  </tr>\n"
            ,(char *)pCVar7,IVar2);
    CurrentCategory = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 CurrentStatOption@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 LinesWithStuff@[???] */
      IVar2 = CStats::ConstructStatLine(99999,CurrentCategory);
      fwrite("</font></strong></div></td> </tr> <tr align=\"left\" valign=\"top\" bgcolor=\"#000000\">  <td height=\"25\" colspan=\"2\"></td> </tr>\n"
             ,0x7c,1,__s);
      fwrite("<tr align=\"left\" valign=\"top\"><td height=\"30\" bgcolor=\"#000000\"><font color=\"#009900\" size=\"4\" face=\"Arial, Helvetica, sans-serif\"><strong>\n"
             ,0x8c,1,__s);
      switch(CurrentCategory) {
      case 0:
        pcVar6 = "FES_PLA";
        break;
      case 1:
        pcVar6 = "FES_MON";
        break;
      case 2:
        pcVar6 = "FES_WEA";
        break;
      case 3:
        pcVar6 = "FES_GAN";
        break;
      case 4:
        pcVar6 = "FES_CRI";
        break;
      case 5:
        pcVar6 = "FES_ACH";
        break;
      case 6:
        pcVar6 = "FES_MIS";
        break;
      case 7:
        pcVar6 = "FES_MSC";
        break;
      default:
        goto switchD_0061b124_default;
      }
      pGVar4 = CText::Get(&TheText,pcVar6);
      pCVar7 = GxtCharToAscii(pGVar4,'\0');
      fputs((char *)pCVar7,__s);
switchD_0061b124_default:
      fwrite("</strong></font></td> <td width=\"500\" align=\"right\" valign=\"middle\" bgcolor=\"#000000\"> <div align=\"right\"><strong><font color=\"#FF0CCC\">\n"
             ,0x89,1,__s);
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: Int32 Line@[???] */
      if (0 < IVar2) {
        LineID = 0;
LAB_0061b1fc:
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: uint32 letter_count@[???] */
        CStats::ConstructStatLine(LineID,CurrentCategory);
        pCVar7 = GxtCharToAscii(gGxtString,'\0');
        if (*pCVar7 != '\0') {
          fwrite("</font></strong></div></td> </tr> <tr align=\"left\" valign=\"top\" bgcolor=\"#000000\">  <td height=\"10\" colspan=\"2\"></td> </tr>\n"
                 ,0x7c,1,__s);
        }
        fwrite("<tr align=\"left\" valign=\"top\"><td width=\"500\" height=\"22\" bgcolor=\"#555555\"><font color=\"#FFFFFF\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><strong>\n"
               ,0x98,1,__s);
        if (*pCVar7 == '\0') {
          fputc(0x20,__s);
        }
        else {
          fputs((char *)pCVar7,__s);
        }
        fwrite("</strong></font></td> <td width=\"500\" align=\"right\" valign=\"middle\" bgcolor=\"#555555\"> <div align=\"right\"><strong><font color=\"#FFFFFF\">\n"
               ,0x89,1,__s);
        pCVar7 = GxtCharToAscii(gGxtString2,'\0');
        if (CStats::m_ThisStatIsABarChart != 0) {
                    /* Begin: lexical_block_0_0_0_0_0
                       Unresolved local var: float perc_value@[???] */
          iVar3 = atoi((char *)pCVar7);
          fVar10 = (float)NEON_fminnm(((float)iVar3 / 1000.0) * 100.0,0x42c80000);
          sprintf((char *)pCVar7,"%0.0f%%",(double)fVar10);
        }
        uVar8 = 0;
        do {
          if (pCVar7[uVar8] == '|') {
            pCVar7[uVar8] = 0xba;
          }
          else if (pCVar7[uVar8] == '\0') goto LAB_0061b2f8;
                    /* Begin: lexical_block_0_0_0_0_1
                       Unresolved local var: uint32 letter_count@[???] */
          uVar8 = uVar8 + 1;
        } while( true );
      }
LAB_0061b310:
      CurrentCategory = CurrentCategory + 1;
    } while (CurrentCategory < 8);
    fwrite("</font></strong></div></td> </tr> <tr align=\"left\" valign=\"top\" bgcolor=\"#000000\">  <td height=\"10\" colspan=\"2\"></td> </tr>\n"
           ,0x7c,1,__s);
    fwrite("</table><br><table width=\"560\" border=\"0\"  align=\"center\" cellspacing=\"0\" cellpadding=\"5\"><tr align=\"center\" valign=\"middle\" bgcolor=\"#000000\">"
           ,0x8f,1,__s);
    fwrite("<td><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><a href=\"http://www.rockstargames.com/sanandreas\">rockstargames.com/sanandreas</a></font></td>\n"
           ,0xa6,1,__s);
    fwrite("<td><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\"><a href=\"http://www.rockstargames.com\">rockstargames.com</a></font></td>\n"
           ,0x90,1,__s);
    fwrite("<td><font color=\"#F0000C\" size=\"2\" face=\"Arial, Helvetica, sans-serif\">&nbsp;<a href=\"http://www.rockstarnorth.com\">rockstarnorth.com</a></font></td></tr>\n"
           ,0x9b,1,__s);
    fwrite("</table>\n</body>\n",0x11,1,__s);
    fclose(__s);
  }
  CFileMgr::SetDir("");
                    /* Begin: inline void SetHelperText(CMenuManager * this, int helper_type) */
  this->CurrentHelperMessage = 6;
  this->DefaultsFadeCounter = 300;
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0061b2f8:
  fputs((char *)pCVar7,__s);
  LineID = LineID + 1;
  if (LineID == IVar2) goto LAB_0061b310;
  goto LAB_0061b1fc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ada0` | **CALLOTHER** | `(unique, 0x10000240, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x61ada4` | **INT_ADD** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000240, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x61ada4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x61ada4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 4 | `0x61adb0` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 5 | `0x61adb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61adb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x61adb0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x61adb0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x61adb8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcd630f, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x61add0` | **CALLOTHER** | `(unique, 0x10000426, 8)` | `(const, 0x10000000, 4), (const, 0xb46a0a8c0061add0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11 | `0x61add0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000042e, 8), (unique, 0x10000426,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x61add0` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x61add0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61ade0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85377c, 8)` | Direct copy/assignment of a value |
| 15 | `0x61ade4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd630f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x61ade8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x61ade8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x10000436, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x61ade8` | **COPY** | `(unique, 0x10000436, 8)` | `(unique, 0x10000446, 8)` | Direct copy/assignment of a value |
| 19 | `0x61ade8` | **CAST** | `(unique, 0x10000446, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x61adec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003bd, 8), (unique, 0x3b500, 8)` | Direct function call |
| 21 | `0x61adec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61adec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x61adec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x61adec` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61adec` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x61adec` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x61ae04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x1000028d, 8), (unique, 0x1000027d, 8)` | Direct function call |
| 28 | `0x61ae04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x61ae04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61ae04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61ae04` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61ae04` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61ae04` | **COPY** | `(unique, 0x1000027d, 8)` | `(const, 0x8120b5, 8)` | Direct copy/assignment of a value |
| 34 | `0x61ae04` | **COPY** | `(unique, 0x1000028d, 8)` | `(const, 0x853782, 8)` | Direct copy/assignment of a value |
| 35 | `0x61ae0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x61ae0c` | **CBRANCH** | `` | `(ram, 0x61b3bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x61ae28` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000295, 8), (const, 0x32, 8), (const...` | Direct function call |
| 38 | `0x61ae28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61ae28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61ae28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61ae28` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61ae28` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x61ae28` | **COPY** | `(unique, 0x10000295, 8)` | `(const, 0x85378d, 8)` | Direct copy/assignment of a value |
| 44 | `0x61ae40` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000029d, 8), (const, 0x5b, 8), (const...` | Direct function call |
| 45 | `0x61ae40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61ae40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61ae40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61ae40` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61ae40` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61ae40` | **COPY** | `(unique, 0x1000029d, 8)` | `(const, 0x8537c0, 8)` | Direct copy/assignment of a value |
| 51 | `0x61ae58` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100002a5, 8), (const, 0x4e, 8), (const...` | Direct function call |
| 52 | `0x61ae58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x61ae58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x61ae58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x61ae58` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x61ae58` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x61ae58` | **COPY** | `(unique, 0x100002a5, 8)` | `(const, 0x85381c, 8)` | Direct copy/assignment of a value |
| 58 | `0x61ae70` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100002ad, 8), (const, 0x22, 8), (const...` | Direct function call |
| 59 | `0x61ae70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x61ae70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x61ae70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x61ae70` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x61ae70` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x61ae70` | **COPY** | `(unique, 0x100002ad, 8)` | `(const, 0x85386b, 8)` | Direct copy/assignment of a value |
| 65 | `0x61ae88` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100002b5, 8), (const, 0x6f, 8), (const...` | Direct function call |
| 66 | `0x61ae88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x61ae88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x61ae88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x61ae88` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61ae88` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61ae88` | **COPY** | `(unique, 0x100002b5, 8)` | `(const, 0x85388e, 8)` | Direct copy/assignment of a value |
| 72 | `0x61aea0` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100002bd, 8), (const, 0x68, 8), (const...` | Direct function call |
| 73 | `0x61aea0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61aea0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61aea0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61aea0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61aea0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61aea0` | **COPY** | `(unique, 0x100002bd, 8)` | `(const, 0x8538fe, 8)` | Direct copy/assignment of a value |
| 79 | `0x61aeb8` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100002c5, 8), (const, 0x32, 8), (const...` | Direct function call |
| 80 | `0x61aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61aeb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61aeb8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61aeb8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61aeb8` | **COPY** | `(unique, 0x100002c5, 8)` | `(const, 0x853967, 8)` | Direct copy/assignment of a value |
| 86 | `0x61aed0` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100002cd, 8), (const, 0x3b, 8), (const...` | Direct function call |
| 87 | `0x61aed0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61aed0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61aed0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61aed0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61aed0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61aed0` | **COPY** | `(unique, 0x100002cd, 8)` | `(const, 0x85399a, 8)` | Direct copy/assignment of a value |
| 93 | `0x61aeec` | **INT_ADD** | `(unique, 0x10000456, 8)` | `(unique, 0x1000044e, 8), (const, 0x228, 8)` | Integer addition |
| 94 | `0x61aeec` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x61aeec` | **CAST** | `(unique, 0x1000044e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 96 | `0x61aeec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000456, 8)` | Type cast without changing bit representation |
| 97 | `0x61aef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003c5, 8), (unique, 0x10000285, 8)` | Direct function call |
| 98 | `0x61aef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61aef8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61aef8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61aef8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61aef8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61aef8` | **COPY** | `(unique, 0x10000285, 8)` | `(const, 0x83af81, 8)` | Direct copy/assignment of a value |
| 104 | `0x61aef8` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x61af00` | **CALL** | `` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 106 | `0x61af00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61af00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61af00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61af00` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61af00` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61af04` | **CALLIND** | `(unique, 0x1000045e, 8)` | `(register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 112 | `0x61af04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61af04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61af04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61af04` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61af04` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61af04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 118 | `0x61af18` | **CALL** | `` | `(ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x100002d5, 8), (...` | Direct function call |
| 119 | `0x61af18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61af18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61af18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61af18` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61af18` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61af18` | **COPY** | `(unique, 0x100002d5, 8)` | `(const, 0x8539d6, 8)` | Direct copy/assignment of a value |
| 125 | `0x61af30` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100002dd, 8), (const, 0x73, 8), (const...` | Direct function call |
| 126 | `0x61af30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61af30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61af30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61af30` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61af30` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61af30` | **COPY** | `(unique, 0x100002dd, 8)` | `(const, 0x8539f3, 8)` | Direct copy/assignment of a value |
| 132 | `0x61af48` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100002e5, 8), (const, 0x66, 8), (const...` | Direct function call |
| 133 | `0x61af48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61af48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61af48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61af48` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61af48` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x61af48` | **COPY** | `(unique, 0x100002e5, 8)` | `(const, 0x853a67, 8)` | Direct copy/assignment of a value |
| 139 | `0x61af60` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000032d, 8), (const, 0x34, 8), (const...` | Direct function call |
| 140 | `0x61af60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61af60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61af60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61af60` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61af60` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61af60` | **COPY** | `(unique, 0x1000032d, 8)` | `(const, 0x853c77, 8)` | Direct copy/assignment of a value |
| 146 | `0x61af70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003cd, 8), (unique, 0x100002f5, 8)` | Direct function call |
| 147 | `0x61af70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61af70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61af70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61af70` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61af70` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61af70` | **COPY** | `(unique, 0x100002f5, 8)` | `(const, 0x853b5e, 8)` | Direct copy/assignment of a value |
| 153 | `0x61af70` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x61af78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 155 | `0x61af78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61af78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61af78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61af78` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61af78` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61af8c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x100002ed, 8), (...` | Direct function call |
| 161 | `0x61af8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61af8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61af8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61af8c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61af8c` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61af8c` | **COPY** | `(unique, 0x100002ed, 8)` | `(const, 0x853ace, 8)` | Direct copy/assignment of a value |
| 167 | `0x61af8c` | **CAST** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 168 | `0x61af9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003d5, 8), (unique, 0x10000305, 8)` | Direct function call |
| 169 | `0x61af9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61af9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61af9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61af9c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61af9c` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61af9c` | **COPY** | `(unique, 0x10000305, 8)` | `(const, 0x853b89, 8)` | Direct copy/assignment of a value |
| 175 | `0x61af9c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x61afa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 177 | `0x61afa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61afa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61afa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61afa4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61afa4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61afb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x61afbc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x100002fd, 8), (...` | Direct function call |
| 184 | `0x61afbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61afbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61afbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61afbc` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61afbc` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61afbc` | **COPY** | `(unique, 0x100002fd, 8)` | `(const, 0x853b66, 8)` | Direct copy/assignment of a value |
| 190 | `0x61afbc` | **CAST** | `(unique, 0x1000046e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 191 | `0x61afcc` | **INT_ADD** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000476, 8), (const, 0x228, 8)` | Integer addition |
| 192 | `0x61afcc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x61afcc` | **CAST** | `(unique, 0x10000476, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 194 | `0x61afcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 195 | `0x61afd0` | **CALL** | `` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 196 | `0x61afd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61afd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61afd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61afd0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61afd0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61afd4` | **CALLIND** | `(unique, 0x10000486, 8)` | `(register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 202 | `0x61afd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61afd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61afd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61afd4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61afd4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61afd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 208 | `0x61afe8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x1000030d, 8), (...` | Direct function call |
| 209 | `0x61afe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61afe8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x61afe8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x61afe8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x61afe8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x61afe8` | **COPY** | `(unique, 0x1000030d, 8)` | `(const, 0x853b91, 8)` | Direct copy/assignment of a value |
| 215 | `0x61b000` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000315, 8), (const, 0x8e, 8), (const...` | Direct function call |
| 216 | `0x61b000` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x61b000` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x61b000` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x61b000` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x61b000` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61b000` | **COPY** | `(unique, 0x10000315, 8)` | `(const, 0x853bc0, 8)` | Direct copy/assignment of a value |
| 222 | `0x61b018` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000031d, 8), (const, 0x5c, 8), (const...` | Direct function call |
| 223 | `0x61b018` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61b018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61b018` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61b018` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61b018` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61b018` | **COPY** | `(unique, 0x1000031d, 8)` | `(const, 0x853c4f, 8)` | Direct copy/assignment of a value |
| 229 | `0x61b028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003dd, 8), (unique, 0x1000033d, 8)` | Direct function call |
| 230 | `0x61b028` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61b028` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61b028` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61b028` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61b028` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61b028` | **COPY** | `(unique, 0x1000033d, 8)` | `(const, 0x853d20, 8)` | Direct copy/assignment of a value |
| 236 | `0x61b028` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x61b030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 238 | `0x61b030` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x61b030` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x61b030` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x61b030` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x61b030` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x61b044` | **CALL** | `` | `(ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x10000335, 8), (...` | Direct function call |
| 244 | `0x61b044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x61b044` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x61b044` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x61b044` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x61b044` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x61b044` | **COPY** | `(unique, 0x10000335, 8)` | `(const, 0x853cac, 8)` | Direct copy/assignment of a value |
| 250 | `0x61b044` | **CAST** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x61b048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fdd0, 8)` | Direct function call |
| 252 | `0x61b048` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x61b048` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x61b048` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x61b048` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x61b048` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x61b05c` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x100003ed, 8), (register, 0x4000, 8)` | Direct function call |
| 258 | `0x61b05c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x61b05c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x61b05c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x61b05c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x61b05c` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x61b05c` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x61b068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (unique, 0x100003f5, 8), (const, 0x0, 1)` | Direct function call |
| 265 | `0x61b068` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x61b068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x61b068` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x61b068` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x61b068` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x61b068` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x61b070` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ae90, 8)` | Direct function call |
| 272 | `0x61b070` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x61b070` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x61b070` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x61b070` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x61b070` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x61b088` | **CALL** | `` | `(ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x10000345, 8), (...` | Direct function call |
| 278 | `0x61b088` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x61b088` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x61b088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x61b088` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x61b088` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x61b088` | **COPY** | `(unique, 0x10000345, 8)` | `(const, 0x853d27, 8)` | Direct copy/assignment of a value |
| 284 | `0x61b088` | **CAST** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 285 | `0x61b0b4` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 286 | `0x61b0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x61b0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x61b0c4` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x61b0c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x61b0c4` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x61b0c4` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x61b0d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3203e0, 8), (const, 0x1869f, 4), (register, 0x40b8, 1)` | Direct function call |
| 293 | `0x61b0d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x61b0d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61b0d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x61b0d0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x61b0d0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x61b0ec` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000034d, 8), (const, 0x7c, 8), (const...` | Direct function call |
| 299 | `0x61b0ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61b0ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x61b0ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x61b0ec` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x61b0ec` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x61b0ec` | **COPY** | `(unique, 0x1000034d, 8)` | `(const, 0x853d9d, 8)` | Direct copy/assignment of a value |
| 305 | `0x61b104` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000355, 8), (const, 0x8c, 8), (const...` | Direct function call |
| 306 | `0x61b104` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x61b104` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x61b104` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x61b104` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x61b104` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x61b104` | **COPY** | `(unique, 0x10000355, 8)` | `(const, 0x853e1a, 8)` | Direct copy/assignment of a value |
| 312 | `0x61b124` | **BRANCHIND** | `` | `(register, 0x40b8, 1)` | Indirect (computed) branch; target from register/memory |
| 313 | `0x61b134` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b168, 8)` | Direct copy/assignment of a value |
| 314 | `0x61b138` | **BRANCH** | `` | `(ram, 0x61b1c4, 1)` | Unconditional jump to target address |
| 315 | `0x61b148` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b170, 8)` | Direct copy/assignment of a value |
| 316 | `0x61b14c` | **BRANCH** | `` | `(ram, 0x61b1c4, 1)` | Unconditional jump to target address |
| 317 | `0x61b15c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b178, 8)` | Direct copy/assignment of a value |
| 318 | `0x61b160` | **BRANCH** | `` | `(ram, 0x61b1c4, 1)` | Unconditional jump to target address |
| 319 | `0x61b170` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b188, 8)` | Direct copy/assignment of a value |
| 320 | `0x61b174` | **BRANCH** | `` | `(ram, 0x61b1c4, 1)` | Unconditional jump to target address |
| 321 | `0x61b184` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b180, 8)` | Direct copy/assignment of a value |
| 322 | `0x61b188` | **BRANCH** | `` | `(ram, 0x61b1c4, 1)` | Unconditional jump to target address |
| 323 | `0x61b198` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b190, 8)` | Direct copy/assignment of a value |
| 324 | `0x61b19c` | **BRANCH** | `` | `(ram, 0x61b1c4, 1)` | Unconditional jump to target address |
| 325 | `0x61b1ac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b198, 8)` | Direct copy/assignment of a value |
| 326 | `0x61b1b0` | **BRANCH** | `` | `(ram, 0x61b1c4, 1)` | Unconditional jump to target address |
| 327 | `0x61b1c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b1a0, 8)` | Direct copy/assignment of a value |
| 328 | `0x61b1c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003e5, 8), (register, 0x4008, 8)` | Direct function call |
| 329 | `0x61b1c4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x61b1c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x61b1c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x61b1c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61b1c4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x61b1c4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x61b1c4` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x61b1cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 337 | `0x61b1cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x61b1cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x61b1cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x61b1cc` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x61b1cc` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x61b1d4` | **CALL** | `` | `(ram, 0x31bba0, 8), (unique, 0x1000049e, 8), (register, 0x4000, 8)` | Direct function call |
| 343 | `0x61b1d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x61b1d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x61b1d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x61b1d4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x61b1d4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x61b1d4` | **CAST** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 349 | `0x61b1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x61b1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x61b1d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x61b1d8` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x61b1d8` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x61b1ec` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000035d, 8), (const, 0x89, 8), (const...` | Direct function call |
| 355 | `0x61b1ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x61b1ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x61b1ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x61b1ec` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x61b1ec` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x61b1ec` | **COPY** | `(unique, 0x1000035d, 8)` | `(const, 0x853ea7, 8)` | Direct copy/assignment of a value |
| 361 | `0x61b1f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 362 | `0x61b1f4` | **CBRANCH** | `` | `(ram, 0x61b310, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 363 | `0x61b1f8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x61b1fc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x61b1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x61b1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x61b1fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x61b1fc` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x61b1fc` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x61b204` | **CALL** | `` | `(ram, 0x3203e0, 8), (register, 0x40d0, 4), (register, 0x40b8, 1)` | Direct function call |
| 371 | `0x61b204` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61b204` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x61b204` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x61b204` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x61b204` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x61b214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (unique, 0x100003fd, 8), (const, 0x0, 1)` | Direct function call |
| 377 | `0x61b214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x61b214` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x61b214` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x61b214` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x61b214` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x61b214` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x61b21c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 384 | `0x61b220` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 385 | `0x61b220` | **CBRANCH** | `` | `(ram, 0x61b23c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 386 | `0x61b238` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000365, 8), (const, 0x7c, 8), (const...` | Direct function call |
| 387 | `0x61b238` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x61b238` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x61b238` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x61b238` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x61b238` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x61b238` | **COPY** | `(unique, 0x10000365, 8)` | `(const, 0x853f31, 8)` | Direct copy/assignment of a value |
| 393 | `0x61b23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x61b23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x61b23c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x61b23c` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x61b23c` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x61b24c` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000375, 8), (const, 0x98, 8), (const...` | Direct function call |
| 399 | `0x61b24c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61b24c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x61b24c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61b24c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61b24c` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x61b24c` | **COPY** | `(unique, 0x10000375, 8)` | `(const, 0x853fae, 8)` | Direct copy/assignment of a value |
| 405 | `0x61b250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 406 | `0x61b254` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 407 | `0x61b254` | **CBRANCH** | `` | `(ram, 0x61b268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 408 | `0x61b260` | **CALL** | `` | `(ram, 0x31bba0, 8), (unique, 0x100004a6, 8), (register, 0x4000, 8)` | Direct function call |
| 409 | `0x61b260` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x61b260` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x61b260` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x61b260` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x61b260` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x61b260` | **CAST** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 415 | `0x61b264` | **BRANCH** | `` | `(ram, 0x61b274, 1)` | Unconditional jump to target address |
| 416 | `0x61b270` | **CALL** | `` | `(ram, 0x31ea30, 8), (const, 0x20, 4), (register, 0x4000, 8)` | Direct function call |
| 417 | `0x61b270` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61b270` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61b270` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61b270` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61b270` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61b274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x61b274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x61b274` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x61b274` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x61b274` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x61b284` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000037d, 8), (const, 0x89, 8), (const...` | Direct function call |
| 428 | `0x61b284` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x61b284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x61b284` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x61b284` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x61b284` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61b284` | **COPY** | `(unique, 0x1000037d, 8)` | `(const, 0x854047, 8)` | Direct copy/assignment of a value |
| 434 | `0x61b290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (unique, 0x10000405, 8), (const, 0x0, 1)` | Direct function call |
| 435 | `0x61b290` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61b290` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61b290` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61b290` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x61b290` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x61b290` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x61b29c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5e0c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 442 | `0x61b29c` | **CBRANCH** | `` | `(ram, 0x61b2cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 443 | `0x61b2a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x100004ae, 8)` | Direct function call |
| 444 | `0x61b2a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x61b2a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x61b2a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x61b2a4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x61b2a4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x61b2a4` | **CAST** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 450 | `0x61b2a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 451 | `0x61b2ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 452 | `0x61b2b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 453 | `0x61b2b4` | **CALLOTHER** | `(unique, 0x100004b6, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 454 | `0x61b2b4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| 455 | `0x61b2bc` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 456 | `0x61b2c8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100004ba, 8), (unique, 0x10000385, 8),...` | Direct function call |
| 457 | `0x61b2c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61b2c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x61b2c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x61b2c8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x61b2c8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x61b2c8` | **COPY** | `(unique, 0x10000385, 8)` | `(const, 0x8540d1, 8)` | Direct copy/assignment of a value |
| 463 | `0x61b2c8` | **CAST** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 464 | `0x61b2cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 465 | `0x61b2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x61b2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x61b2cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x61b2cc` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x61b2cc` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x61b2d0` | **BRANCH** | `` | `(ram, 0x61b2d8, 1)` | Unconditional jump to target address |
| 471 | `0x61b2d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 472 | `0x61b2d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x61b2d4` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x61b2d4` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x61b2d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x61b2d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x61b2d8` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x61b2d8` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x61b2d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 480 | `0x61b2d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 481 | `0x61b2dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x61b2dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 483 | `0x61b2e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x7c, 1)` | Integer equality comparison (==) |
| 484 | `0x61b2e4` | **CBRANCH** | `` | `(ram, 0x61b2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 485 | `0x61b2e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 486 | `0x61b2e8` | **CBRANCH** | `` | `(ram, 0x61b2d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 487 | `0x61b2f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x61b2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xba, 1)` | Store value to memory address |
| 489 | `0x61b2f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x61b2f0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x61b2f0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x61b2f4` | **BRANCH** | `` | `(ram, 0x61b2d4, 1)` | Unconditional jump to target address |
| 493 | `0x61b300` | **CALL** | `` | `(ram, 0x31bba0, 8), (unique, 0x100004c2, 8), (register, 0x4000, 8)` | Direct function call |
| 494 | `0x61b300` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x61b300` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x61b300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x61b300` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x61b300` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x61b300` | **CAST** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 500 | `0x61b304` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 501 | `0x61b308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 502 | `0x61b30c` | **CBRANCH** | `` | `(ram, 0x61b1fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x61b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x61b310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x61b310` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40b8, 1), (const, 0x1, 1)` | Integer addition |
| 506 | `0x61b310` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x61b310` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x61b310` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x61b318` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 510 | `0x61b31c` | **CBRANCH** | `` | `(ram, 0x61b0c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 511 | `0x61b334` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000036d, 8), (const, 0x7c, 8), (const...` | Direct function call |
| 512 | `0x61b334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x61b334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x61b334` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x61b334` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x61b334` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x61b334` | **COPY** | `(unique, 0x1000036d, 8)` | `(const, 0x853f31, 8)` | Direct copy/assignment of a value |
| 518 | `0x61b34c` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000038d, 8), (const, 0x8f, 8), (const...` | Direct function call |
| 519 | `0x61b34c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x61b34c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x61b34c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x61b34c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x61b34c` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x61b34c` | **COPY** | `(unique, 0x1000038d, 8)` | `(const, 0x8540d9, 8)` | Direct copy/assignment of a value |
| 525 | `0x61b364` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000395, 8), (const, 0xa6, 8), (const...` | Direct function call |
| 526 | `0x61b364` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x61b364` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x61b364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x61b364` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x61b364` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x61b364` | **COPY** | `(unique, 0x10000395, 8)` | `(const, 0x854169, 8)` | Direct copy/assignment of a value |
| 532 | `0x61b37c` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000039d, 8), (const, 0x90, 8), (const...` | Direct function call |
| 533 | `0x61b37c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x61b37c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x61b37c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x61b37c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x61b37c` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x61b37c` | **COPY** | `(unique, 0x1000039d, 8)` | `(const, 0x854210, 8)` | Direct copy/assignment of a value |
| 539 | `0x61b394` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100003a5, 8), (const, 0x9b, 8), (const...` | Direct function call |
| 540 | `0x61b394` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x61b394` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x61b394` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x61b394` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x61b394` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x61b394` | **COPY** | `(unique, 0x100003a5, 8)` | `(const, 0x8542a1, 8)` | Direct copy/assignment of a value |
| 546 | `0x61b3ac` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100003ad, 8), (const, 0x11, 8), (const...` | Direct function call |
| 547 | `0x61b3ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x61b3ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x61b3ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x61b3ac` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x61b3ac` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x61b3ac` | **COPY** | `(unique, 0x100003ad, 8)` | `(const, 0x85433d, 8)` | Direct copy/assignment of a value |
| 553 | `0x61b3b4` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 554 | `0x61b3b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x61b3b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x61b3b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x61b3b4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x61b3b4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x61b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x61b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x61b3bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x61b3bc` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x61b3bc` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x61b3c4` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100003b5, 8)` | Direct function call |
| 565 | `0x61b3c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x61b3c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x61b3c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x61b3c4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x61b3c4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x61b3c4` | **COPY** | `(unique, 0x100003b5, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 571 | `0x61b3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 572 | `0x61b3d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x61b3d0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x61b3d0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x61b3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b54, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x61b3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12c, 4)` | Store value to memory address |
| 577 | `0x61b3d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x61b3d4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x61b3d4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x61b3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b28, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x61b3d8` | **INT_ADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000240, 8), (const, 0x28, 8)` | Integer addition |
| 582 | `0x61b3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x61b3d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004ca, 8)` | Type cast without changing bit representation |
| 584 | `0x61b3e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer inequality comparison (!=) |
| 585 | `0x61b3e4` | **CBRANCH** | `` | `(ram, 0x61b40c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 586 | `0x61b408` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 587 | `0x61b408` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 588 | `0x61b408` | **COPY** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2)` | Direct copy/assignment of a value |
| 589 | `0x61b408` | **COPY** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1)` | Direct copy/assignment of a value |
| 590 | `0x61b40c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 591 | `0x61b40c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 592 | `0x61b40c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x61b40c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x61b40c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x61b40c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 596 | `0x61b40c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x61b40c` | **COPY** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2)` | Direct copy/assignment of a value |
| 598 | `0x61b40c` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x61b40c` | **COPY** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | ? | — | 702 | 5085 | 4383 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3590 | 5066 | 1476 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3590 | 3591 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3591 | 3658 | 67 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3592 | 3593 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3593 | 3594 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3594 | 3595 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3595 | 3596 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3596 | 3597 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3597 | 3598 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3598 | 3599 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3599 | 3600 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3600 | 3601 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3601 | 3602 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3602 | 3603 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3603 | 3604 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3604 | 3605 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3605 | 3606 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3606 | 3607 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3607 | 3608 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3608 | 3609 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3609 | 3610 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3610 | 3611 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3611 | 3612 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3612 | 3613 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3613 | 3614 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3614 | 3615 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3615 | 3616 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3616 | 3617 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3617 | 3618 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3618 | 3619 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3619 | 3620 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3620 | 3621 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3621 | 3622 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3622 | 3623 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3623 | 3624 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3624 | 3625 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3625 | 3659 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3626 | 3659 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3626 | 3627 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3627 | 3628 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3628 | 3660 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3629 | 3630 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3630 | 3631 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3631 | 3660 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3632 | 3660 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3632 | 3654 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3633 | 3654 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3633 | 3634 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3634 | 3657 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3635 | 3657 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3636 | 3657 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3636 | 3638 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3638 | 3656 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3637 | 3656 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3639 | 3656 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3639 | 3640 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3640 | 3655 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3641 | 3642 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3642 | 3655 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3643 | 3655 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3643 | 3654 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3644 | 3659 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3644 | 3645 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3645 | 3646 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3646 | 3647 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3647 | 3648 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3648 | 3649 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3649 | 3650 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3650 | 3658 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3651 | 3658 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3651 | 3652 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3652 | 3652 | 0 |
| local_78 | (register, 0x4040, 8) | ? | — | 50 | 3661 | 3611 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3661 | 3662 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3662 | 3663 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3663 | 3730 | 67 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3664 | 3665 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3665 | 3666 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3666 | 3667 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3667 | 3668 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3668 | 3669 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3669 | 3670 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3670 | 3671 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3671 | 3672 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3672 | 3673 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3673 | 3674 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3674 | 3675 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3675 | 3676 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3676 | 3677 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3677 | 3678 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3678 | 3679 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3679 | 3680 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3680 | 3681 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3681 | 3682 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3682 | 3683 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3683 | 3684 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3684 | 3685 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3685 | 3686 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3686 | 3687 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3687 | 3688 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3688 | 3689 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3689 | 3690 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3690 | 3691 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3691 | 3692 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3692 | 3693 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3693 | 3694 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3694 | 3695 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3695 | 3696 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3696 | 3697 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3697 | 3731 | 34 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3698 | 3731 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3698 | 3699 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3699 | 3700 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3700 | 3732 | 32 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3701 | 3702 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3702 | 3703 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3703 | 3732 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3704 | 3732 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3704 | 3726 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3705 | 3726 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3705 | 3706 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3706 | 3729 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3707 | 3729 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3708 | 3729 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3708 | 3710 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3710 | 3728 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3709 | 3728 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3711 | 3728 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3711 | 3712 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3712 | 3727 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3713 | 3714 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3714 | 3727 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3715 | 3727 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3715 | 3726 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3716 | 3731 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3716 | 3717 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3717 | 3718 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3718 | 3719 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3719 | 3720 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3720 | 3721 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3721 | 3722 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3722 | 3730 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3723 | 3730 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 898 | 3724 | 2826 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3724 | 3724 | 0 |
| this | (register, 0x4000, 8) | ? | — | 5045 | 5046 | 1 |
| IVar2 | (register, 0x4000, 4) | ? | — | 463 | 476 | 13 |
| IVar2 | (register, 0x4000, 4) | ? | — | 522 | 755 | 233 |
| lVar1 | (unique, 0x10000240, 8) | ? | — | 49 | 1230 | 1181 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 97 | 378 | 281 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 430 | 434 | 4 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 448 | 455 | 7 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 994 | 998 | 4 |
| iVar3 | (register, 0x4000, 4) | ? | — | 684 | 685 | 1 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 250 | 254 | 4 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 319 | 323 | 4 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 346 | 350 | 4 |
| __s | (register, 0x4000, 8) | ? | — | 116 | 1001 | 885 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 323 | 5075 | 4752 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 350 | 5076 | 4726 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 434 | 5080 | 4646 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 460 | 5081 | 4621 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 998 | 5082 | 4084 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 627 | 5083 | 4456 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 675 | 5087 | 4412 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 78 | 1349 | 1271 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 989 | 2214 | 1225 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1009 | 2214 | 1205 |
| pcVar6 | (unique, 0x3b500, 8) | ? | — | 97 | 1349 | 1252 |
| pcVar6 | (unique, 0x10000436, 8) | ? | — | 1349 | 5069 | 3720 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 269 | 5074 | 4805 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 393 | 5079 | 4686 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 994 | 2214 | 1220 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 1024 | 2214 | 1190 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 1036 | 2214 | 1178 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 1048 | 2214 | 1166 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 1060 | 2214 | 1154 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 1072 | 2214 | 1142 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 1084 | 2214 | 1130 |
| pcVar9 | (register, 0x40a8, 8) | ? | — | 376 | 381 | 5 |
| pcVar9 | (register, 0x40b0, 8) | ? | — | 245 | 257 | 12 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 967 | 3435 | 2468 |
| uVar8 | (register, 0x4040, 4) | ? | — | 967 | 5068 | 4101 |
| uVar8 | (register, 0x4040, 4) | ? | — | 3434 | 3435 | 1 |
| LineID | (unique, 0x22f00, 4) | ? | — | 747 | 3421 | 2674 |
| LineID | (register, 0x40d0, 4) | ? | — | 620 | 3421 | 2801 |
| LineID | (register, 0x40d0, 4) | ? | — | 3420 | 3421 | 1 |
| CurrentCategory | (unique, 0x22f00, 1) | ? | — | 772 | 4744 | 3972 |
| CurrentCategory | (register, 0x40b8, 1) | ? | — | 522 | 4744 | 4222 |
| CurrentCategory | (register, 0x40b8, 1) | ? | — | 4743 | 4746 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x61b0c4 | INDIRECT@0x61b0d0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x61b1d8 | INDIRECT@0x61b1ec |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x61b1fc | INDIRECT@0x61b204 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x61b23c | INDIRECT@0x61b24c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x61b274 | INDIRECT@0x61b284 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x61b2cc | INDIRECT@0x61b300 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x61b310 | MULTIEQUAL@0x61b0c4, INDIRECT@0x61b334 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x61b3bc | INDIRECT@0x61b3c4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x61b0c4 | INDIRECT@0x61b0d0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x61b1d8 | INDIRECT@0x61b1ec |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x61b1fc | INDIRECT@0x61b204 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x61b23c | INDIRECT@0x61b24c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x61b274 | INDIRECT@0x61b284 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x61b2cc | INDIRECT@0x61b300 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x61b310 | MULTIEQUAL@0x61b0c4, INDIRECT@0x61b334 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x61b3bc | INDIRECT@0x61b3c4 |
| pcVar6 | (unique, 0x3b500, 8) | 0x61ade8 | CALL@0x61adec |
| pcVar6 | (register, 0x4008, 8) | 0x61b1c4 | CALL@0x61b1c4 |
| uVar8 | (register, 0x4040, 4) | 0x61b2d8 | INT_ZEXT@0x61b2d8, INT_ZEXT@0x61b2d8, INT_ADD@0x61b2d4 |
| LineID | (register, 0x40d0, 4) | 0x61b1fc | CALL@0x61b204, INT_ADD@0x61b304 |
| CurrentCategory | (register, 0x40b8, 1) | 0x61b0c4 | CALL@0x61b0d0, BRANCHIND@0x61b124, CALL@0x61b204, INT_ADD@0x61b310 |

### SSA Def-Use Graph

Nodes: 191 | Edges: 449

## Decompiler AST

Nodes: 1235 | Edges: 1234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61ad7c | — |
| block_1 | BlockNode | B1 | 0x61ade8 | — |
| block_2 | BlockNode | B2 | 0x61ade8 | — |
| block_3 | BlockNode | B3 | 0x61ae10 | — |
| block_4 | BlockNode | B4 | 0x61b0c4 | — |
| block_5 | BlockNode | B5 | 0x61b1b4 | — |
| block_6 | BlockNode | B6 | 0x61b1a0 | — |
| block_7 | BlockNode | B7 | 0x61b18c | — |
| block_8 | BlockNode | B8 | 0x61b178 | — |
| block_9 | BlockNode | B9 | 0x61b164 | — |
| block_10 | BlockNode | B10 | 0x61b150 | — |
| block_11 | BlockNode | B11 | 0x61b13c | — |
| block_12 | BlockNode | B12 | 0x61b128 | — |
| block_13 | BlockNode | B13 | 0x61b1c4 | — |
| block_14 | BlockNode | B14 | 0x61b1d8 | — |
| block_15 | BlockNode | B15 | 0x61b1f8 | — |
| block_16 | BlockNode | B16 | 0x61b1fc | — |
| block_17 | BlockNode | B17 | 0x61b224 | — |
| block_18 | BlockNode | B18 | 0x61b23c | — |
| block_19 | BlockNode | B19 | 0x61b268 | — |
| block_20 | BlockNode | B20 | 0x61b258 | — |
| block_21 | BlockNode | B21 | 0x61b274 | — |
| block_22 | BlockNode | B22 | 0x61b2a0 | — |
| block_23 | BlockNode | B23 | 0x61b2cc | — |
| block_24 | BlockNode | B24 | 0x61b2d8 | — |
| block_25 | BlockNode | B25 | 0x61b2f0 | — |
| block_26 | BlockNode | B26 | 0x61b2e8 | — |
| block_27 | BlockNode | B27 | 0x61b2ec | — |
| block_28 | BlockNode | B28 | 0x61b2d4 | — |
| block_29 | BlockNode | B29 | 0x61b310 | — |
| block_30 | BlockNode | B30 | 0x61b320 | — |
| block_31 | BlockNode | B31 | 0x61b3bc | — |
| block_32 | BlockNode | B32 | 0x61b3e8 | — |
| block_33 | BlockNode | B33 | 0x61b40c | — |
| stmt_0 | StmtNode | call | 0x61ada0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000240, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61ada4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000240, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x61ada4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61ada4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_8 | StmtNode | call | 0x61adb0 | 4 |
| expr_9 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61adb0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4040, 8), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61adb0 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61adb0 | 7 |
| expr_15 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61adb0 | 8 |
| expr_17 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61adb8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcd630f, 8) | — | — |
| stmt_20 | StmtNode | call | 0x61add0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000426, 8) (const, 0x10000000, 4), (const, 0xb46a0a8c0061add0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x61add0 | 11 |
| expr_23 | ExprNode | None (const, 0x10000004, 4), (unique, 0x1000042e, 8), (unique, 0x10000426, 8)... | — | — |
| stmt_24 | StmtNode | assignment | 0x61add0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000042e, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61add0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8), (const, 0x13c8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61ade0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (const, 0x85377c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61ade4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xcd630f, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x61ade8 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x61ade8 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x10000436, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61ade8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000436, 8) (unique, 0x10000446, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x61ade8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000446, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | call | 0x61adec | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003bd, 8), (unique, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x61adec | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x61, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61adec | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x61, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61adec | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61adec | 24 |
| expr_49 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61adec | 25 |
| expr_51 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61adec | 26 |
| expr_53 | ExprNode | (unique, 0x100003bd, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_54 | StmtNode | call | 0x61ae04 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (unique, 0x1000028d, 8), (unique, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x61ae04 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x74, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61ae04 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x74, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61ae04 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61ae04 | 31 |
| expr_63 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x74, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61ae04 | 32 |
| expr_65 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x74, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61ae04 | 33 |
| expr_67 | ExprNode | (unique, 0x1000027d, 8) (const, 0x8120b5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x61ae04 | 34 |
| expr_69 | ExprNode | (unique, 0x1000028d, 8) (const, 0x853782, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x61ae0c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x61ae0c | 36 |
| expr_73 | ExprNode | None (ram, 0x61b3bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x61ae28 | 37 |
| expr_75 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x10000295, 8), (const, 0x32, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x61ae28 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x8a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61ae28 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x8a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61ae28 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61ae28 | 41 |
| expr_83 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x8a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61ae28 | 42 |
| expr_85 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61ae28 | 43 |
| expr_87 | ExprNode | (unique, 0x10000295, 8) (const, 0x85378d, 8) | — | — |
| stmt_88 | StmtNode | call | 0x61ae40 | 44 |
| expr_89 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x1000029d, 8), (const, 0x5b, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x61ae40 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x97, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61ae40 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x97, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61ae40 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61ae40 | 48 |
| expr_97 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x97, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61ae40 | 49 |
| expr_99 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x97, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61ae40 | 50 |
| expr_101 | ExprNode | (unique, 0x1000029d, 8) (const, 0x8537c0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x61ae58 | 51 |
| expr_103 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x100002a5, 8), (const, 0x4e, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x61ae58 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61ae58 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61ae58 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61ae58 | 55 |
| expr_111 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0xa4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61ae58 | 56 |
| expr_113 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0xa4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61ae58 | 57 |
| expr_115 | ExprNode | (unique, 0x100002a5, 8) (const, 0x85381c, 8) | — | — |
| stmt_116 | StmtNode | call | 0x61ae70 | 58 |
| expr_117 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x100002ad, 8), (const, 0x22, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x61ae70 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61ae70 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61ae70 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61ae70 | 62 |
| expr_125 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0xb1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61ae70 | 63 |
| expr_127 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0xb1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61ae70 | 64 |
| expr_129 | ExprNode | (unique, 0x100002ad, 8) (const, 0x85386b, 8) | — | — |
| stmt_130 | StmtNode | call | 0x61ae88 | 65 |
| expr_131 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x100002b5, 8), (const, 0x6f, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x61ae88 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xbe, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61ae88 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xbe, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61ae88 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61ae88 | 69 |
| expr_139 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0xbe, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61ae88 | 70 |
| expr_141 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0xbe, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61ae88 | 71 |
| expr_143 | ExprNode | (unique, 0x100002b5, 8) (const, 0x85388e, 8) | — | — |
| stmt_144 | StmtNode | call | 0x61aea0 | 72 |
| expr_145 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x100002bd, 8), (const, 0x68, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x61aea0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xcb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61aea0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xcb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61aea0 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61aea0 | 76 |
| expr_153 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0xcb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61aea0 | 77 |
| expr_155 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0xcb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61aea0 | 78 |
| expr_157 | ExprNode | (unique, 0x100002bd, 8) (const, 0x8538fe, 8) | — | — |
| stmt_158 | StmtNode | call | 0x61aeb8 | 79 |
| expr_159 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x100002c5, 8), (const, 0x32, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x61aeb8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61aeb8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61aeb8 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61aeb8 | 83 |
| expr_167 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0xd8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61aeb8 | 84 |
| expr_169 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0xd8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61aeb8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002c5, 8) (const, 0x853967, 8) | — | — |
| stmt_172 | StmtNode | call | 0x61aed0 | 86 |
| expr_173 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x100002cd, 8), (const, 0x3b, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x61aed0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61aed0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61aed0 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61aed0 | 90 |
| expr_181 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0xe5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61aed0 | 91 |
| expr_183 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0xe5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61aed0 | 92 |
| expr_185 | ExprNode | (unique, 0x100002cd, 8) (const, 0x85399a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x61aeec | 93 |
| expr_187 | ExprNode | (unique, 0x10000456, 8) (unique, 0x1000044e, 8), (const, 0x228, 8) | — | — |
| stmt_188 | StmtNode | load | 0x61aeec | 94 |
| expr_189 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x61aeec | 95 |
| expr_191 | ExprNode | (unique, 0x1000044e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x61aeec | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000456, 8) | — | — |
| stmt_194 | StmtNode | call | 0x61aef8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003c5, 8), (unique, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x61aef8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xfa, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61aef8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xfa, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61aef8 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfa, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61aef8 | 101 |
| expr_203 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0xfa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61aef8 | 102 |
| expr_205 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0xfa, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61aef8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000285, 8) (const, 0x83af81, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x61aef8 | 104 |
| expr_209 | ExprNode | (unique, 0x100003c5, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_210 | StmtNode | call | 0x61af00 | 105 |
| expr_211 | ExprNode | None (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x61af00 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xfe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61af00 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xfe, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61af00 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfe, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61af00 | 109 |
| expr_219 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0xfe, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61af00 | 110 |
| expr_221 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0xfe, 4) | — | — |
| stmt_222 | StmtNode | call | 0x61af04 | 111 |
| expr_223 | ExprNode | (unique, 0x1000045e, 8) (register, 0x40b0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x61af04 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x101, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61af04 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x101, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61af04 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61af04 | 115 |
| expr_231 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x101, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61af04 | 116 |
| expr_233 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x101, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61af04 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x1000045e, 8) | — | — |
| stmt_236 | StmtNode | call | 0x61af18 | 118 |
| expr_237 | ExprNode | None (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x100002d5, 8), (reg... | — | — |
| stmt_238 | StmtNode | assignment | 0x61af18 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x10d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61af18 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x10d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61af18 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61af18 | 122 |
| expr_245 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x10d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61af18 | 123 |
| expr_247 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x10d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61af18 | 124 |
| expr_249 | ExprNode | (unique, 0x100002d5, 8) (const, 0x8539d6, 8) | — | — |
| stmt_250 | StmtNode | call | 0x61af30 | 125 |
| expr_251 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x100002dd, 8), (const, 0x73, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x61af30 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x11a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61af30 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x11a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61af30 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61af30 | 129 |
| expr_259 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x11a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61af30 | 130 |
| expr_261 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x11a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61af30 | 131 |
| expr_263 | ExprNode | (unique, 0x100002dd, 8) (const, 0x8539f3, 8) | — | — |
| stmt_264 | StmtNode | call | 0x61af48 | 132 |
| expr_265 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x100002e5, 8), (const, 0x66, 8), (const, 0... | — | — |
| stmt_266 | StmtNode | assignment | 0x61af48 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x127, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61af48 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x127, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61af48 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x127, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61af48 | 136 |
| expr_273 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x127, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61af48 | 137 |
| expr_275 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x127, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61af48 | 138 |
| expr_277 | ExprNode | (unique, 0x100002e5, 8) (const, 0x853a67, 8) | — | — |
| stmt_278 | StmtNode | call | 0x61af60 | 139 |
| expr_279 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x1000032d, 8), (const, 0x34, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x61af60 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x134, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61af60 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x134, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61af60 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x134, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61af60 | 143 |
| expr_287 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x134, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61af60 | 144 |
| expr_289 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x134, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61af60 | 145 |
| expr_291 | ExprNode | (unique, 0x1000032d, 8) (const, 0x853c77, 8) | — | — |
| stmt_292 | StmtNode | call | 0x61af70 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003cd, 8), (unique, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x61af70 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x13f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61af70 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x13f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61af70 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61af70 | 150 |
| expr_301 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x13f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61af70 | 151 |
| expr_303 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x13f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61af70 | 152 |
| expr_305 | ExprNode | (unique, 0x100002f5, 8) (const, 0x853b5e, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x61af70 | 153 |
| expr_307 | ExprNode | (unique, 0x100003cd, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_308 | StmtNode | call | 0x61af78 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x61af78 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x143, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61af78 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x143, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61af78 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x143, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61af78 | 158 |
| expr_317 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x143, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61af78 | 159 |
| expr_319 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x143, 4) | — | — |
| stmt_320 | StmtNode | call | 0x61af8c | 160 |
| expr_321 | ExprNode | None (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x100002ed, 8), (uni... | — | — |
| stmt_322 | StmtNode | assignment | 0x61af8c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x14f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61af8c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x14f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61af8c | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61af8c | 164 |
| expr_329 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x14f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61af8c | 165 |
| expr_331 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x14f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61af8c | 166 |
| expr_333 | ExprNode | (unique, 0x100002ed, 8) (const, 0x853ace, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x61af8c | 167 |
| expr_335 | ExprNode | (unique, 0x10000466, 8) (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | call | 0x61af9c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003d5, 8), (unique, 0... | — | — |
| stmt_338 | StmtNode | assignment | 0x61af9c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x15a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61af9c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x15a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61af9c | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61af9c | 172 |
| expr_345 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x15a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61af9c | 173 |
| expr_347 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x15a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61af9c | 174 |
| expr_349 | ExprNode | (unique, 0x10000305, 8) (const, 0x853b89, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x61af9c | 175 |
| expr_351 | ExprNode | (unique, 0x100003d5, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_352 | StmtNode | call | 0x61afa4 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x61afa4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x15e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61afa4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x15e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61afa4 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61afa4 | 180 |
| expr_361 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x15e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61afa4 | 181 |
| expr_363 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x15e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61afb4 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_366 | StmtNode | call | 0x61afbc | 183 |
| expr_367 | ExprNode | None (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x100002fd, 8), (uni... | — | — |
| stmt_368 | StmtNode | assignment | 0x61afbc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x171, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61afbc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x171, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61afbc | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x171, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61afbc | 187 |
| expr_375 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x171, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61afbc | 188 |
| expr_377 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x171, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61afbc | 189 |
| expr_379 | ExprNode | (unique, 0x100002fd, 8) (const, 0x853b66, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x61afbc | 190 |
| expr_381 | ExprNode | (unique, 0x1000046e, 8) (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x61afcc | 191 |
| expr_383 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000476, 8), (const, 0x228, 8) | — | — |
| stmt_384 | StmtNode | load | 0x61afcc | 192 |
| expr_385 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x61afcc | 193 |
| expr_387 | ExprNode | (unique, 0x10000476, 8) (ram, 0x99a358, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x61afcc | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047e, 8) | — | — |
| stmt_390 | StmtNode | call | 0x61afd0 | 195 |
| expr_391 | ExprNode | None (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x61afd0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x17a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61afd0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x17a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61afd0 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61afd0 | 199 |
| expr_399 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x17a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61afd0 | 200 |
| expr_401 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x17a, 4) | — | — |
| stmt_402 | StmtNode | call | 0x61afd4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000486, 8) (register, 0x40a8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x61afd4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x17d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61afd4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x17d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61afd4 | 204 |
| expr_409 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61afd4 | 205 |
| expr_411 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x17d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61afd4 | 206 |
| expr_413 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x17d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61afd4 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (unique, 0x10000486, 8) | — | — |
| stmt_416 | StmtNode | call | 0x61afe8 | 208 |
| expr_417 | ExprNode | None (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x1000030d, 8), (reg... | — | — |
| stmt_418 | StmtNode | assignment | 0x61afe8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x189, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61afe8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x189, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61afe8 | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x189, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x61afe8 | 212 |
| expr_425 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x189, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61afe8 | 213 |
| expr_427 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x189, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61afe8 | 214 |
| expr_429 | ExprNode | (unique, 0x1000030d, 8) (const, 0x853b91, 8) | — | — |
| stmt_430 | StmtNode | call | 0x61b000 | 215 |
| expr_431 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x10000315, 8), (const, 0x8e, 8), (const, 0... | — | — |
| stmt_432 | StmtNode | assignment | 0x61b000 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x196, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61b000 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x196, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61b000 | 218 |
| expr_437 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x196, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61b000 | 219 |
| expr_439 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x196, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61b000 | 220 |
| expr_441 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x196, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61b000 | 221 |
| expr_443 | ExprNode | (unique, 0x10000315, 8) (const, 0x853bc0, 8) | — | — |
| stmt_444 | StmtNode | call | 0x61b018 | 222 |
| expr_445 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x1000031d, 8), (const, 0x5c, 8), (const, 0... | — | — |
| stmt_446 | StmtNode | assignment | 0x61b018 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1a3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61b018 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1a3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61b018 | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a3, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61b018 | 226 |
| expr_453 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x1a3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61b018 | 227 |
| expr_455 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x1a3, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61b018 | 228 |
| expr_457 | ExprNode | (unique, 0x1000031d, 8) (const, 0x853c4f, 8) | — | — |
| stmt_458 | StmtNode | call | 0x61b028 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003dd, 8), (unique, 0... | — | — |
| stmt_460 | StmtNode | assignment | 0x61b028 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1ae, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61b028 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x61b028 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61ada0 | (unique, 0x10000240, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000240, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x61ada4 | (unique, 0x1000043e, 8) = (unique, 0x10000240, 8) + (const, 0x28, 8) | (unique, 0x1000043e, 8) | (unique, 0x10000240, 8), (const, 0x28, 8) | exact |
| 2 | 0x61ada4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x61ada4 | (unique, 0xc200, 8) = cast((unique, 0x1000043e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043e, 8) | inferred |
| 4 | 0x61adb0 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 5 | 0x61adb0 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4040, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (const, 0x37, 4) | inferred |
| 6 | 0x61adb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 7 | 0x61adb0 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x37, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x37, 4) | inferred |
| 8 | 0x61adb0 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x37, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x37, 4) | inferred |
| 9 | 0x61adb8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcd630f, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcd630f, 8) | inferred |
| 10 | 0x61add0 | (unique, 0x10000426, 8) = (const, 0x10000000, 4)((const, 0xb46a0a8c0061add0, 8)) | (unique, 0x10000426, 8) | (const, 0x10000000, 4), (const, 0xb46a0a8c0061add0, 8) | inferred |
| 11 | 0x61add0 | (const, 0x10000004, 4)((unique, 0x1000042e, 8), (unique, 0x10000426, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000042e, 8), (unique, 0x1000042... | inferred |
| 12 | 0x61add0 | (unique, 0x1000042e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x1000042e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 13 | 0x61add0 | (stack, 0xffffffffffffff78, 8) = indirect((const, 0x0, 8), (const, 0x13c8, 4)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8), (const, 0x13c8, 4) | inferred |
| 14 | 0x61ade0 | (unique, 0x23700, 8) = copy((const, 0x85377c, 8)) | (unique, 0x23700, 8) | (const, 0x85377c, 8) | inferred |
| 15 | 0x61ade4 | (register, 0x108, 1) = int_notequal((ram, 0xcd630f, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd630f, 1), (const, 0x0, 1) | inferred |
| 16 | 0x61ade8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x61ade8 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x10000436, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x10000436, 8) | inferred |
| 18 | 0x61ade8 | (unique, 0x10000436, 8) = copy((unique, 0x10000446, 8)) | (unique, 0x10000436, 8) | (unique, 0x10000446, 8) | inferred |
| 19 | 0x61ade8 | (unique, 0x10000446, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000446, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x61adec | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003bd, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003bd, 8), (unique, 0x3b500, 8) | inferred |
| 21 | 0x61adec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x61, 4) | inferred |
| 22 | 0x61adec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x61, 4) | inferred |
| 23 | 0x61adec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 24 | 0x61adec | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x61, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x61, 4) | inferred |
| 25 | 0x61adec | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x61, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x61, 4) | inferred |
| 26 | 0x61adec | (unique, 0x100003bd, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003bd, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 27 | 0x61ae04 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((unique, 0x1000028d, 8), (unique, 0x1000027d, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (unique, 0x1000028d, 8), (unique, 0x1000027d, 8) | inferred |
| 28 | 0x61ae04 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x74, 4) | inferred |
| 29 | 0x61ae04 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x74, 4) | inferred |
| 30 | 0x61ae04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 31 | 0x61ae04 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x74, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x74, 4) | inferred |
| 32 | 0x61ae04 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x74, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x74, 4) | inferred |
| 33 | 0x61ae04 | (unique, 0x1000027d, 8) = copy((const, 0x8120b5, 8)) | (unique, 0x1000027d, 8) | (const, 0x8120b5, 8) | inferred |
| 34 | 0x61ae04 | (unique, 0x1000028d, 8) = copy((const, 0x853782, 8)) | (unique, 0x1000028d, 8) | (const, 0x853782, 8) | inferred |
| 35 | 0x61ae0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x61ae0c | if ((unique, 0x31600, 1)) goto (ram, 0x61b3bc, 1) |  | (ram, 0x61b3bc, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x61ae28 | (ram, 0x32b650, 8)((unique, 0x10000295, 8), (const, 0x32, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x10000295, 8), (const, 0x32, 8), (con... | inferred |
| 38 | 0x61ae28 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8a, 4) | inferred |
| 39 | 0x61ae28 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x8a, 4) | inferred |
| 40 | 0x61ae28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8a, 4) | inferred |
| 41 | 0x61ae28 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x8a, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x8a, 4) | inferred |
| 42 | 0x61ae28 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x8a, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x8a, 4) | inferred |
| 43 | 0x61ae28 | (unique, 0x10000295, 8) = copy((const, 0x85378d, 8)) | (unique, 0x10000295, 8) | (const, 0x85378d, 8) | inferred |
| 44 | 0x61ae40 | (ram, 0x32b650, 8)((unique, 0x1000029d, 8), (const, 0x5b, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x1000029d, 8), (const, 0x5b, 8), (con... | inferred |
| 45 | 0x61ae40 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x97, 4) | inferred |
| 46 | 0x61ae40 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x97, 4) | inferred |
| 47 | 0x61ae40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 48 | 0x61ae40 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x97, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x97, 4) | inferred |
| 49 | 0x61ae40 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x97, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x97, 4) | inferred |
| 50 | 0x61ae40 | (unique, 0x1000029d, 8) = copy((const, 0x8537c0, 8)) | (unique, 0x1000029d, 8) | (const, 0x8537c0, 8) | inferred |
| 51 | 0x61ae58 | (ram, 0x32b650, 8)((unique, 0x100002a5, 8), (const, 0x4e, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100002a5, 8), (const, 0x4e, 8), (con... | inferred |
| 52 | 0x61ae58 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa4, 4) | inferred |
| 53 | 0x61ae58 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa4, 4) | inferred |
| 54 | 0x61ae58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 55 | 0x61ae58 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0xa4, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0xa4, 4) | inferred |
| 56 | 0x61ae58 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0xa4, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0xa4, 4) | inferred |
| 57 | 0x61ae58 | (unique, 0x100002a5, 8) = copy((const, 0x85381c, 8)) | (unique, 0x100002a5, 8) | (const, 0x85381c, 8) | inferred |
| 58 | 0x61ae70 | (ram, 0x32b650, 8)((unique, 0x100002ad, 8), (const, 0x22, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100002ad, 8), (const, 0x22, 8), (con... | inferred |
| 59 | 0x61ae70 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb1, 4) | inferred |
| 60 | 0x61ae70 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb1, 4) | inferred |
| 61 | 0x61ae70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb1, 4) | inferred |
| 62 | 0x61ae70 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0xb1, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0xb1, 4) | inferred |
| 63 | 0x61ae70 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0xb1, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0xb1, 4) | inferred |
| 64 | 0x61ae70 | (unique, 0x100002ad, 8) = copy((const, 0x85386b, 8)) | (unique, 0x100002ad, 8) | (const, 0x85386b, 8) | inferred |
| 65 | 0x61ae88 | (ram, 0x32b650, 8)((unique, 0x100002b5, 8), (const, 0x6f, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100002b5, 8), (const, 0x6f, 8), (con... | inferred |
| 66 | 0x61ae88 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbe, 4) | inferred |
| 67 | 0x61ae88 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbe, 4) | inferred |
| 68 | 0x61ae88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 69 | 0x61ae88 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0xbe, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0xbe, 4) | inferred |
| 70 | 0x61ae88 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0xbe, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0xbe, 4) | inferred |
| 71 | 0x61ae88 | (unique, 0x100002b5, 8) = copy((const, 0x85388e, 8)) | (unique, 0x100002b5, 8) | (const, 0x85388e, 8) | inferred |
| 72 | 0x61aea0 | (ram, 0x32b650, 8)((unique, 0x100002bd, 8), (const, 0x68, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100002bd, 8), (const, 0x68, 8), (con... | inferred |
| 73 | 0x61aea0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xcb, 4) | inferred |
| 74 | 0x61aea0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xcb, 4) | inferred |
| 75 | 0x61aea0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 76 | 0x61aea0 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0xcb, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0xcb, 4) | inferred |
| 77 | 0x61aea0 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0xcb, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0xcb, 4) | inferred |
| 78 | 0x61aea0 | (unique, 0x100002bd, 8) = copy((const, 0x8538fe, 8)) | (unique, 0x100002bd, 8) | (const, 0x8538fe, 8) | inferred |
| 79 | 0x61aeb8 | (ram, 0x32b650, 8)((unique, 0x100002c5, 8), (const, 0x32, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100002c5, 8), (const, 0x32, 8), (con... | inferred |
| 80 | 0x61aeb8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd8, 4) | inferred |
| 81 | 0x61aeb8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd8, 4) | inferred |
| 82 | 0x61aeb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 83 | 0x61aeb8 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0xd8, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0xd8, 4) | inferred |
| 84 | 0x61aeb8 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0xd8, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0xd8, 4) | inferred |
| 85 | 0x61aeb8 | (unique, 0x100002c5, 8) = copy((const, 0x853967, 8)) | (unique, 0x100002c5, 8) | (const, 0x853967, 8) | inferred |
| 86 | 0x61aed0 | (ram, 0x32b650, 8)((unique, 0x100002cd, 8), (const, 0x3b, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100002cd, 8), (const, 0x3b, 8), (con... | inferred |
| 87 | 0x61aed0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe5, 4) | inferred |
| 88 | 0x61aed0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe5, 4) | inferred |
| 89 | 0x61aed0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe5, 4) | inferred |
| 90 | 0x61aed0 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0xe5, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0xe5, 4) | inferred |
| 91 | 0x61aed0 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0xe5, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0xe5, 4) | inferred |
| 92 | 0x61aed0 | (unique, 0x100002cd, 8) = copy((const, 0x85399a, 8)) | (unique, 0x100002cd, 8) | (const, 0x85399a, 8) | inferred |
| 93 | 0x61aeec | (unique, 0x10000456, 8) = (unique, 0x1000044e, 8) + (const, 0x228, 8) | (unique, 0x10000456, 8) | (unique, 0x1000044e, 8), (const, 0x228, 8) | exact |
| 94 | 0x61aeec | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x61aeec | (unique, 0x1000044e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000044e, 8) | (ram, 0x99a358, 8) | inferred |
| 96 | 0x61aeec | (unique, 0xc200, 8) = cast((unique, 0x10000456, 8)) | (unique, 0xc200, 8) | (unique, 0x10000456, 8) | inferred |
| 97 | 0x61aef8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003c5, 8), (unique, 0x10000285, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003c5, 8), (unique, 0x10000285, 8) | inferred |
| 98 | 0x61aef8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xfa, 4) | inferred |
| 99 | 0x61aef8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xfa, 4) | inferred |
| 100 | 0x61aef8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfa, 4) | inferred |
| 101 | 0x61aef8 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0xfa, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0xfa, 4) | inferred |
| 102 | 0x61aef8 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0xfa, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0xfa, 4) | inferred |
| 103 | 0x61aef8 | (unique, 0x10000285, 8) = copy((const, 0x83af81, 8)) | (unique, 0x10000285, 8) | (const, 0x83af81, 8) | inferred |
| 104 | 0x61aef8 | (unique, 0x100003c5, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003c5, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 105 | 0x61af00 | (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 106 | 0x61af00 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xfe, 4) | inferred |
| 107 | 0x61af00 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xfe, 4) | inferred |
| 108 | 0x61af00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfe, 4) | inferred |
| 109 | 0x61af00 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0xfe, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0xfe, 4) | inferred |
| 110 | 0x61af00 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0xfe, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0xfe, 4) | inferred |
| 111 | 0x61af04 | (unique, 0x1000045e, 8) = (register, 0x40b0, 8)() | (unique, 0x1000045e, 8) | (register, 0x40b0, 8) | inferred |
| 112 | 0x61af04 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x101, 4) | inferred |
| 113 | 0x61af04 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x101, 4) | inferred |
| 114 | 0x61af04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 115 | 0x61af04 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x101, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x101, 4) | inferred |
| 116 | 0x61af04 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x101, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x101, 4) | inferred |
| 117 | 0x61af04 | (register, 0x4000, 8) = cast((unique, 0x1000045e, 8)) | (register, 0x4000, 8) | (unique, 0x1000045e, 8) | inferred |
| 118 | 0x61af18 | (ram, 0x31d8a0, 8)((register, 0x4000, 8), (unique, 0x100002d5, 8), (register, 0x4000, 8)) |  | (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x100002d5, 8),... | inferred |
| 119 | 0x61af18 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x10d, 4) | inferred |
| 120 | 0x61af18 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x10d, 4) | inferred |
| 121 | 0x61af18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 122 | 0x61af18 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x10d, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x10d, 4) | inferred |
| 123 | 0x61af18 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x10d, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x10d, 4) | inferred |
| 124 | 0x61af18 | (unique, 0x100002d5, 8) = copy((const, 0x8539d6, 8)) | (unique, 0x100002d5, 8) | (const, 0x8539d6, 8) | inferred |
| 125 | 0x61af30 | (ram, 0x32b650, 8)((unique, 0x100002dd, 8), (const, 0x73, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100002dd, 8), (const, 0x73, 8), (con... | inferred |
| 126 | 0x61af30 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11a, 4) | inferred |
| 127 | 0x61af30 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11a, 4) | inferred |
| 128 | 0x61af30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 129 | 0x61af30 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x11a, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x11a, 4) | inferred |
| 130 | 0x61af30 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x11a, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x11a, 4) | inferred |
| 131 | 0x61af30 | (unique, 0x100002dd, 8) = copy((const, 0x8539f3, 8)) | (unique, 0x100002dd, 8) | (const, 0x8539f3, 8) | inferred |
| 132 | 0x61af48 | (ram, 0x32b650, 8)((unique, 0x100002e5, 8), (const, 0x66, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100002e5, 8), (const, 0x66, 8), (con... | inferred |
| 133 | 0x61af48 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x127, 4) | inferred |
| 134 | 0x61af48 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x127, 4) | inferred |
| 135 | 0x61af48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x127, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x127, 4) | inferred |
| 136 | 0x61af48 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x127, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x127, 4) | inferred |
| 137 | 0x61af48 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x127, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x127, 4) | inferred |
| 138 | 0x61af48 | (unique, 0x100002e5, 8) = copy((const, 0x853a67, 8)) | (unique, 0x100002e5, 8) | (const, 0x853a67, 8) | inferred |
| 139 | 0x61af60 | (ram, 0x32b650, 8)((unique, 0x1000032d, 8), (const, 0x34, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x1000032d, 8), (const, 0x34, 8), (con... | inferred |
| 140 | 0x61af60 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x134, 4) | inferred |
| 141 | 0x61af60 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x134, 4) | inferred |
| 142 | 0x61af60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x134, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x134, 4) | inferred |
| 143 | 0x61af60 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x134, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x134, 4) | inferred |
| 144 | 0x61af60 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x134, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x134, 4) | inferred |
| 145 | 0x61af60 | (unique, 0x1000032d, 8) = copy((const, 0x853c77, 8)) | (unique, 0x1000032d, 8) | (const, 0x853c77, 8) | inferred |
| 146 | 0x61af70 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003cd, 8), (unique, 0x100002f5, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003cd, 8), (unique, 0x100002f5, 8) | inferred |
| 147 | 0x61af70 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x13f, 4) | inferred |
| 148 | 0x61af70 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x13f, 4) | inferred |
| 149 | 0x61af70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13f, 4) | inferred |
| 150 | 0x61af70 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x13f, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x13f, 4) | inferred |
| 151 | 0x61af70 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x13f, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x13f, 4) | inferred |
| 152 | 0x61af70 | (unique, 0x100002f5, 8) = copy((const, 0x853b5e, 8)) | (unique, 0x100002f5, 8) | (const, 0x853b5e, 8) | inferred |
| 153 | 0x61af70 | (unique, 0x100003cd, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003cd, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 154 | 0x61af78 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 155 | 0x61af78 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x143, 4) | inferred |
| 156 | 0x61af78 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x143, 4) | inferred |
| 157 | 0x61af78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x143, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x143, 4) | inferred |
| 158 | 0x61af78 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x143, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x143, 4) | inferred |
| 159 | 0x61af78 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x143, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x143, 4) | inferred |
| 160 | 0x61af8c | (ram, 0x31d8a0, 8)((register, 0x4000, 8), (unique, 0x100002ed, 8), (unique, 0x10000466, 8)) |  | (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x100002ed, 8),... | inferred |
| 161 | 0x61af8c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x14f, 4) | inferred |
| 162 | 0x61af8c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x14f, 4) | inferred |
| 163 | 0x61af8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14f, 4) | inferred |
| 164 | 0x61af8c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x14f, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x14f, 4) | inferred |
| 165 | 0x61af8c | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x14f, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x14f, 4) | inferred |
| 166 | 0x61af8c | (unique, 0x100002ed, 8) = copy((const, 0x853ace, 8)) | (unique, 0x100002ed, 8) | (const, 0x853ace, 8) | inferred |
| 167 | 0x61af8c | (unique, 0x10000466, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8) | inferred |
| 168 | 0x61af9c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003d5, 8), (unique, 0x10000305, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003d5, 8), (unique, 0x10000305, 8) | inferred |
| 169 | 0x61af9c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15a, 4) | inferred |
| 170 | 0x61af9c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15a, 4) | inferred |
| 171 | 0x61af9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15a, 4) | inferred |
| 172 | 0x61af9c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x15a, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x15a, 4) | inferred |
| 173 | 0x61af9c | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x15a, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x15a, 4) | inferred |
| 174 | 0x61af9c | (unique, 0x10000305, 8) = copy((const, 0x853b89, 8)) | (unique, 0x10000305, 8) | (const, 0x853b89, 8) | inferred |
| 175 | 0x61af9c | (unique, 0x100003d5, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003d5, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 176 | 0x61afa4 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 177 | 0x61afa4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15e, 4) | inferred |
| 178 | 0x61afa4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15e, 4) | inferred |
| 179 | 0x61afa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15e, 4) | inferred |
| 180 | 0x61afa4 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x15e, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x15e, 4) | inferred |
| 181 | 0x61afa4 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x15e, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x15e, 4) | inferred |
| 182 | 0x61afb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 183 | 0x61afbc | (ram, 0x31d8a0, 8)((register, 0x4000, 8), (unique, 0x100002fd, 8), (unique, 0x23700, 8), (unique, 0x1000046e, 8)) |  | (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x100002fd, 8),... | inferred |
| 184 | 0x61afbc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x171, 4) | inferred |
| 185 | 0x61afbc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x171, 4) | inferred |
| 186 | 0x61afbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x171, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x171, 4) | inferred |
| 187 | 0x61afbc | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x171, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x171, 4) | inferred |
| 188 | 0x61afbc | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x171, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x171, 4) | inferred |
| 189 | 0x61afbc | (unique, 0x100002fd, 8) = copy((const, 0x853b66, 8)) | (unique, 0x100002fd, 8) | (const, 0x853b66, 8) | inferred |
| 190 | 0x61afbc | (unique, 0x1000046e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000046e, 8) | (register, 0x4000, 8) | inferred |
| 191 | 0x61afcc | (unique, 0x1000047e, 8) = (unique, 0x10000476, 8) + (const, 0x228, 8) | (unique, 0x1000047e, 8) | (unique, 0x10000476, 8), (const, 0x228, 8) | exact |
| 192 | 0x61afcc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x61afcc | (unique, 0x10000476, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000476, 8) | (ram, 0x99a358, 8) | inferred |
| 194 | 0x61afcc | (unique, 0xc200, 8) = cast((unique, 0x1000047e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047e, 8) | inferred |
| 195 | 0x61afd0 | (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 196 | 0x61afd0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x17a, 4) | inferred |
| 197 | 0x61afd0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17a, 4) | inferred |
| 198 | 0x61afd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17a, 4) | inferred |
| 199 | 0x61afd0 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x17a, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x17a, 4) | inferred |
| 200 | 0x61afd0 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x17a, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x17a, 4) | inferred |
| 201 | 0x61afd4 | (unique, 0x10000486, 8) = (register, 0x40a8, 8)() | (unique, 0x10000486, 8) | (register, 0x40a8, 8) | inferred |
| 202 | 0x61afd4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x17d, 4) | inferred |
| 203 | 0x61afd4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17d, 4) | inferred |
| 204 | 0x61afd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17d, 4) | inferred |
| 205 | 0x61afd4 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x17d, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x17d, 4) | inferred |
| 206 | 0x61afd4 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x17d, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x17d, 4) | inferred |
| 207 | 0x61afd4 | (register, 0x4000, 8) = cast((unique, 0x10000486, 8)) | (register, 0x4000, 8) | (unique, 0x10000486, 8) | inferred |
| 208 | 0x61afe8 | (ram, 0x31d8a0, 8)((register, 0x4000, 8), (unique, 0x1000030d, 8), (register, 0x4000, 8)) |  | (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x1000030d, 8),... | inferred |
| 209 | 0x61afe8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x189, 4) | inferred |
| 210 | 0x61afe8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x189, 4) | inferred |
| 211 | 0x61afe8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x189, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x189, 4) | inferred |
| 212 | 0x61afe8 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x189, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x189, 4) | inferred |
| 213 | 0x61afe8 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x189, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x189, 4) | inferred |
| 214 | 0x61afe8 | (unique, 0x1000030d, 8) = copy((const, 0x853b91, 8)) | (unique, 0x1000030d, 8) | (const, 0x853b91, 8) | inferred |
| 215 | 0x61b000 | (ram, 0x32b650, 8)((unique, 0x10000315, 8), (const, 0x8e, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x10000315, 8), (const, 0x8e, 8), (con... | inferred |
| 216 | 0x61b000 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x196, 4) | inferred |
| 217 | 0x61b000 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x196, 4) | inferred |
| 218 | 0x61b000 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x196, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x196, 4) | inferred |
| 219 | 0x61b000 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x196, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x196, 4) | inferred |
| 220 | 0x61b000 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x196, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x196, 4) | inferred |
| 221 | 0x61b000 | (unique, 0x10000315, 8) = copy((const, 0x853bc0, 8)) | (unique, 0x10000315, 8) | (const, 0x853bc0, 8) | inferred |
| 222 | 0x61b018 | (ram, 0x32b650, 8)((unique, 0x1000031d, 8), (const, 0x5c, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x1000031d, 8), (const, 0x5c, 8), (con... | inferred |
| 223 | 0x61b018 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a3, 4) | inferred |
| 224 | 0x61b018 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1a3, 4) | inferred |
| 225 | 0x61b018 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a3, 4) | inferred |
| 226 | 0x61b018 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x1a3, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x1a3, 4) | inferred |
| 227 | 0x61b018 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x1a3, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x1a3, 4) | inferred |
| 228 | 0x61b018 | (unique, 0x1000031d, 8) = copy((const, 0x853c4f, 8)) | (unique, 0x1000031d, 8) | (const, 0x853c4f, 8) | inferred |
| 229 | 0x61b028 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003dd, 8), (unique, 0x1000033d, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003dd, 8), (unique, 0x1000033d, 8) | inferred |
| 230 | 0x61b028 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1ae, 4) | inferred |
| 231 | 0x61b028 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4) | inferred |
| 232 | 0x61b028 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ae, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ae, 4) | inferred |
| 233 | 0x61b028 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x1ae, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x1ae, 4) | inferred |
| 234 | 0x61b028 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x1ae, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x1ae, 4) | inferred |
| 235 | 0x61b028 | (unique, 0x1000033d, 8) = copy((const, 0x853d20, 8)) | (unique, 0x1000033d, 8) | (const, 0x853d20, 8) | inferred |
| 236 | 0x61b028 | (unique, 0x100003dd, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003dd, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 237 | 0x61b030 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 238 | 0x61b030 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1b2, 4) | inferred |
| 239 | 0x61b030 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1b2, 4) | inferred |
| 240 | 0x61b030 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b2, 4) | inferred |
| 241 | 0x61b030 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x1b2, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x1b2, 4) | inferred |
| 242 | 0x61b030 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x1b2, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x1b2, 4) | inferred |
| 243 | 0x61b044 | (ram, 0x31d8a0, 8)((register, 0x4000, 8), (unique, 0x10000335, 8), (unique, 0x1000048e, 8)) |  | (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x10000335, 8),... | inferred |
| 244 | 0x61b044 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1be, 4) | inferred |
| 245 | 0x61b044 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1be, 4) | inferred |
| 246 | 0x61b044 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1be, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1be, 4) | inferred |
| 247 | 0x61b044 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x1be, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x1be, 4) | inferred |
| 248 | 0x61b044 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x1be, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x1be, 4) | inferred |
| 249 | 0x61b044 | (unique, 0x10000335, 8) = copy((const, 0x853cac, 8)) | (unique, 0x10000335, 8) | (const, 0x853cac, 8) | inferred |
| 250 | 0x61b044 | (unique, 0x1000048e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x61b048 | (register, 0x4000, 8) = (ram, 0x31fdd0, 8)() | (register, 0x4000, 8) | (ram, 0x31fdd0, 8) | inferred |
| 252 | 0x61b048 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1c0, 4) | inferred |
| 253 | 0x61b048 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c0, 4) | inferred |
| 254 | 0x61b048 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c0, 4) | inferred |
| 255 | 0x61b048 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x1c0, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x1c0, 4) | inferred |
| 256 | 0x61b048 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x1c0, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x1c0, 4) | inferred |
| 257 | 0x61b05c | (ram, 0x319dd0, 8)((unique, 0x100003ed, 8), (register, 0x4000, 8)) |  | (ram, 0x319dd0, 8), (unique, 0x100003ed, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x61b05c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1c7, 4) | inferred |
| 259 | 0x61b05c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c7, 4) | inferred |
| 260 | 0x61b05c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c7, 4) | inferred |
| 261 | 0x61b05c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x1c7, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x1c7, 4) | inferred |
| 262 | 0x61b05c | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x1c7, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x1c7, 4) | inferred |
| 263 | 0x61b05c | (unique, 0x100003ed, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100003ed, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 264 | 0x61b068 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((unique, 0x100003f5, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (unique, 0x100003f5, 8), (const, 0x0, 1) | inferred |
| 265 | 0x61b068 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1cc, 4) | inferred |
| 266 | 0x61b068 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4) | inferred |
| 267 | 0x61b068 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1cc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1cc, 4) | inferred |
| 268 | 0x61b068 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x1cc, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x1cc, 4) | inferred |
| 269 | 0x61b068 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x1cc, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x1cc, 4) | inferred |
| 270 | 0x61b068 | (unique, 0x100003f5, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100003f5, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 271 | 0x61b070 | (register, 0x4000, 4) = (ram, 0x31ae90, 8)() | (register, 0x4000, 4) | (ram, 0x31ae90, 8) | inferred |
| 272 | 0x61b070 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1cf, 4) | inferred |
| 273 | 0x61b070 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4) | inferred |
| 274 | 0x61b070 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1cf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1cf, 4) | inferred |
| 275 | 0x61b070 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x1cf, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x1cf, 4) | inferred |
| 276 | 0x61b070 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x1cf, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x1cf, 4) | inferred |
| 277 | 0x61b088 | (ram, 0x31d8a0, 8)((register, 0x4000, 8), (unique, 0x10000345, 8), (unique, 0x10000496, 8), (register, 0x4000, 4)) |  | (ram, 0x31d8a0, 8), (register, 0x4000, 8), (unique, 0x10000345, 8),... | inferred |
| 278 | 0x61b088 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1dc, 4) | inferred |
| 279 | 0x61b088 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4) | inferred |
| 280 | 0x61b088 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1dc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1dc, 4) | inferred |
| 281 | 0x61b088 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x1dc, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x1dc, 4) | inferred |
| 282 | 0x61b088 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x1dc, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x1dc, 4) | inferred |
| 283 | 0x61b088 | (unique, 0x10000345, 8) = copy((const, 0x853d27, 8)) | (unique, 0x10000345, 8) | (const, 0x853d27, 8) | inferred |
| 284 | 0x61b088 | (unique, 0x10000496, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8) | inferred |
| 285 | 0x61b0b4 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 286 | 0x61b0c4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 287 | 0x61b0c4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 288 | 0x61b0c4 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (unique, 0x22f00, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (unique, 0x22f00, 1) | inferred |
| 289 | 0x61b0c4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 290 | 0x61b0c4 | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 291 | 0x61b0c4 | (ram, 0xcd630f, 1) = phi((ram, 0xcd630f, 1), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (ram, 0xcd630f, 1) | inferred |
| 292 | 0x61b0d0 | (register, 0x4000, 4) = (ram, 0x3203e0, 8)((const, 0x1869f, 4), (register, 0x40b8, 1)) | (register, 0x4000, 4) | (ram, 0x3203e0, 8), (const, 0x1869f, 4), (register, 0x40b8, 1) | inferred |
| 293 | 0x61b0d0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x20a, 4) | inferred |
| 294 | 0x61b0d0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x20a, 4) | inferred |
| 295 | 0x61b0d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20a, 4) | inferred |
| 296 | 0x61b0d0 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x20a, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x20a, 4) | inferred |
| 297 | 0x61b0d0 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x20a, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x20a, 4) | inferred |
| 298 | 0x61b0ec | (ram, 0x32b650, 8)((unique, 0x1000034d, 8), (const, 0x7c, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x1000034d, 8), (const, 0x7c, 8), (con... | inferred |
| 299 | 0x61b0ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x21a, 4) | inferred |
| 300 | 0x61b0ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x21a, 4) | inferred |
| 301 | 0x61b0ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21a, 4) | inferred |
| 302 | 0x61b0ec | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x21a, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x21a, 4) | inferred |
| 303 | 0x61b0ec | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x21a, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x21a, 4) | inferred |
| 304 | 0x61b0ec | (unique, 0x1000034d, 8) = copy((const, 0x853d9d, 8)) | (unique, 0x1000034d, 8) | (const, 0x853d9d, 8) | inferred |
| 305 | 0x61b104 | (ram, 0x32b650, 8)((unique, 0x10000355, 8), (const, 0x8c, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x10000355, 8), (const, 0x8c, 8), (con... | inferred |
| 306 | 0x61b104 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x227, 4) | inferred |
| 307 | 0x61b104 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x227, 4) | inferred |
| 308 | 0x61b104 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x227, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x227, 4) | inferred |
| 309 | 0x61b104 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x227, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x227, 4) | inferred |
| 310 | 0x61b104 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x227, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x227, 4) | inferred |
| 311 | 0x61b104 | (unique, 0x10000355, 8) = copy((const, 0x853e1a, 8)) | (unique, 0x10000355, 8) | (const, 0x853e1a, 8) | inferred |
| 312 | 0x61b124 | goto *((register, 0x40b8, 1)) |  | (register, 0x40b8, 1) | inferred |
| 313 | 0x61b134 | (register, 0x4008, 8) = copy((const, 0x83b168, 8)) | (register, 0x4008, 8) | (const, 0x83b168, 8) | inferred |
| 314 | 0x61b138 | branch((ram, 0x61b1c4, 1)) |  | (ram, 0x61b1c4, 1) | inferred |
| 315 | 0x61b148 | (register, 0x4008, 8) = copy((const, 0x83b170, 8)) | (register, 0x4008, 8) | (const, 0x83b170, 8) | inferred |
| 316 | 0x61b14c | branch((ram, 0x61b1c4, 1)) |  | (ram, 0x61b1c4, 1) | inferred |
| 317 | 0x61b15c | (register, 0x4008, 8) = copy((const, 0x83b178, 8)) | (register, 0x4008, 8) | (const, 0x83b178, 8) | inferred |
| 318 | 0x61b160 | branch((ram, 0x61b1c4, 1)) |  | (ram, 0x61b1c4, 1) | inferred |
| 319 | 0x61b170 | (register, 0x4008, 8) = copy((const, 0x83b188, 8)) | (register, 0x4008, 8) | (const, 0x83b188, 8) | inferred |
| 320 | 0x61b174 | branch((ram, 0x61b1c4, 1)) |  | (ram, 0x61b1c4, 1) | inferred |
| 321 | 0x61b184 | (register, 0x4008, 8) = copy((const, 0x83b180, 8)) | (register, 0x4008, 8) | (const, 0x83b180, 8) | inferred |
| 322 | 0x61b188 | branch((ram, 0x61b1c4, 1)) |  | (ram, 0x61b1c4, 1) | inferred |
| 323 | 0x61b198 | (register, 0x4008, 8) = copy((const, 0x83b190, 8)) | (register, 0x4008, 8) | (const, 0x83b190, 8) | inferred |
| 324 | 0x61b19c | branch((ram, 0x61b1c4, 1)) |  | (ram, 0x61b1c4, 1) | inferred |
| 325 | 0x61b1ac | (unique, 0x23700, 8) = copy((const, 0x83b198, 8)) | (unique, 0x23700, 8) | (const, 0x83b198, 8) | inferred |
| 326 | 0x61b1b0 | branch((ram, 0x61b1c4, 1)) |  | (ram, 0x61b1c4, 1) | inferred |
| 327 | 0x61b1c0 | (unique, 0x23700, 8) = copy((const, 0x83b1a0, 8)) | (unique, 0x23700, 8) | (const, 0x83b1a0, 8) | inferred |
| 328 | 0x61b1c4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003e5, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003e5, 8), (register, 0x4008, 8) | inferred |
| 329 | 0x61b1c4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), ... | inferred |
| 330 | 0x61b1c4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3e2, 4) | inferred |
| 331 | 0x61b1c4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3e2, 4) | inferred |
| 332 | 0x61b1c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e2, 4) | inferred |
| 333 | 0x61b1c4 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x3e2, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x3e2, 4) | inferred |
| 334 | 0x61b1c4 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x3e2, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x3e2, 4) | inferred |
| 335 | 0x61b1c4 | (unique, 0x100003e5, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003e5, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 336 | 0x61b1cc | (register, 0x4000, 8) = (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 337 | 0x61b1cc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3e6, 4) | inferred |
| 338 | 0x61b1cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3e6, 4) | inferred |
| 339 | 0x61b1cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e6, 4) | inferred |
| 340 | 0x61b1cc | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x3e6, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x3e6, 4) | inferred |
| 341 | 0x61b1cc | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x3e6, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x3e6, 4) | inferred |
| 342 | 0x61b1d4 | (ram, 0x31bba0, 8)((unique, 0x1000049e, 8), (register, 0x4000, 8)) |  | (ram, 0x31bba0, 8), (unique, 0x1000049e, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x61b1d4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3e9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3e9, 4) | inferred |
| 344 | 0x61b1d4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3e9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3e9, 4) | inferred |
| 345 | 0x61b1d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e9, 4) | inferred |
| 346 | 0x61b1d4 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x3e9, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x3e9, 4) | inferred |
| 347 | 0x61b1d4 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x3e9, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x3e9, 4) | inferred |
| 348 | 0x61b1d4 | (unique, 0x1000049e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049e, 8) | (register, 0x4000, 8) | inferred |
| 349 | 0x61b1d8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 350 | 0x61b1d8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 351 | 0x61b1d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 352 | 0x61b1d8 | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 353 | 0x61b1d8 | (ram, 0xcd630f, 1) = phi((ram, 0xcd630f, 1), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (ram, 0xcd630f, 1) | inferred |
| 354 | 0x61b1ec | (ram, 0x32b650, 8)((unique, 0x1000035d, 8), (const, 0x89, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x1000035d, 8), (const, 0x89, 8), (con... | inferred |
| 355 | 0x61b1ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x25a, 4) | inferred |
| 356 | 0x61b1ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x25a, 4) | inferred |
| 357 | 0x61b1ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25a, 4) | inferred |
| 358 | 0x61b1ec | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x25a, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x25a, 4) | inferred |
| 359 | 0x61b1ec | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x25a, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x25a, 4) | inferred |
| 360 | 0x61b1ec | (unique, 0x1000035d, 8) = copy((const, 0x853ea7, 8)) | (unique, 0x1000035d, 8) | (const, 0x853ea7, 8) | inferred |
| 361 | 0x61b1f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 362 | 0x61b1f4 | if ((unique, 0x2400, 1)) goto (ram, 0x61b310, 1) |  | (ram, 0x61b310, 1), (unique, 0x2400, 1) | inferred |
| 363 | 0x61b1f8 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 364 | 0x61b1fc | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 365 | 0x61b1fc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 366 | 0x61b1fc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 367 | 0x61b1fc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 368 | 0x61b1fc | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 369 | 0x61b1fc | (ram, 0xcd630f, 1) = phi((ram, 0xcd630f, 1), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (ram, 0xcd630f, 1) | inferred |
| 370 | 0x61b204 | (ram, 0x3203e0, 8)((register, 0x40d0, 4), (register, 0x40b8, 1)) |  | (ram, 0x3203e0, 8), (register, 0x40d0, 4), (register, 0x40b8, 1) | inferred |
| 371 | 0x61b204 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x26c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x26c, 4) | inferred |
| 372 | 0x61b204 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x26c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x26c, 4) | inferred |
| 373 | 0x61b204 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26c, 4) | inferred |
| 374 | 0x61b204 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x26c, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x26c, 4) | inferred |
| 375 | 0x61b204 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x26c, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x26c, 4) | inferred |
| 376 | 0x61b214 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((unique, 0x100003fd, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (unique, 0x100003fd, 8), (const, 0x0, 1) | inferred |
| 377 | 0x61b214 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x273, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x273, 4) | inferred |
| 378 | 0x61b214 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x273, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x273, 4) | inferred |
| 379 | 0x61b214 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x273, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x273, 4) | inferred |
| 380 | 0x61b214 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x273, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x273, 4) | inferred |
| 381 | 0x61b214 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x273, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x273, 4) | inferred |
| 382 | 0x61b214 | (unique, 0x100003fd, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100003fd, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 383 | 0x61b21c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 384 | 0x61b220 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 385 | 0x61b220 | if ((unique, 0x31500, 1)) goto (ram, 0x61b23c, 1) |  | (ram, 0x61b23c, 1), (unique, 0x31500, 1) | inferred |
| 386 | 0x61b238 | (ram, 0x32b650, 8)((unique, 0x10000365, 8), (const, 0x7c, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x10000365, 8), (const, 0x7c, 8), (con... | inferred |
| 387 | 0x61b238 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x288, 4) | inferred |
| 388 | 0x61b238 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x288, 4) | inferred |
| 389 | 0x61b238 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x288, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x288, 4) | inferred |
| 390 | 0x61b238 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x288, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x288, 4) | inferred |
| 391 | 0x61b238 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x288, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x288, 4) | inferred |
| 392 | 0x61b238 | (unique, 0x10000365, 8) = copy((const, 0x853f31, 8)) | (unique, 0x10000365, 8) | (const, 0x853f31, 8) | inferred |
| 393 | 0x61b23c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 394 | 0x61b23c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 395 | 0x61b23c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 396 | 0x61b23c | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 397 | 0x61b23c | (ram, 0xcd630f, 1) = phi((ram, 0xcd630f, 1), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (ram, 0xcd630f, 1) | inferred |
| 398 | 0x61b24c | (ram, 0x32b650, 8)((unique, 0x10000375, 8), (const, 0x98, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x10000375, 8), (const, 0x98, 8), (con... | inferred |
| 399 | 0x61b24c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x28e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x28e, 4) | inferred |
| 400 | 0x61b24c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x28e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x28e, 4) | inferred |
| 401 | 0x61b24c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28e, 4) | inferred |
| 402 | 0x61b24c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x28e, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x28e, 4) | inferred |
| 403 | 0x61b24c | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x28e, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x28e, 4) | inferred |
| 404 | 0x61b24c | (unique, 0x10000375, 8) = copy((const, 0x853fae, 8)) | (unique, 0x10000375, 8) | (const, 0x853fae, 8) | inferred |
| 405 | 0x61b250 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 406 | 0x61b254 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 407 | 0x61b254 | if ((unique, 0x31500, 1)) goto (ram, 0x61b268, 1) |  | (ram, 0x61b268, 1), (unique, 0x31500, 1) | inferred |
| 408 | 0x61b260 | (ram, 0x31bba0, 8)((unique, 0x100004a6, 8), (register, 0x4000, 8)) |  | (ram, 0x31bba0, 8), (unique, 0x100004a6, 8), (register, 0x4000, 8) | inferred |
| 409 | 0x61b260 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x297, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x297, 4) | inferred |
| 410 | 0x61b260 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x297, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x297, 4) | inferred |
| 411 | 0x61b260 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x297, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x297, 4) | inferred |
| 412 | 0x61b260 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x297, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x297, 4) | inferred |
| 413 | 0x61b260 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x297, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x297, 4) | inferred |
| 414 | 0x61b260 | (unique, 0x100004a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8) | inferred |
| 415 | 0x61b264 | branch((ram, 0x61b274, 1)) |  | (ram, 0x61b274, 1) | inferred |
| 416 | 0x61b270 | (ram, 0x31ea30, 8)((const, 0x20, 4), (register, 0x4000, 8)) |  | (ram, 0x31ea30, 8), (const, 0x20, 4), (register, 0x4000, 8) | inferred |
| 417 | 0x61b270 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3d5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3d5, 4) | inferred |
| 418 | 0x61b270 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3d5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3d5, 4) | inferred |
| 419 | 0x61b270 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d5, 4) | inferred |
| 420 | 0x61b270 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x3d5, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x3d5, 4) | inferred |
| 421 | 0x61b270 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x3d5, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x3d5, 4) | inferred |
| 422 | 0x61b274 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 423 | 0x61b274 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 424 | 0x61b274 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 425 | 0x61b274 | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 426 | 0x61b274 | (ram, 0xcd630f, 1) = phi((ram, 0xcd630f, 1), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (ram, 0xcd630f, 1) | inferred |
| 427 | 0x61b284 | (ram, 0x32b650, 8)((unique, 0x1000037d, 8), (const, 0x89, 8), (const, 0x1, 8), (register, 0x4000, 8)) |  | (ram, 0x32b650, 8), (unique, 0x1000037d, 8), (const, 0x89, 8), (con... | inferred |
| 428 | 0x61b284 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x29e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x29e, 4) | inferred |
| 429 | 0x61b284 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x29e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x29e, 4) | inferred |
| 430 | 0x61b284 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29e, 4) | inferred |
| 431 | 0x61b284 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x29e, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x29e, 4) | inferred |
| 432 | 0x61b284 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x29e, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x29e, 4) | inferred |
| 433 | 0x61b284 | (unique, 0x1000037d, 8) = copy((const, 0x854047, 8)) | (unique, 0x1000037d, 8) | (const, 0x854047, 8) | inferred |
| 434 | 0x61b290 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((unique, 0x10000405, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (unique, 0x10000405, 8), (const, 0x0, 1) | inferred |
| 435 | 0x61b290 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2a3, 4) | inferred |
| 436 | 0x61b290 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2a3, 4) | inferred |
| 437 | 0x61b290 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a3, 4) | inferred |
| 438 | 0x61b290 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x2a3, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x2a3, 4) | inferred |
| 439 | 0x61b290 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x2a3, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x2a3, 4) | inferred |
| 440 | 0x61b290 | (unique, 0x10000405, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x10000405, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 441 | 0x61b29c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd5e0c, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcd5e0c, 2), (const, 0x0, 2) | inferred |
| 442 | 0x61b29c | if ((unique, 0x31500, 1)) goto (ram, 0x61b2cc, 1) |  | (ram, 0x61b2cc, 1), (unique, 0x31500, 1) | inferred |
| 443 | 0x61b2a4 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x100004ae, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x100004ae, 8) | inferred |
| 444 | 0x61b2a4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2ac, 4) | inferred |
| 445 | 0x61b2a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2ac, 4) | inferred |
| 446 | 0x61b2a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ac, 4) | inferred |
| 447 | 0x61b2a4 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x2ac, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x2ac, 4) | inferred |
| 448 | 0x61b2a4 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x2ac, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x2ac, 4) | inferred |
| 449 | 0x61b2a4 | (unique, 0x100004ae, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ae, 8) | (register, 0x4000, 8) | inferred |
| 450 | 0x61b2a8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 451 | 0x61b2ac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 452 | 0x61b2b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 453 | 0x61b2b4 | (unique, 0x100004b6, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x100004b6, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 454 | 0x61b2b4 | (register, 0x5000, 4) = cast((unique, 0x100004b6, 4)) | (register, 0x5000, 4) | (unique, 0x100004b6, 4) | inferred |
| 455 | 0x61b2bc | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 456 | 0x61b2c8 | (ram, 0x32ef30, 8)((unique, 0x100004ba, 8), (unique, 0x10000385, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x100004ba, 8), (unique, 0x10000385, 8... | inferred |
| 457 | 0x61b2c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2cb, 4) | inferred |
| 458 | 0x61b2c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2cb, 4) | inferred |
| 459 | 0x61b2c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2cb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2cb, 4) | inferred |
| 460 | 0x61b2c8 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x2cb, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x2cb, 4) | inferred |
| 461 | 0x61b2c8 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x2cb, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x2cb, 4) | inferred |
| 462 | 0x61b2c8 | (unique, 0x10000385, 8) = copy((const, 0x8540d1, 8)) | (unique, 0x10000385, 8) | (const, 0x8540d1, 8) | inferred |
| 463 | 0x61b2c8 | (unique, 0x100004ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8) | inferred |
| 464 | 0x61b2cc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 465 | 0x61b2cc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 466 | 0x61b2cc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 467 | 0x61b2cc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 468 | 0x61b2cc | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 469 | 0x61b2cc | (ram, 0xcd630f, 1) = phi((ram, 0xcd630f, 1), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (ram, 0xcd630f, 1) | inferred |
| 470 | 0x61b2d0 | branch((ram, 0x61b2d8, 1)) |  | (ram, 0x61b2d8, 1) | inferred |
| 471 | 0x61b2d4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 472 | 0x61b2d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 473 | 0x61b2d4 | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 474 | 0x61b2d4 | (ram, 0xcd630f, 1) = phi((ram, 0xcd630f, 1), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (ram, 0xcd630f, 1) | inferred |
| 475 | 0x61b2d8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 476 | 0x61b2d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 477 | 0x61b2d8 | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 478 | 0x61b2d8 | (ram, 0xcd630f, 1) = phi((ram, 0xcd630f, 1), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (ram, 0xcd630f, 1) | inferred |
| 479 | 0x61b2d8 | (register, 0x4040, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 480 | 0x61b2d8 | (register, 0x4040, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 481 | 0x61b2dc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 482 | 0x61b2dc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 483 | 0x61b2e0 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x7c, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x7c, 1) | inferred |
| 484 | 0x61b2e4 | if ((register, 0x108, 1)) goto (ram, 0x61b2f0, 1) |  | (ram, 0x61b2f0, 1), (register, 0x108, 1) | inferred |
| 485 | 0x61b2e8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 486 | 0x61b2e8 | if ((unique, 0x31300, 1)) goto (ram, 0x61b2d4, 1) |  | (ram, 0x61b2d4, 1), (unique, 0x31300, 1) | inferred |
| 487 | 0x61b2f0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 488 | 0x61b2f0 | *((unique, 0xe300, 8)) = (const, 0xba, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xba, 1) | exact |
| 489 | 0x61b2f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d0, 4) | inferred |
| 490 | 0x61b2f0 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x3d0, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x3d0, 4) | inferred |
| 491 | 0x61b2f0 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x3d0, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x3d0, 4) | inferred |
| 492 | 0x61b2f4 | branch((ram, 0x61b2d4, 1)) |  | (ram, 0x61b2d4, 1) | inferred |
| 493 | 0x61b300 | (ram, 0x31bba0, 8)((unique, 0x100004c2, 8), (register, 0x4000, 8)) |  | (ram, 0x31bba0, 8), (unique, 0x100004c2, 8), (register, 0x4000, 8) | inferred |
| 494 | 0x61b300 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2e7, 4) | inferred |
| 495 | 0x61b300 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2e7, 4) | inferred |
| 496 | 0x61b300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e7, 4) | inferred |
| 497 | 0x61b300 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x2e7, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x2e7, 4) | inferred |
| 498 | 0x61b300 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x2e7, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x2e7, 4) | inferred |
| 499 | 0x61b300 | (unique, 0x100004c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x61ad7c\n0x61ade8"]
    BB1["Block 1\n0x61ade8\n0x61ade8"]
    BB2["Block 2\n0x61ade8\n0x61ae0c"]
    BB3["Block 3\n0x61ae10\n0x61b0c0"]
    BB4["Block 4\n0x61b0c4\n0x61b124"]
    BB5["Block 5\n0x61b1b4\n0x61b1c0"]
    BB6["Block 6\n0x61b1a0\n0x61b1b0"]
    BB7["Block 7\n0x61b18c\n0x61b19c"]
    BB8["Block 8\n0x61b178\n0x61b188"]
    BB9["Block 9\n0x61b164\n0x61b174"]
    BB10["Block 10\n0x61b150\n0x61b160"]
    BB11["Block 11\n0x61b13c\n0x61b14c"]
    BB12["Block 12\n0x61b128\n0x61b138"]
    BB13["Block 13\n0x61b1c4\n0x61b1d4"]
    BB14["Block 14\n0x61b1d8\n0x61b1f4"]
    BB15["Block 15\n0x61b1f8\n0x61b1f8"]
    BB16["Block 16\n0x61b1fc\n0x61b220"]
    BB17["Block 17\n0x61b224\n0x61b238"]
    BB18["Block 18\n0x61b23c\n0x61b254"]
    BB19["Block 19\n0x61b268\n0x61b270"]
    BB20["Block 20\n0x61b258\n0x61b264"]
    BB21["Block 21\n0x61b274\n0x61b29c"]
    BB22["Block 22\n0x61b2a0\n0x61b2c8"]
    BB23["Block 23\n0x61b2cc\n0x61b2d0"]
    BB24["Block 24\n0x61b2d8\n0x61b2e4"]
    BB25["Block 25\n0x61b2f0\n0x61b2f4"]
    BB26["Block 26\n0x61b2e8\n0x61b2e8"]
    BB27["Block 27\n0x61b2ec\n0x61b30c"]
    BB28["Block 28\n0x61b2d4\n0x61b2d4"]
    BB29["Block 29\n0x61b310\n0x61b31c"]
    BB30["Block 30\n0x61b320\n0x61b3b8"]
    BB31["Block 31\n0x61b3bc\n0x61b3e4"]
    BB32["Block 32\n0x61b3e8\n0x61b408"]
    BB33["Block 33\n0x61b40c\n0x61b40c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB14
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB16
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB24
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB4
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ad7c | 0x61ade8 | 0 | 2 |
| 1 | 0x61ade8 | 0x61ade8 | 1 | 1 |
| 2 | 0x61ade8 | 0x61ae0c | 2 | 2 |
| 3 | 0x61ae10 | 0x61b0c0 | 1 | 1 |
| 4 | 0x61b0c4 | 0x61b124 | 2 | 9 |
| 5 | 0x61b1b4 | 0x61b1c0 | 1 | 1 |
| 6 | 0x61b1a0 | 0x61b1b0 | 1 | 1 |
| 7 | 0x61b18c | 0x61b19c | 1 | 1 |
| 8 | 0x61b178 | 0x61b188 | 1 | 1 |
| 9 | 0x61b164 | 0x61b174 | 1 | 1 |
| 10 | 0x61b150 | 0x61b160 | 1 | 1 |
| 11 | 0x61b13c | 0x61b14c | 1 | 1 |
| 12 | 0x61b128 | 0x61b138 | 1 | 1 |
| 13 | 0x61b1c4 | 0x61b1d4 | 8 | 1 |
| 14 | 0x61b1d8 | 0x61b1f4 | 2 | 2 |
| 15 | 0x61b1f8 | 0x61b1f8 | 1 | 1 |
| 16 | 0x61b1fc | 0x61b220 | 2 | 2 |
| 17 | 0x61b224 | 0x61b238 | 1 | 1 |
| 18 | 0x61b23c | 0x61b254 | 2 | 2 |
| 19 | 0x61b268 | 0x61b270 | 1 | 1 |
| 20 | 0x61b258 | 0x61b264 | 1 | 1 |
| 21 | 0x61b274 | 0x61b29c | 2 | 2 |
| 22 | 0x61b2a0 | 0x61b2c8 | 1 | 1 |
| 23 | 0x61b2cc | 0x61b2d0 | 2 | 1 |
| 24 | 0x61b2d8 | 0x61b2e4 | 2 | 2 |
| 25 | 0x61b2f0 | 0x61b2f4 | 1 | 1 |
| 26 | 0x61b2e8 | 0x61b2e8 | 1 | 2 |
| 27 | 0x61b2ec | 0x61b30c | 1 | 2 |
| 28 | 0x61b2d4 | 0x61b2d4 | 2 | 1 |
| 29 | 0x61b310 | 0x61b31c | 2 | 2 |
| 30 | 0x61b320 | 0x61b3b8 | 1 | 1 |
| 31 | 0x61b3bc | 0x61b3e4 | 2 | 2 |
| 32 | 0x61b3e8 | 0x61b408 | 1 | 0 |
| 33 | 0x61b40c | 0x61b40c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x61ad7c\n0x61ae0f"]
    BB1["Block 1\n0x61ae10\n0x61af17"]
    BB2["Block 2\n0x61af18\n0x61af8b"]
    BB3["Block 3\n0x61af8c\n0x61afbb"]
    BB4["Block 4\n0x61afbc\n0x61afe7"]
    BB5["Block 5\n0x61afe8\n0x61b043"]
    BB6["Block 6\n0x61b044\n0x61b087"]
    BB7["Block 7\n0x61b088\n0x61b0c3"]
    BB8["Block 8\n0x61b0c4\n0x61b113"]
    BB9["Block 9\n0x61b114\n0x61b123"]
    BB10["Block 10\n0x61b124\n0x61b127"]
    BB11["Block 11\n0x61b128\n0x61b13b"]
    BB12["Block 12\n0x61b13c\n0x61b14f"]
    BB13["Block 13\n0x61b150\n0x61b163"]
    BB14["Block 14\n0x61b164\n0x61b177"]
    BB15["Block 15\n0x61b178\n0x61b18b"]
    BB16["Block 16\n0x61b18c\n0x61b19f"]
    BB17["Block 17\n0x61b1a0\n0x61b1b3"]
    BB18["Block 18\n0x61b1b4\n0x61b1c3"]
    BB19["Block 19\n0x61b1c4\n0x61b1d7"]
    BB20["Block 20\n0x61b1d8\n0x61b1f7"]
    BB21["Block 21\n0x61b1f8\n0x61b1fb"]
    BB22["Block 22\n0x61b1fc\n0x61b223"]
    BB23["Block 23\n0x61b224\n0x61b23b"]
    BB24["Block 24\n0x61b23c\n0x61b257"]
    BB25["Block 25\n0x61b258\n0x61b267"]
    BB26["Block 26\n0x61b268\n0x61b273"]
    BB27["Block 27\n0x61b274\n0x61b29f"]
    BB28["Block 28\n0x61b2a0\n0x61b2c7"]
    BB29["Block 29\n0x61b2c8\n0x61b2cb"]
    BB30["Block 30\n0x61b2cc\n0x61b2d3"]
    BB31["Block 31\n0x61b2d4\n0x61b2d7"]
    BB32["Block 32\n0x61b2d8\n0x61b2e7"]
    BB33["Block 33\n0x61b2e8\n0x61b2eb"]
    BB34["Block 34\n0x61b2ec\n0x61b2ef"]
    BB35["Block 35\n0x61b2f0\n0x61b2f7"]
    BB36["Block 36\n0x61b2f8\n0x61b30f"]
    BB37["Block 37\n0x61b310\n0x61b31f"]
    BB38["Block 38\n0x61b320\n0x61b3bb"]
    BB39["Block 39\n0x61b3bc\n0x61b3e7"]
    BB40["Block 40\n0x61b3e8\n0x61b40b"]
    BB41["Block 41\n0x61b40c\n0x61b40f"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB12
    BB10 -->|"COMPUTED JUMP"| BB13
    BB10 -->|"COMPUTED JUMP"| BB14
    BB10 -->|"COMPUTED JUMP"| BB15
    BB10 -->|"COMPUTED JUMP"| BB16
    BB10 -->|"COMPUTED JUMP"| BB17
    BB10 -->|"COMPUTED JUMP"| BB18
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB37
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"UNCONDITIONAL JUMP"| BB31
    BB36 -->|"CONDITIONAL JUMP"| BB22
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB8
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61ad7c | 0x61ae0f | 37 |
| 1 | 0x61ae10 | 0x61af17 | 66 |
| 2 | 0x61af18 | 0x61af8b | 29 |
| 3 | 0x61af8c | 0x61afbb | 12 |
| 4 | 0x61afbc | 0x61afe7 | 11 |
| 5 | 0x61afe8 | 0x61b043 | 23 |
| 6 | 0x61b044 | 0x61b087 | 17 |
| 7 | 0x61b088 | 0x61b0c3 | 15 |
| 8 | 0x61b0c4 | 0x61b113 | 20 |
| 9 | 0x61b114 | 0x61b123 | 4 |
| 10 | 0x61b124 | 0x61b127 | 1 |
| 11 | 0x61b128 | 0x61b13b | 5 |
| 12 | 0x61b13c | 0x61b14f | 5 |
| 13 | 0x61b150 | 0x61b163 | 5 |
| 14 | 0x61b164 | 0x61b177 | 5 |
| 15 | 0x61b178 | 0x61b18b | 5 |
| 16 | 0x61b18c | 0x61b19f | 5 |
| 17 | 0x61b1a0 | 0x61b1b3 | 5 |
| 18 | 0x61b1b4 | 0x61b1c3 | 4 |
| 19 | 0x61b1c4 | 0x61b1d7 | 5 |
| 20 | 0x61b1d8 | 0x61b1f7 | 8 |
| 21 | 0x61b1f8 | 0x61b1fb | 1 |
| 22 | 0x61b1fc | 0x61b223 | 10 |
| 23 | 0x61b224 | 0x61b23b | 6 |
| 24 | 0x61b23c | 0x61b257 | 7 |
| 25 | 0x61b258 | 0x61b267 | 4 |
| 26 | 0x61b268 | 0x61b273 | 3 |
| 27 | 0x61b274 | 0x61b29f | 11 |
| 28 | 0x61b2a0 | 0x61b2c7 | 10 |
| 29 | 0x61b2c8 | 0x61b2cb | 1 |
| 30 | 0x61b2cc | 0x61b2d3 | 2 |
| 31 | 0x61b2d4 | 0x61b2d7 | 1 |
| 32 | 0x61b2d8 | 0x61b2e7 | 4 |
| 33 | 0x61b2e8 | 0x61b2eb | 1 |
| 34 | 0x61b2ec | 0x61b2ef | 1 |
| 35 | 0x61b2f0 | 0x61b2f7 | 2 |
| 36 | 0x61b2f8 | 0x61b30f | 6 |
| 37 | 0x61b310 | 0x61b31f | 4 |
| 38 | 0x61b320 | 0x61b3bb | 39 |
| 39 | 0x61b3bc | 0x61b3e7 | 11 |
| 40 | 0x61b3e8 | 0x61b40b | 9 |
| 41 | 0x61b40c | 0x61b40f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 4 | 13 |
| 4 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 14 | 29 |
| 29 | 30 |
| 2 | 31 |
| 31 | 32 |
| 31 | 33 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 9 | 0..8 | 12, 11, 10, 9, 8, 7, 6, 5, 14 | out_edges=9 |
| indirect_branch | 4 | 0x61b124 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327d50, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    SaveStatsToFile["SaveStatsToFile"]
    None_callee[""]
    SaveStatsToFile -->|"call"| None_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    SaveStatsToFile -->|"call"| SetDirMyDocuments_callee
    None_callee[""]
    SaveStatsToFile -->|"call"| None_callee
    None_callee[""]
    SaveStatsToFile -->|"call"| None_callee
    Get_callee["Get"]
    SaveStatsToFile -->|"call"| Get_callee
    fopen_callee["fopen"]
    SaveStatsToFile -->|"call"| fopen_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    Get_callee["Get"]
    SaveStatsToFile -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    SaveStatsToFile -->|"call"| GxtCharToAscii_callee
    None_callee[""]
    SaveStatsToFile --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    SaveStatsToFile -->|"call"| fprintf_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    Get_callee["Get"]
    SaveStatsToFile -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    SaveStatsToFile -->|"call"| GxtCharToAscii_callee
    fprintf_callee["fprintf"]
    SaveStatsToFile -->|"call"| fprintf_callee
    Get_callee["Get"]
    SaveStatsToFile -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    SaveStatsToFile -->|"call"| GxtCharToAscii_callee
    fprintf_callee["fprintf"]
    SaveStatsToFile -->|"call"| fprintf_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    SaveStatsToFile -->|"call"| GxtCharToAscii_callee
    None_callee[""]
    SaveStatsToFile --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    SaveStatsToFile -->|"call"| fprintf_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    Get_callee["Get"]
    SaveStatsToFile -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    SaveStatsToFile -->|"call"| GxtCharToAscii_callee
    fprintf_callee["fprintf"]
    SaveStatsToFile -->|"call"| fprintf_callee
    FindCriminalRatingString_callee["FindCriminalRatingString"]
    SaveStatsToFile -->|"call"| FindCriminalRatingString_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    SaveStatsToFile -->|"call"| GxtCharStrcpy_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    SaveStatsToFile -->|"call"| GxtCharToAscii_callee
    FindCriminalRatingNumber_callee["FindCriminalRatingNumber"]
    SaveStatsToFile -->|"call"| FindCriminalRatingNumber_callee
    fprintf_callee["fprintf"]
    SaveStatsToFile -->|"call"| fprintf_callee
    ConstructStatLine_callee["ConstructStatLine"]
    SaveStatsToFile -->|"call"| ConstructStatLine_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    Get_callee["Get"]
    SaveStatsToFile -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    SaveStatsToFile -->|"call"| GxtCharToAscii_callee
    fputs_callee["fputs"]
    SaveStatsToFile -->|"call"| fputs_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    ConstructStatLine_callee["ConstructStatLine"]
    SaveStatsToFile -->|"call"| ConstructStatLine_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    SaveStatsToFile -->|"call"| GxtCharToAscii_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fputs_callee["fputs"]
    SaveStatsToFile -->|"call"| fputs_callee
    fputc_callee["fputc"]
    SaveStatsToFile -->|"call"| fputc_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    SaveStatsToFile -->|"call"| GxtCharToAscii_callee
    atoi_callee["atoi"]
    SaveStatsToFile -->|"call"| atoi_callee
    None_callee[""]
    SaveStatsToFile -->|"call"| None_callee
    sprintf_callee["sprintf"]
    SaveStatsToFile -->|"call"| sprintf_callee
    fputs_callee["fputs"]
    SaveStatsToFile -->|"call"| fputs_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fwrite_callee["fwrite"]
    SaveStatsToFile -->|"call"| fwrite_callee
    fclose_callee["fclose"]
    SaveStatsToFile -->|"call"| fclose_callee
    SetDir_callee["SetDir"]
    SaveStatsToFile -->|"call"| SetDir_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x61ada0` | No | No |  |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x61adb0` | No | Yes | SetDirMyDocuments |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x61add0` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x61add0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x61adec` | No | Yes | Get |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x61ae04` | No | Yes | fopen |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61ae28` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61ae40` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61ae58` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61ae70` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61ae88` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61aea0` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61aeb8` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61aed0` | No | Yes | fwrite |
| `Get` | `CText` | `0x319730` | `0x61aef8` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x61af00` | No | Yes | GxtCharToAscii |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x61af04` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x61af18` | No | Yes | fprintf |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61af30` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61af48` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61af60` | No | Yes | fwrite |
| `Get` | `CText` | `0x319730` | `0x61af70` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x61af78` | No | Yes | GxtCharToAscii |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x61af8c` | No | Yes | fprintf |
| `Get` | `CText` | `0x319730` | `0x61af9c` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x61afa4` | No | Yes | GxtCharToAscii |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x61afbc` | No | Yes | fprintf |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x61afd0` | No | Yes | GxtCharToAscii |
| `(register, 0x40a8, 8)` | `—` | `(register, 0x40a8, 8)` | `0x61afd4` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x61afe8` | No | Yes | fprintf |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b000` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b018` | No | Yes | fwrite |
| `Get` | `CText` | `0x319730` | `0x61b028` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x61b030` | No | Yes | GxtCharToAscii |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x61b044` | No | Yes | fprintf |
| `FindCriminalRatingString` | `CStats` | `0x31fdd0` | `0x61b048` | No | Yes | FindCriminalRatingString |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x61b05c` | No | Yes | GxtCharStrcpy |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x61b068` | No | Yes | GxtCharToAscii |
| `FindCriminalRatingNumber` | `CStats` | `0x31ae90` | `0x61b070` | No | Yes | FindCriminalRatingNumber |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x61b088` | No | Yes | fprintf |
| `ConstructStatLine` | `CStats` | `0x3203e0` | `0x61b0d0` | No | Yes | ConstructStatLine |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b0ec` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b104` | No | Yes | fwrite |
| `Get` | `CText` | `0x319730` | `0x61b1c4` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x61b1cc` | No | Yes | GxtCharToAscii |
| `fputs` | `<EXTERNAL>` | `0x31bba0` | `0x61b1d4` | No | Yes | fputs |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b1ec` | No | Yes | fwrite |
| `ConstructStatLine` | `CStats` | `0x3203e0` | `0x61b204` | No | Yes | ConstructStatLine |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x61b214` | No | Yes | GxtCharToAscii |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b238` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b24c` | No | Yes | fwrite |
| `fputs` | `<EXTERNAL>` | `0x31bba0` | `0x61b260` | No | Yes | fputs |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x61b270` | No | Yes | fputc |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b284` | No | Yes | fwrite |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x61b290` | No | Yes | GxtCharToAscii |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x61b2a4` | No | Yes | atoi |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61b2b4` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x61b2c8` | No | Yes | sprintf |
| `fputs` | `<EXTERNAL>` | `0x31bba0` | `0x61b300` | No | Yes | fputs |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b334` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b34c` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b364` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b37c` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b394` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x61b3ac` | No | Yes | fwrite |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x61b3b4` | No | Yes | fclose |
| `SetDir` | `CFileMgr` | `0x319540` | `0x61b3c4` | No | Yes | SetDir |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x61b40c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a0b0` | — | — | INDIRECTION | No | Yes |
| `0x8d68e0` | — | — | DATA | No | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

