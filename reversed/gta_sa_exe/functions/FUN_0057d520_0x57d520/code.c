/*
 * Decompiled function
 * Entry address: 0x57d520
 * Signature: undefined FUN_0057d520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389e0 @ 0x5389e0 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_00573680 @ 0x573680 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: FILE * | FILE
 * TYPE: undefined1 * | undefined1
 */

void FUN_0057d520(void)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined1 *puVar4;
  FILE *_File;
  long lVar5;
  char *_Str;
  int in_ECX;
  int iVar6;
  uint uVar7;
  byte bStack_10d;
  byte bStack_10b;
  char cStack_109;
  int iStack_108;
  int iStack_104;
  char acStack_100 [256];
  
  bVar3 = false;
  puVar4 = (undefined1 *)(in_ECX + 0x161);
  iVar6 = 0x19;
  do {
    *puVar4 = 0;
    puVar4 = puVar4 + 0x105;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  bStack_10d = 0;
  iStack_108 = 0;
  iStack_104 = 0x19;
  do {
    FUN_00538860();
    FUN_00821bb5(s__00b71670,"MPACK//MPACK%d//MPACK.DAT",iStack_108);
    _File = (FILE *)thunk_FUN_008232d8(s__00b71670,&DAT_00859c6c);
    if (0 < (int)_File) {
      bVar3 = true;
      iVar6 = FUN_005389e0(_File);
      uVar7 = 0;
      bVar2 = true;
      bStack_10b = 0;
      if (0 < iVar6) {
        do {
          FUN_00538950(_File,&cStack_109,1);
          if (cStack_109 == '#') {
            if ((char)uVar7 != '\0') {
              acStack_100[uVar7] = '\0';
              _Str = acStack_100;
              if (bVar2) {
                lVar5 = _atol(_Str);
                bVar2 = !bVar2;
                *(char *)((uint)bStack_10d * 0x105 + 0x161 + in_ECX) = (char)lVar5;
                uVar7 = 0;
              }
              else {
                do {
                  cVar1 = *_Str;
                  _Str[((uint)bStack_10d * 0x105 - (int)acStack_100) + 0x162 + in_ECX] = cVar1;
                  _Str = _Str + 1;
                } while (cVar1 != '\0');
                bStack_10d = bStack_10d + 1;
                bVar2 = true;
                uVar7 = 0;
              }
            }
          }
          else if ((cStack_109 != '\n') && (cStack_109 != '\r')) {
            acStack_100[uVar7] = cStack_109;
            uVar7 = (uint)(byte)((char)uVar7 + 1);
          }
          bStack_10b = bStack_10b + 1;
        } while ((int)(uint)bStack_10b < iVar6);
      }
      _fclose(_File);
    }
    iStack_108 = iStack_108 + 1;
    iStack_104 = iStack_104 + -1;
  } while (iStack_104 != 0);
  if (!bVar3) {
    FUN_00573680(6);
    if (DAT_00b72910 == '\0') {
      _strncpy(s_FES_PLA_008ce013 + *(char *)(in_ECX + 0x15d) * 0xe2,"FESZ_QR",8);
      return;
    }
    _strncpy(s_FES_PLA_008ce013 + *(char *)(in_ECX + 0x15d) * 0xe2,"FESZ_MR",8);
    return;
  }
  FUN_00573680(7);
  return;
}

