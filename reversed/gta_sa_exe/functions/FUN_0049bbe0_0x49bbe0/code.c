/*
 * Decompiled function
 * Entry address: 0x49bbe0
 * Signature: undefined FUN_0049bbe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: thunk_FUN_015659e0 @ 0x49ae70 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: FUN_0049b8d0 @ 0x49b8d0 | (global)
 * CALLEE: thunk_FUN_01561a10 @ 0x49ab30 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: thunk_FUN_015691d0 @ 0x49b010 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int * | int
 * TYPE: FILE * | FILE
 */

void FUN_0049bbe0(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  FILE *_File;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  bool bVar10;
  char acStack_20 [32];
  
  iVar2 = __stricmp(param_1,s__00a9a7d8);
  if (iVar2 != 0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3[(int)s__00a9a7d8 - (int)param_1] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_005619d0();
    DAT_00a9a7f0 = 0;
    iVar2 = __stricmp("bought",param_1);
    if (iVar2 != 0) {
      _File = (FILE *)thunk_FUN_008232d8("data\\shopping.dat",&DAT_0085a53c);
      cVar1 = thunk_FUN_015659e0(_File,"shops");
      if (cVar1 != '\0') {
        thunk_FUN_015659e0(_File,param_1);
      }
      pcVar3 = (char *)FUN_00536f80(_File);
      while (pcVar3 != (char *)0x0) {
        cVar1 = *pcVar3;
        if ((cVar1 != '#') && (cVar1 != '\0')) {
          if ((cVar1 == 'e') && ((pcVar3[1] == 'n' && (pcVar3[2] == 'd')))) break;
          pcVar5 = (char *)FUN_0082244b(pcVar3,&DAT_0085a510);
          iVar2 = 5;
          bVar10 = true;
          pcVar3 = "type";
          pcVar9 = pcVar5;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar10 = *pcVar3 == *pcVar9;
            pcVar3 = pcVar3 + 1;
            pcVar9 = pcVar9 + 1;
          } while (bVar10);
          if (bVar10) {
            pcVar5 = (char *)FUN_0082244b(0,&DAT_0085a510);
            pcVar3 = acStack_20;
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
              *pcVar3 = cVar1;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            FUN_0049b8d0(acStack_20);
          }
          else {
            iVar2 = 5;
            bVar10 = true;
            pcVar3 = "item";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar10 = *pcVar3 == *pcVar5;
              pcVar3 = pcVar3 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar10);
            if (bVar10) {
              uVar6 = FUN_0082244b(0,&DAT_0085a510);
              uVar6 = thunk_FUN_01561a10(uVar6,DAT_00a9a7c8);
              if (DAT_00a9a7c8 == 1) {
                uVar7 = FUN_0056e0d0(0xffffffff,0);
                cVar1 = thunk_FUN_015691d0(uVar6,uVar7);
                if (cVar1 == '\0') goto LAB_0049bdab;
              }
              (&DAT_00a9a318)[DAT_00a9a7f0] = uVar6;
              DAT_00a9a7f0 = DAT_00a9a7f0 + 1;
            }
          }
        }
LAB_0049bdab:
        pcVar3 = (char *)FUN_00536f80(_File);
      }
      _fclose(_File);
      FUN_00561a00();
      return;
    }
    if (0 < DAT_00a9a7cc) {
      piVar8 = &DAT_00a986f0;
      iVar2 = DAT_00a9a7cc;
      do {
        iVar4 = 0;
        do {
          if ((&DAT_00a97d90)[iVar4] == *piVar8) goto LAB_0049bc68;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x230);
        iVar4 = -1;
LAB_0049bc68:
        if (*(char *)((int)&DAT_00a972a0 + iVar4) != '\0') {
          (&DAT_00a9a318)[DAT_00a9a7f0] = *piVar8;
          DAT_00a9a7f0 = DAT_00a9a7f0 + 1;
        }
        piVar8 = piVar8 + 6;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}

