/*
 * Decompiled function
 * Entry address: 0x57c8f0
 * Signature: undefined FUN_0057c8f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_00538990 @ 0x538990 | (global)
 * CALLEE: FUN_00530530 @ 0x530530 | (global)
 * CALLEE: FUN_0049ea40 @ 0x49ea40 | (global)
 * CALLEE: FUN_00747200 @ 0x747200 | (global)
 * CALLEE: FUN_00506de0 @ 0x506de0 | (global)
 * CALLEE: FUN_00506e10 @ 0x506e10 | (global)
 * CALLEE: FUN_00506f90 @ 0x506f90 | (global)
 * CALLEE: FUN_00506f80 @ 0x506f80 | (global)
 * CALLEE: FUN_00507e10 @ 0x507e10 | (global)
 * CALLEE: FUN_006a01a0 @ 0x6a01a0 | (global)
 * CALLEE: FUN_00573260 @ 0x573260 | (global)
 * CALLEE: ? @ 0x858118 | (global)
 * CALLEE: FUN_00573ae0 @ 0x573ae0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: FILE * | FILE
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057c8f0(void)

{
  char *pcVar1;
  char cVar2;
  FILE *_File;
  int iVar3;
  int in_ECX;
  char cStack_43;
  char cStack_42;
  char cStack_41;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  char acStack_34 [52];
  
  FUN_00538860();
  _File = (FILE *)thunk_FUN_008232d8("gta_sa.set",&DAT_00859c6c);
  if (_File == (FILE *)0x0) goto LAB_0057ccf8;
  iStack_3c = (int)*(char *)(in_ECX + 0x84);
  pcVar1 = (char *)(in_ECX + 0x84);
  DAT_00ba6744._1_1_ = 1;
  iStack_40 = 0;
  FUN_00538950(_File,acStack_34,0x1d);
  iVar3 = _strncmp(acStack_34,s_THIS_FILE_IS_NOT_VALID_YET_008d2be4,0x1a);
  if (iVar3 == 0) {
LAB_0057ccb4:
    FUN_00573ae0(3);
    FUN_00573ae0(4);
    FUN_00573ae0(0x1b);
    FUN_00573ae0(0x24);
    *(undefined4 *)(in_ECX + 0xdc) = 0;
    *pcVar1 = (char)iStack_3c;
    *(undefined1 *)(in_ECX + 0x52) = 1;
  }
  else {
    FUN_00538990(_File,0,0);
    FUN_00538950(_File,&iStack_40,4);
    if (iStack_40 < 6) goto LAB_0057ccb4;
    cVar2 = FUN_00530530(_File);
    if (cVar2 == '\0') goto LAB_0057ccb4;
    FUN_00538950(_File,&DAT_00b6ec1c,4);
    FUN_00538950(_File,0xba6745,1);
    FUN_00538950(_File,&DAT_00c1cc02,1);
    FUN_00538950(_File,&DAT_00c1cc03,1);
    FUN_00538950(_File,in_ECX + 0x4f,1);
    FUN_00538950(_File,in_ECX + 0x50,1);
    FUN_00538950(_File,(undefined1 *)(in_ECX + 0x52),1);
    FUN_00538950(_File,in_ECX + 0x4d,1);
    FUN_00538950(_File,in_ECX + 0x51,1);
    FUN_00538950(_File,in_ECX + 0x3c,4);
    FUN_00538950(_File,in_ECX + 0xc4,1);
    FUN_00538950(_File,in_ECX + 0xc5,1);
    FUN_00538950(_File,in_ECX + 0xcc,4);
    FUN_00538950(_File,&uStack_38,4);
    FUN_00538950(_File,&cStack_43,1);
    FUN_00538950(_File,in_ECX + 0x40,4);
    FUN_00538950(_File,in_ECX + 0x44,1);
    FUN_00538950(_File,in_ECX + 0x4b,1);
    FUN_00538950(_File,in_ECX + 0x4c,1);
    FUN_00538950(_File,in_ECX + 0xd8,4);
    FUN_00538950(_File,in_ECX + 0xd0,1);
    FUN_00538950(_File,pcVar1,1);
    FUN_00538950(_File,in_ECX + 0x21,1);
    FUN_00538950(_File,in_ECX + 0x24,4);
    FUN_00538950(_File,in_ECX + 0xb0,1);
    FUN_00538950(_File,in_ECX + 0xe8,1);
    FUN_00538950(_File,&cStack_42,1);
    FUN_00538950(_File,in_ECX + 0xb1,1);
    FUN_00538950(_File,in_ECX + 0xb2,1);
    FUN_00538950(_File,in_ECX + 0xb3,1);
    FUN_00538950(_File,in_ECX + 0xb4,1);
    FUN_00538950(_File,in_ECX + 0xb5,1);
    FUN_00538950(_File,in_ECX + 0xb6,1);
    FUN_00538950(_File,in_ECX + 0x4a,1);
    FUN_00538950(_File,in_ECX + 0xac,4);
    FUN_00538950(_File,in_ECX + 0xdc,4);
    FUN_00538950(_File,&cStack_41,1);
    if (((cStack_43 != 'T') || (cStack_42 != '\x1d')) || (cStack_41 != '_')) goto LAB_0057ccb4;
    DAT_00b6ec2e = *(char *)(in_ECX + 0xd0) == '\0';
    _DAT_008cd800 = *(undefined4 *)(in_ECX + 0x40);
    FUN_0049ea40(uStack_38);
    FUN_00747200((float)*(int *)(in_ECX + 0x3c) * 0.001953125,1);
    *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0xcc);
    *(undefined1 *)(in_ECX + 0x1ade) = 1;
    FUN_00506de0(DAT_00ba6798);
    FUN_00506e10(DAT_00ba6797);
    FUN_00506f90(DAT_00ba6799);
    FUN_00506f80(DAT_00ba6795);
    FUN_00507e10(*(undefined1 *)(in_ECX + 0x52));
    if (*pcVar1 == iStack_3c) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 0x8c) = 1;
      FUN_006a01a0(0);
      *(undefined1 *)(in_ECX + 0xeb) = 1;
      FUN_00573260(0);
      OutputDebugStringA("The previously saved language is now in use");
    }
  }
  _fclose(_File);
LAB_0057ccf8:
  FUN_005387d0(&DAT_00858b54);
  return;
}

