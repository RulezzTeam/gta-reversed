/*
 * Decompiled function
 * Entry address: 0x619140
 * Signature: undefined FUN_00619140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538990 @ 0x538990 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_005d1170 @ 0x5d1170 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_0069f8c0 @ 0x69f8c0 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_00619140(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  FILE *_File;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  undefined1 *puStack_29c;
  undefined1 auStack_284 [72];
  undefined1 auStack_23c [4];
  char acStack_238 [282];
  uint uStack_11e;
  uint uStack_11a;
  uint uStack_116;
  uint uStack_112;
  undefined1 auStack_104 [260];
  
  uStack_2a4 = 0;
  DAT_00c17034 = 0;
  puVar11 = &DAT_00c16138;
  puVar10 = &DAT_00c16368;
  puVar12 = &DAT_00c16ebc;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = 1;
    puVar12 = puVar12 + 1;
  }
  do {
    *(undefined1 *)puVar10 = 0;
    *puVar11 = 0;
    puVar10 = puVar10 + 0x41;
    puVar11 = puVar11 + 0x46;
  } while ((int)puVar10 < 0xc16b88);
  puStack_29c = &DAT_00c16138;
  puStack_2a0 = &DAT_00c16368;
  iVar9 = 0;
  do {
    iVar1 = iVar9 + 1;
    FUN_00821bb5(auStack_104,"%s%i%s",&DAT_00c16f18,iVar1,&DAT_0086badc);
    _File = (FILE *)thunk_FUN_008232d8(auStack_104,&DAT_00859c6c);
    if (_File != (FILE *)0x0) {
      FUN_00538990(_File,5,0);
      FUN_00538950(_File,auStack_23c,0x138);
      iVar7 = _strncmp(acStack_238,s_THIS_FILE_IS_NOT_VALID_YET_008d2be4,0x1a);
      if (iVar7 != 0) {
        pcVar13 = acStack_238;
        puVar12 = puStack_2a0;
        for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar12 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          puVar12 = puVar12 + 1;
        }
        (&DAT_00c16ebc)[iVar9] = 0;
        *(undefined1 *)(puStack_2a0 + 6) = 0;
      }
      _fclose(_File);
    }
    if ((&DAT_00c16ebc)[iVar9] == 0) {
      cVar6 = FUN_005d1170(iVar9,auStack_104);
      uVar5 = uStack_112;
      uVar4 = uStack_116;
      uVar3 = uStack_11a;
      uVar2 = uStack_11e;
      if (cVar6 == '\0') {
        uVar8 = FUN_006a0050("FEC_SLC");
        FUN_0069de90(uVar8,iVar1,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,puStack_2a0)
        ;
        goto LAB_00619377;
      }
      switch(uStack_11e >> 0x10) {
      case 1:
        pcVar13 = "MONTH1";
        break;
      case 2:
        pcVar13 = "MONTH2";
        break;
      case 3:
        pcVar13 = "MONTH3";
        break;
      case 4:
        pcVar13 = "MONTH4";
        break;
      case 5:
        pcVar13 = "MONTH5";
        break;
      case 6:
        pcVar13 = "MONTH6";
        break;
      case 7:
        pcVar13 = "MONTH7";
        break;
      case 8:
        pcVar13 = "MONTH8";
        break;
      case 9:
        pcVar13 = "MONTH9";
        break;
      case 10:
        pcVar13 = "MONTH10";
        break;
      case 0xb:
        pcVar13 = "MONTH11";
        break;
      case 0xc:
        pcVar13 = "MONTH12";
        break;
      default:
        goto switchD_006192c7_default;
      }
      uVar8 = FUN_006a0050(pcVar13);
      uStack_2a4 = FUN_0069f8c0(uVar8);
switchD_006192c7_default:
      FUN_00821bb5(auStack_284,"%02d %s %04d %02d:%02d:%02d",uVar3 >> 0x10,uStack_2a4,uVar2 & 0xffff
                   ,uVar4 & 0xffff,uVar4 >> 0x10,uVar5 & 0xffff);
      FUN_00718600(auStack_284,puStack_29c);
    }
LAB_00619377:
    puStack_2a0 = puStack_2a0 + 0x41;
    puStack_29c = puStack_29c + 0x46;
    iVar9 = iVar1;
    if (7 < iVar1) {
      return;
    }
  } while( true );
}

