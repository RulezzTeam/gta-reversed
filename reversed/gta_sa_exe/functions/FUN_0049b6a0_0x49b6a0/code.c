/*
 * Decompiled function
 * Entry address: 0x49b6a0
 * Signature: undefined FUN_0049b6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: thunk_FUN_015659e0 @ 0x49ae70 | (global)
 * CALLEE: thunk_FUN_0156b920 @ 0x49af10 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: FUN_00743d10 @ 0x743d10 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: thunk_FUN_01565360 @ 0x49abd0 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0049b6a0(void)

{
  char cVar1;
  undefined1 uVar2;
  FILE *_File;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *_Str;
  long lVar7;
  int iVar8;
  undefined4 uStack_10;
  int iStack_c;
  long lStack_8;
  FILE *pFStack_4;
  
  _File = (FILE *)thunk_FUN_008232d8("data\\shopping.dat",&DAT_0085a53c);
  pFStack_4 = _File;
  thunk_FUN_015659e0(_File,"prices");
  DAT_00a9a310 = 0;
  pcVar3 = (char *)thunk_FUN_0156b920(_File);
  do {
    if (pcVar3 == (char *)0x0) {
      _fclose(_File);
      return;
    }
    iVar8 = 0;
    do {
      iVar4 = __stricmp(pcVar3,(&PTR_DAT_008a61d8)[iVar8]);
      if (iVar4 == 0) goto LAB_0049b70d;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0xb);
    iStack_c = -1;
    iVar8 = iStack_c;
LAB_0049b70d:
    iStack_c = iVar8;
    iVar8 = iStack_c;
    pcVar3 = (char *)FUN_00536f80(_File);
    while (pcVar3 != (char *)0x0) {
      cVar1 = *pcVar3;
      if ((cVar1 != '#') && (cVar1 != '\0')) {
        if ((cVar1 == 'e') && ((pcVar3[1] == 'n' && (pcVar3[2] == 'd')))) break;
        uVar5 = FUN_0082244b(pcVar3,&DAT_0085a51c);
        if ((iVar8 == 4) || ((iVar8 == 6 || (iVar8 == 5)))) {
          uStack_10 = FUN_0053cf30(uVar5);
        }
        else if (iVar8 == 9) {
          uStack_10 = FUN_00743d10(uVar5);
        }
        else if (iVar8 != 2) {
          uStack_10 = 0xffffffff;
          FUN_004c5940(uVar5,&uStack_10);
        }
        iVar4 = DAT_00a9a310;
        (&DAT_00a97d90)[DAT_00a9a310] = uStack_10;
        *(undefined1 *)((int)&DAT_00a972a0 + iVar4) = 0;
        FUN_0082244b(0,&DAT_0085a51c);
        if (3 < iVar8) {
          if (iVar8 < 7) {
            FUN_0082244b(0,&DAT_0085a51c);
            FUN_0082244b(0,&DAT_0085a51c);
          }
          else if (iVar8 == 9) {
            FUN_0082244b(0,&DAT_0085a51c);
          }
        }
        uVar5 = FUN_0082244b(0,&DAT_0085a51c);
        pcVar3 = (char *)FUN_0082244b(0,&DAT_0085a51c);
        uVar6 = FUN_0082244b(0,&DAT_0085a51c);
        _Str = (char *)FUN_0082244b(0,&DAT_0085a51c);
        uVar2 = thunk_FUN_01565360(uVar5);
        iVar8 = DAT_00a9a310;
        (&DAT_00a974d0)[DAT_00a9a310 * 4] = uVar2;
        uVar2 = thunk_FUN_01565360(uVar6);
        (&DAT_00a974d2)[iVar8 * 4] = uVar2;
        lStack_8 = _atol(pcVar3);
        lVar7 = _atol(_Str);
        (&DAT_00a974d1)[DAT_00a9a310 * 4] = (undefined1)lStack_8;
        (&DAT_00a974d3)[DAT_00a9a310 * 4] = (char)lVar7;
        DAT_00a9a310 = DAT_00a9a310 + 1;
        _File = pFStack_4;
        iVar8 = iStack_c;
      }
      pcVar3 = (char *)FUN_00536f80(_File);
    }
    pcVar3 = (char *)thunk_FUN_0156b920(_File);
  } while( true );
}

