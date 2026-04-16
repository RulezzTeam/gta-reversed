/*
 * Decompiled function
 * Entry address: 0x5b8400
 * Signature: undefined FUN_005b8400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: FUN_005b3c60 @ 0x5b3c60 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_00403990 @ 0x403990 | (global)
 * CALLEE: FUN_005b3de0 @ 0x5b3de0 | (global)
 * CALLEE: FUN_005b3fb0 @ 0x5b3fb0 | (global)
 * CALLEE: FUN_005b4040 @ 0x5b4040 | (global)
 * CALLEE: FUN_005b40c0 @ 0x5b40c0 | (global)
 * CALLEE: FUN_005b6f30 @ 0x5b6f30 | (global)
 * CALLEE: FUN_005b7420 @ 0x5b7420 | (global)
 * CALLEE: FUN_005b41c0 @ 0x5b41c0 | (global)
 * CALLEE: FUN_005b41f0 @ 0x5b41f0 | (global)
 * CALLEE: FUN_005b4380 @ 0x5b4380 | (global)
 * CALLEE: FUN_005b7670 @ 0x5b7670 | (global)
 * CALLEE: FUN_005b75e0 @ 0x5b75e0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 */

void FUN_005b8400(char *param_1)

{
  char cVar1;
  FILE *_File;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  char acStack_100 [256];
  
  iVar5 = -1;
  iStack_10c = -1;
  iStack_104 = 0x7ffffff;
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_00859c6c);
  iVar4 = -(int)param_1;
  iVar6 = 0;
  do {
    cVar1 = *param_1;
    param_1[(int)(acStack_100 + iVar4)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_00536f80(_File);
  iVar4 = iStack_108;
  do {
    if (pcVar2 == (char *)0x0) {
      _fclose(_File);
      FUN_00403990();
      return;
    }
    cVar1 = *pcVar2;
    if ((cVar1 == '\0') || (cVar1 == '#')) goto switchD_005b85d5_caseD_2;
    if (iVar6 == 0) {
      if ((((cVar1 == 'o') && (pcVar2[1] == 'b')) && (pcVar2[2] == 'j')) && (pcVar2[3] == 's')) {
        iVar6 = 1;
      }
      else if (((cVar1 == 't') && (pcVar2[1] == 'o')) && ((pcVar2[2] == 'b' && (pcVar2[3] == 'j'))))
      {
        iVar6 = 3;
      }
      else if (((cVar1 == 'w') && (pcVar2[1] == 'e')) && ((pcVar2[2] == 'a' && (pcVar2[3] == 'p'))))
      {
        iVar6 = 4;
      }
      else if ((((cVar1 == 'h') && (pcVar2[1] == 'i')) && (pcVar2[2] == 'e')) && (pcVar2[3] == 'r'))
      {
        iVar6 = 5;
      }
      else if (((cVar1 == 'a') && (pcVar2[1] == 'n')) && ((pcVar2[2] == 'i' && (pcVar2[3] == 'm'))))
      {
        iVar6 = 6;
      }
      else if (((cVar1 == 'c') && (pcVar2[1] == 'a')) && ((pcVar2[2] == 'r' && (pcVar2[3] == 's'))))
      {
        iVar6 = 7;
      }
      else if (cVar1 == 'p') {
        if (((pcVar2[1] == 'e') && (pcVar2[2] == 'd')) && (pcVar2[3] == 's')) {
          iVar6 = 8;
        }
        else {
          if (((pcVar2[1] != 'a') || (pcVar2[2] != 't')) || (pcVar2[3] != 'h')) goto LAB_005b857f;
          iVar6 = 9;
        }
      }
      else {
LAB_005b857f:
        if (((cVar1 == '2') && (pcVar2[1] == 'd')) && ((pcVar2[2] == 'f' && (pcVar2[3] == 'x')))) {
          iVar6 = 10;
        }
        else if ((((cVar1 == 't') && (pcVar2[1] == 'x')) && (pcVar2[2] == 'd')) &&
                (pcVar2[3] == 'p')) {
          iVar6 = 0xb;
        }
      }
      goto switchD_005b85d5_caseD_2;
    }
    if (((cVar1 == 'e') && (pcVar2[1] == 'n')) && (pcVar2[2] == 'd')) {
      iVar6 = 0;
      goto switchD_005b85d5_caseD_2;
    }
    switch(iVar6) {
    case 1:
      iVar3 = FUN_005b3c60(pcVar2);
      break;
    default:
      goto switchD_005b85d5_caseD_2;
    case 3:
      iVar3 = FUN_005b3de0(pcVar2);
      break;
    case 4:
      iVar3 = FUN_005b3fb0(pcVar2);
      break;
    case 5:
      iVar3 = FUN_005b4040(pcVar2);
      break;
    case 6:
      iVar3 = FUN_005b40c0(pcVar2);
      break;
    case 7:
      iVar3 = FUN_005b6f30(pcVar2);
      break;
    case 8:
      iVar3 = FUN_005b7420(pcVar2);
      break;
    case 9:
      if (iVar5 == -1) {
        iVar4 = FUN_005b41c0(pcVar2,&iStack_108);
        iVar5 = 0;
      }
      else {
        if (iStack_108 == 0) {
          FUN_005b41f0(pcVar2,iVar4,iVar5);
        }
        else {
          if (iStack_108 == 1) {
            uVar7 = 0;
          }
          else {
            if (iStack_108 != 2) goto LAB_005b86a4;
            uVar7 = 1;
          }
          FUN_005b4380(pcVar2,iVar4,iVar5,uVar7);
        }
LAB_005b86a4:
        iVar5 = iVar5 + 1;
        if (iVar5 == 0xc) {
          iVar5 = -1;
        }
      }
      goto switchD_005b85d5_caseD_2;
    case 10:
      FUN_005b7670(pcVar2);
      goto switchD_005b85d5_caseD_2;
    case 0xb:
      FUN_005b75e0(pcVar2);
      goto switchD_005b85d5_caseD_2;
    }
    if (iVar3 != -1) {
      if (iStack_10c < iVar3) {
        iStack_10c = iVar3;
      }
      if (iVar3 < iStack_104) {
        iStack_104 = iVar3;
      }
    }
switchD_005b85d5_caseD_2:
    pcVar2 = (char *)FUN_00536f80(_File);
  } while( true );
}

