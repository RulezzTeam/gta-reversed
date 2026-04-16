/*
 * Decompiled function
 * Entry address: 0x49b8d0
 * Signature: undefined FUN_0049b8d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049aad0 @ 0x49aad0 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: thunk_FUN_015659e0 @ 0x49ae70 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: thunk_FUN_01561a10 @ 0x49ab30 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: long | long
 */

void FUN_0049b8d0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  FILE *_File;
  char *pcVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  
  iVar2 = FUN_0049aad0(param_1);
  if (iVar2 == DAT_00a9a7c8) {
    return;
  }
  if ((DAT_00a9a7c8 != 0) && (iVar3 = FUN_004d3990((&PTR_DAT_008a61d8)[DAT_00a9a7c8]), iVar3 != -1))
  {
    FUN_00409c10(iVar3 + 0x63e7);
  }
  DAT_00a9a7cc = 0;
  DAT_00a9a7f0 = 0;
  DAT_00a9a7c8 = iVar2;
  FUN_005619d0();
  _File = (FILE *)thunk_FUN_008232d8("data\\shopping.dat",&DAT_0085a53c);
  cVar1 = thunk_FUN_015659e0(_File,"prices");
  if (cVar1 != '\0') {
    thunk_FUN_015659e0(_File,param_1);
  }
  pcVar4 = (char *)FUN_00536f80(_File);
  while (pcVar4 != (char *)0x0) {
    cVar1 = *pcVar4;
    if ((cVar1 == '#') || (cVar1 == '\0')) goto LAB_0049bb67;
    if ((cVar1 == 'e') && ((pcVar4[1] == 'n' && (pcVar4[2] == 'd')))) break;
    uVar5 = FUN_0082244b(pcVar4,&DAT_0085a51c);
    uVar5 = thunk_FUN_01561a10(uVar5,DAT_00a9a7c8);
    (&DAT_00a986f0)[DAT_00a9a7cc * 6] = uVar5;
    pcVar4 = (char *)FUN_0082244b(0,&DAT_0085a51c);
    _strncpy(&DAT_00a98700 + DAT_00a9a7cc * 0x18,pcVar4,8);
    switch(DAT_00a9a7c8) {
    case 4:
    case 5:
      uVar5 = FUN_0082244b(0,&DAT_0085a51c);
      pcVar4 = (char *)FUN_0082244b(0,&DAT_0085a51c);
      uVar5 = FUN_0053cf30(uVar5);
      (&DAT_00a986f8)[DAT_00a9a7cc * 6] = uVar5;
      lVar6 = _atol(pcVar4);
      goto LAB_0049bac5;
    case 6:
      pcVar4 = (char *)FUN_0082244b(0,&DAT_0085a51c);
      uVar5 = FUN_0082244b(0,&DAT_0085a51c);
      if (*pcVar4 == '-') {
        (&DAT_00a986f8)[DAT_00a9a7cc * 6] = 0xffffffff;
      }
      else {
        lVar6 = _atol(pcVar4);
        (&DAT_00a986f8)[DAT_00a9a7cc * 6] = lVar6;
      }
      lVar6 = FUN_0053cf30(uVar5);
LAB_0049bac5:
      (&DAT_00a986fc)[DAT_00a9a7cc * 6] = lVar6;
      break;
    case 9:
      pcVar4 = (char *)FUN_0082244b(0,&DAT_0085a51c);
      lVar6 = _atol(pcVar4);
      (&DAT_00a986f8)[DAT_00a9a7cc * 6] = lVar6;
    }
    FUN_0082244b(0,&DAT_0085a51c);
    FUN_0082244b(0,&DAT_0085a51c);
    FUN_0082244b(0,&DAT_0085a51c);
    FUN_0082244b(0,&DAT_0085a51c);
    pcVar4 = (char *)FUN_0082244b(0,&DAT_0085a51c);
    iVar2 = DAT_00a9a7cc;
    lVar6 = _atol(pcVar4);
    iVar3 = DAT_00a9a7d0;
    (&DAT_00a986f4)[iVar2 * 6] = lVar6;
    iVar7 = 0;
    if (0 < iVar3) {
      do {
        if ((&DAT_00a986f0)[iVar2 * 6] == (&DAT_00a98650)[iVar7 * 2]) {
          (&DAT_00a986f4)[iVar2 * 6] = (&DAT_00a98654)[iVar7 * 2];
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
    }
    DAT_00a9a7cc = DAT_00a9a7cc + 1;
LAB_0049bb67:
    pcVar4 = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  iVar2 = FUN_004d3990((&PTR_DAT_008a61d8)[DAT_00a9a7c8]);
  if (iVar2 != -1) {
    FUN_004087e0(iVar2 + 0x63e7,0x1a);
    thunk_FUN_0040ea15(1);
  }
  FUN_00561a00();
  return;
}

