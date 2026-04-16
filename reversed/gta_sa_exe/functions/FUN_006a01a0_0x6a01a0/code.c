/*
 * Decompiled function
 * Entry address: 0x6a01a0
 * Signature: undefined FUN_006a01a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069ff20 @ 0x69ff20 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_0069f670 @ 0x69f670 | (global)
 * CALLEE: FUN_0069f490 @ 0x69f490 | (global)
 * CALLEE: FUN_0069f5d0 @ 0x69f5d0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f7e0 @ 0x69f7e0 | (global)
 * CALLEE: FUN_0057d720 @ 0x57d720 | (global)
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_0069f9a0 @ 0x69f9a0 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 */

void FUN_006a01a0(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  FILE *_File;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *in_ECX;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  ushort uVar11;
  char unaff_retaddr;
  char cStack_26;
  undefined1 uStack_25;
  undefined1 auStack_24 [4];
  int iStack_20;
  char acStack_1c [4];
  uint uStack_18;
  undefined1 auStack_14 [20];
  
  bVar1 = false;
  bVar2 = false;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  FUN_0069ff20(param_1);
  FUN_005387d0(&DAT_00870fb0);
  switch(DAT_00ba67cc) {
  case 0:
    pcVar9 = "AMERICAN.GXT";
    break;
  case 1:
    pcVar9 = "FRENCH.GXT";
    break;
  case 2:
    pcVar9 = "GERMAN.GXT";
    break;
  case 3:
    pcVar9 = "ITALIAN.GXT";
    break;
  case 4:
    pcVar9 = "SPANISH.GXT";
    break;
  default:
    goto switchD_006a01d7_default;
  }
  FUN_00821bb5(auStack_14,pcVar9);
switchD_006a01d7_default:
  _File = (FILE *)thunk_FUN_008232d8(auStack_14,&DAT_00859c6c);
  FUN_00538950(_File,auStack_24,2);
  FUN_00538950(_File,auStack_24,2);
  iVar10 = 4;
  iVar4 = iVar10;
  do {
    iStack_20 = iVar4;
    if ((bVar1) && (bVar2)) {
      iVar10 = in_ECX[2];
      piVar5 = (int *)*in_ECX;
      uVar8 = 0;
      if (in_ECX[1] != 0) {
        do {
          *piVar5 = *piVar5 + iVar10;
          uVar8 = uVar8 + 1;
          piVar5 = piVar5 + 2;
        } while (uVar8 < (uint)in_ECX[1]);
      }
      _fclose(_File);
      uVar6 = FUN_006a0050("CDERROR",0);
      pcVar7 = (char *)FUN_0069f7e0(uVar6);
      pcVar9 = (char *)(in_ECX + 0xb);
      do {
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        *pcVar9 = cVar3;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      *(undefined1 *)((int)in_ECX + 0x22) = 1;
      FUN_005387d0(&DAT_00858b54);
      if ((unaff_retaddr == '\0') && (DAT_00b72910 != '\0')) {
        cVar3 = *(char *)((int)in_ECX + 0x23);
        while ((cVar3 == '\0' && (DAT_00b72910 != '\0'))) {
          cVar3 = FUN_0057d720();
          if (cVar3 != '\0') {
            FUN_005619d0();
            FUN_0069f9a0();
            FUN_005387d0(&DAT_00858b54);
            FUN_00561a00();
          }
          cVar3 = *(char *)((int)in_ECX + 0x23);
        }
      }
      return;
    }
    uVar11 = 0;
    do {
      iVar4 = FUN_00538950(_File,&cStack_26,1);
      if (iVar4 != 1) break;
      uVar8 = (uint)uVar11;
      iVar10 = iVar10 + 1;
      uVar11 = uVar11 + 1;
      acStack_1c[uVar8] = cStack_26;
    } while (uVar11 < 8);
    iVar4 = iVar10;
    if (uStack_18 != 0) {
      iStack_20 = iVar10;
      iVar4 = _strncmp(acStack_1c,"TABL",4);
      if (iVar4 == 0) {
        FUN_0069f670(uStack_18,_File,&iStack_20,0x58000);
        *(undefined1 *)((int)in_ECX + 0x21) = 1;
        iVar10 = iStack_20;
        iVar4 = iStack_20;
      }
      else {
        iVar4 = _strncmp(acStack_1c,"TKEY",4);
        if (iVar4 == 0) {
          FUN_0069f490(uStack_18,_File,&iStack_20,0);
          bVar1 = true;
          iVar10 = iStack_20;
          iVar4 = iStack_20;
        }
        else {
          iVar4 = _strncmp(acStack_1c,"TDAT",4);
          if (iVar4 == 0) {
            FUN_0069f5d0(uStack_18,_File,&iStack_20,0);
            bVar2 = true;
            iVar10 = iStack_20;
            iVar4 = iStack_20;
          }
          else {
            uVar8 = 0;
            iVar4 = iStack_20;
            if (uStack_18 != 0) {
              do {
                FUN_00538950(_File,&uStack_25,1);
                iVar10 = iVar10 + 1;
                uVar8 = uVar8 + 1;
                iVar4 = iVar10;
              } while ((uVar8 & 0xffff) < uStack_18);
            }
          }
        }
      }
    }
  } while( true );
}

