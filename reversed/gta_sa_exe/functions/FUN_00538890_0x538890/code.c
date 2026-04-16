/*
 * Decompiled function
 * Entry address: 0x538890
 * Signature: undefined FUN_00538890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008232d8 @ 0x8232d8 | (global)
 * CALLEE: _fread @ 0x823521 | (global)
 * CALLEE: _fclose @ 0x82318b | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00538890(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *_File;
  size_t sVar1;
  int iVar2;
  
  _File = (FILE *)FUN_008232d8(param_1,param_4);
  if (_File == (FILE *)0x0) {
    return -1;
  }
  iVar2 = 0;
  do {
    sVar1 = _fread((void *)(iVar2 + param_2),1,0x4000,_File);
    if ((int)sVar1 < 0) {
      return -1;
    }
    iVar2 = iVar2 + sVar1;
  } while (sVar1 == 0x4000);
  *(undefined1 *)(iVar2 + param_2) = 0;
  _fclose(_File);
  return iVar2;
}

