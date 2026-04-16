/*
 * Decompiled function
 * Entry address: 0x5b8700
 * Signature: undefined FUN_005b8700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: FUN_00538690 @ 0x538690 | (global)
 * CALLEE: FUN_005b4ab0 @ 0x5b4ab0 | (global)
 * CALLEE: FUN_005b4b40 @ 0x5b4b40 | (global)
 * CALLEE: FUN_005b4c80 @ 0x5b4c80 | (global)
 * CALLEE: FUN_005b4d70 @ 0x5b4d70 | (global)
 * CALLEE: FUN_005b8030 @ 0x5b8030 | (global)
 * CALLEE: FUN_005b4530 @ 0x5b4530 | (global)
 * CALLEE: FUN_005b41c0 @ 0x5b41c0 | (global)
 * CALLEE: FUN_005b41f0 @ 0x5b41f0 | (global)
 * CALLEE: FUN_005b4380 @ 0x5b4380 | (global)
 * CALLEE: FUN_005b47b0 @ 0x5b47b0 | (global)
 * CALLEE: FUN_005b4740 @ 0x5b4740 | (global)
 * CALLEE: FUN_005b45d0 @ 0x5b45d0 | (global)
 * CALLEE: FUN_005b81d0 @ 0x5b81d0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: thunk_FUN_015649e0 @ 0x404780 | (global)
 * CALLEE: thunk_FUN_01569770 @ 0x4047b0 | (global)
 * CALLEE: FUN_00404de0 @ 0x404de0 | (global)
 * CALLEE: FUN_005b51e0 @ 0x5b51e0 | (global)
 * CALLEE: FUN_00405110 @ 0x405110 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: FILE * | FILE
 */

void FUN_005b8700(undefined4 param_1)

{
  char cVar1;
  FILE *_File;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_4;
  
  iVar6 = 0;
  iVar8 = -1;
  DAT_00bcc0d8 = 0;
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_00859c6c);
  pcVar2 = (char *)FUN_00536f80(_File);
  while (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    if ((cVar1 != '\0') && (cVar1 != '#')) {
      if (iVar6 == 0) {
        if ((((cVar1 == 'i') && (pcVar2[1] == 'n')) && (pcVar2[2] == 's')) && (pcVar2[3] == 't')) {
          iVar6 = 2;
        }
        if (((cVar1 == 'm') && (pcVar2[1] == 'u')) && ((pcVar2[2] == 'l' && (pcVar2[3] == 't')))) {
          iVar6 = 3;
        }
        else if (((cVar1 == 'z') && (pcVar2[1] == 'o')) &&
                ((pcVar2[2] == 'n' && (pcVar2[3] == 'e')))) {
          iVar6 = 4;
        }
        else if ((((cVar1 == 'c') && (pcVar2[1] == 'u')) && (pcVar2[2] == 'l')) &&
                (pcVar2[3] == 'l')) {
          iVar6 = 5;
        }
        else if (((cVar1 == 'p') && (pcVar2[1] == 'a')) &&
                ((pcVar2[2] == 't' && (pcVar2[3] == 'h')))) {
          iVar6 = 1;
        }
        else if (((cVar1 == 'o') && (pcVar2[1] == 'c')) &&
                ((pcVar2[2] == 'c' && (pcVar2[3] == 'l')))) {
          iVar6 = 6;
        }
        else if ((((cVar1 == 'g') && (pcVar2[1] == 'r')) && (pcVar2[2] == 'g')) &&
                (pcVar2[3] == 'e')) {
          iVar6 = 8;
        }
        else if (((cVar1 == 'e') && (pcVar2[1] == 'n')) &&
                ((pcVar2[2] == 'e' && (pcVar2[3] == 'x')))) {
          iVar6 = 9;
        }
        else if (((cVar1 == 'p') && (pcVar2[1] == 'i')) &&
                ((pcVar2[2] == 'c' && (pcVar2[3] == 'k')))) {
          iVar6 = 10;
        }
        else if ((((cVar1 == 'c') && (pcVar2[1] == 'a')) && (pcVar2[2] == 'r')) &&
                (pcVar2[3] == 's')) {
          iVar6 = 0xb;
        }
        else if (((cVar1 == 'j') && (pcVar2[1] == 'u')) &&
                ((pcVar2[2] == 'm' && (pcVar2[3] == 'p')))) {
          iVar6 = 0xc;
        }
        else if (((cVar1 == 't') && (pcVar2[1] == 'c')) &&
                ((pcVar2[2] == 'y' && (pcVar2[3] == 'c')))) {
          iVar6 = 0xd;
        }
        else if ((((cVar1 == 'a') && (pcVar2[1] == 'u')) && (pcVar2[2] == 'z')) &&
                (pcVar2[3] == 'o')) {
          iVar6 = 0xe;
        }
      }
      else if (((cVar1 == 'e') && (pcVar2[1] == 'n')) && (pcVar2[2] == 'd')) {
        iVar6 = 0;
      }
      else {
        switch(iVar6) {
        case 2:
          uVar7 = FUN_00538690(pcVar2);
          (&DAT_00bcc0e0)[DAT_00bcc0d8] = uVar7;
          DAT_00bcc0d8 = DAT_00bcc0d8 + 1;
          break;
        case 4:
          FUN_005b4ab0(pcVar2);
          break;
        case 5:
          FUN_005b4b40(pcVar2);
          break;
        case 6:
          FUN_005b4c80(pcVar2,param_1);
          break;
        case 7:
          if (iVar8 == -1) {
            FUN_005b41c0(pcVar2,&iStack_4);
            iVar8 = 0;
          }
          else {
            if (iStack_4 == 0) {
              FUN_005b41f0(pcVar2,0xffffffff,iVar8);
            }
            else {
              if (iStack_4 == 1) {
                uVar7 = 0;
              }
              else {
                if (iStack_4 != 2) goto LAB_005b89d8;
                uVar7 = 1;
              }
              FUN_005b4380(pcVar2,0xffffffff,iVar8,uVar7);
            }
LAB_005b89d8:
            iVar8 = iVar8 + 1;
            if (iVar8 == 0xc) {
              iVar8 = -1;
            }
          }
          break;
        case 8:
          FUN_005b4530(pcVar2);
          break;
        case 9:
          FUN_005b8030(pcVar2);
          break;
        case 10:
          FUN_005b47b0(pcVar2);
          break;
        case 0xb:
          FUN_005b4740(pcVar2,0);
          break;
        case 0xc:
          FUN_005b45d0(pcVar2);
          break;
        case 0xd:
          FUN_005b81d0(pcVar2);
          break;
        case 0xe:
          FUN_005b4d70(pcVar2);
        }
        if (iVar6 == 1) break;
      }
    }
    pcVar2 = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  uVar7 = 0xffffffff;
  iVar6 = DAT_00bcc0d8;
  if (0 < DAT_00bcc0d8) {
    uVar7 = thunk_FUN_015649e0(DAT_00bcc0d8);
    puVar3 = (undefined4 *)thunk_FUN_01569770(uVar7);
    iVar6 = DAT_00bcc0d8;
    if (0 < DAT_00bcc0d8) {
      iVar5 = (int)&DAT_00bcc0e0 - (int)puVar3;
      iVar8 = DAT_00bcc0d8;
      do {
        *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
        puVar3 = puVar3 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  uVar4 = FUN_00404de0(param_1,uVar7,&DAT_00bcc0e0 + iVar6);
  FUN_005b51e0(uVar4);
  FUN_00405110(uVar7);
  return;
}

