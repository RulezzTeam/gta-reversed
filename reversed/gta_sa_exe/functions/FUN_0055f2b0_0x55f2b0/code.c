/*
 * Decompiled function
 * Entry address: 0x55f2b0
 * Signature: undefined FUN_0055f2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_0055d220 @ 0x55d220 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: uint * | uint
 */

void FUN_0055f2b0(void)

{
  uint *puVar1;
  FILE *_File;
  char *_Src;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [64];
  
  _File = (FILE *)thunk_FUN_008232d8("data\\surfaud.dat",&DAT_0085a53c);
  _Src = (char *)FUN_00536f80(_File);
  while (_Src != (char *)0x0) {
    if ((*_Src != '#') && (*_Src != '\0')) {
      _sscanf(_Src,"%s %d %d %d %d %d %d %d %d %d",auStack_40,&iStack_64,&iStack_60,&iStack_5c,
              &iStack_58,&iStack_54,&iStack_50,&iStack_4c,&iStack_48,&iStack_44);
      iVar2 = FUN_0055d220(auStack_40);
      puVar1 = (uint *)(in_ECX + 0x98 + iVar2 * 0xc);
      uVar3 = *puVar1 ^ (iStack_64 << 10 ^ *puVar1) & 0x400;
      *puVar1 = uVar3;
      uVar3 = (iStack_60 << 0xb ^ uVar3) & 0x800 ^ uVar3;
      *puVar1 = uVar3;
      uVar3 = (iStack_5c << 0xc ^ uVar3) & 0x1000 ^ uVar3;
      *puVar1 = uVar3;
      uVar3 = (iStack_58 << 0xd ^ uVar3) & 0x2000 ^ uVar3;
      *puVar1 = uVar3;
      uVar3 = (iStack_54 << 0xe ^ uVar3) & 0x4000 ^ uVar3;
      *puVar1 = uVar3;
      uVar3 = (iStack_50 << 0xf ^ uVar3) & 0x8000 ^ uVar3;
      *puVar1 = uVar3;
      uVar3 = (iStack_4c << 0x10 ^ uVar3) & 0x10000 ^ uVar3;
      *puVar1 = uVar3;
      uVar3 = (iStack_48 << 0x11 ^ uVar3) & 0x20000 ^ uVar3;
      *puVar1 = uVar3;
      *puVar1 = (iStack_44 << 0x12 ^ uVar3) & 0x40000 ^ uVar3;
    }
    _Src = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  return;
}

