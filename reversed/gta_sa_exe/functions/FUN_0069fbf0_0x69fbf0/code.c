/*
 * Decompiled function
 * Entry address: 0x69fbf0
 * Signature: undefined FUN_0069fbf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069edc0 @ 0x69edc0 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538990 @ 0x538990 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: FUN_0069f490 @ 0x69f490 | (global)
 * CALLEE: FUN_0069f5d0 @ 0x69f5d0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: FILE * | FILE
 */

void FUN_0069fbf0(char *param_1)

{
  char *_Str1;
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  FILE *_File;
  int iVar9;
  int *piVar10;
  int in_ECX;
  uint uVar11;
  ushort uVar12;
  char *pcVar13;
  undefined1 uStack_31;
  int iStack_30;
  int iStack_2c;
  char acStack_28 [4];
  uint uStack_24;
  char acStack_20 [12];
  undefined1 auStack_14 [20];
  
  if (DAT_00b72910 != '\0') {
    return;
  }
  iStack_2c = in_ECX;
  FUN_0069edc0(1);
  uVar12 = 0;
  if (*(void **)(in_ECX + 0x10) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x10));
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x18));
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x23) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  bVar3 = false;
  bVar4 = false;
  bVar5 = false;
  pcVar13 = param_1 + 1;
  pcVar6 = param_1;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (*(short *)(in_ECX + 0xa8c) == 0) {
    return;
  }
  do {
    if (bVar3) goto LAB_0069fce1;
    _Str1 = (char *)(in_ECX + (uVar12 + 0x19) * 0xc);
    pcVar7 = _Str1;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if (((short)((int)pcVar6 - (int)pcVar13) == (short)((short)pcVar7 - ((short)_Str1 + 1))) &&
       (iVar8 = _strncmp(_Str1,param_1,(int)pcVar6 - (int)pcVar13 & 0xffff), iVar8 == 0)) {
      bVar3 = true;
    }
    else {
      uVar12 = uVar12 + 1;
    }
  } while (uVar12 < *(ushort *)(in_ECX + 0xa8c));
  if (!bVar3) {
    return;
  }
LAB_0069fce1:
  FUN_005387d0(&DAT_00870fb0);
  switch(DAT_00ba67cc) {
  case 0:
    pcVar13 = "AMERICAN.GXT";
    break;
  case 1:
    pcVar13 = "FRENCH.GXT";
    break;
  case 2:
    pcVar13 = "GERMAN.GXT";
    break;
  case 3:
    pcVar13 = "ITALIAN.GXT";
    break;
  case 4:
    pcVar13 = "SPANISH.GXT";
    break;
  default:
    goto switchD_0069fcfa_default;
  }
  FUN_00821bb5(auStack_14,pcVar13);
switchD_0069fcfa_default:
  FUN_005619d0();
  uVar2 = *(undefined4 *)(in_ECX + 0x134 + (short)uVar12 * 0xc);
  _File = (FILE *)thunk_FUN_008232d8(auStack_14,&DAT_00859c6c);
  FUN_00538990(_File,uVar2,0);
  iVar8 = 8;
  pcVar13 = acStack_20;
  iStack_30 = 8;
  do {
    FUN_00538950(_File,pcVar13,1);
    pcVar6 = param_1;
    pcVar13 = pcVar13 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  _strncmp(acStack_20,param_1,8);
  iVar8 = 8;
  iVar9 = iStack_30;
  do {
    iStack_30 = iVar9;
    if ((bVar4) && (bVar5)) {
      iVar8 = *(int *)(iStack_2c + 0x18);
      piVar10 = *(int **)(iStack_2c + 0x10);
      uVar11 = 0;
      if (*(int *)(iStack_2c + 0x14) != 0) {
        do {
          *piVar10 = *piVar10 + iVar8;
          uVar11 = uVar11 + 1;
          piVar10 = piVar10 + 2;
        } while (uVar11 < *(uint *)(iStack_2c + 0x14));
      }
      _fclose(_File);
      FUN_00561a00();
      FUN_005387d0(&DAT_00858b54);
      iVar8 = (iStack_2c + 0x24) - (int)pcVar6;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar8] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      *(undefined1 *)(iStack_2c + 0x23) = 1;
      return;
    }
    uVar12 = 0;
    do {
      iVar9 = FUN_00538950(_File,&param_1,1);
      if (iVar9 != 1) break;
      uVar11 = (uint)uVar12;
      iVar8 = iVar8 + 1;
      uVar12 = uVar12 + 1;
      acStack_28[uVar11] = (char)param_1;
    } while (uVar12 < 8);
    iVar9 = iVar8;
    if (uStack_24 != 0) {
      iStack_30 = iVar8;
      iVar9 = _strncmp(acStack_28,"TKEY",4);
      if (iVar9 == 0) {
        FUN_0069f490(uStack_24,_File,&iStack_30,0);
        bVar4 = true;
        iVar8 = iStack_30;
        iVar9 = iStack_30;
      }
      else {
        iVar9 = _strncmp(acStack_28,"TDAT",4);
        if (iVar9 == 0) {
          FUN_0069f5d0(uStack_24,_File,&iStack_30,0);
          bVar5 = true;
          iVar8 = iStack_30;
          iVar9 = iStack_30;
        }
        else {
          iVar9 = iStack_30;
          if (uStack_24 != 0) {
            uVar11 = 0;
            do {
              FUN_00538950(_File,&uStack_31,1);
              iVar8 = iVar8 + 1;
              uVar11 = uVar11 + 1;
              iVar9 = iVar8;
            } while ((uVar11 & 0xffff) < uStack_24);
          }
        }
      }
    }
  } while( true );
}

