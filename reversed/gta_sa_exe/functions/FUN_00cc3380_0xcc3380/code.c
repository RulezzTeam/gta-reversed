/*
 * Decompiled function
 * Entry address: 0xcc3380
 * Signature: undefined FUN_00cc3380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115c9b8 @ 0x115c9b8 | (global)
 * CALLEE: _fseek @ 0x115c900 | (global)
 * CALLEE: _ftell @ 0x115c7a7 | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: FUN_0115c6be @ 0x115c6be | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * CALLEE: _fclose @ 0x115c668 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: size_t * | size_t
 * TYPE: FILE * | FILE
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

void * FUN_00cc3380(undefined4 param_1,size_t *param_2)

{
  FILE *_File;
  void *_Memory;
  size_t _Size;
  int iVar1;
  
  if (param_2 != (size_t *)0x0) {
    *param_2 = 0;
  }
  _File = (FILE *)FUN_0115c9b8(param_1,&DAT_01536a9c);
  if (_File == (FILE *)0x0) {
    _Memory = (void *)0x0;
  }
  else {
    _fseek(_File,0,2);
    _Size = _ftell(_File);
    if (param_2 != (size_t *)0x0) {
      *param_2 = _Size;
    }
    _fseek(_File,0,0);
    _Memory = _malloc(_Size);
    if (_Memory == (void *)0x0) {
      _Memory = (void *)0x0;
    }
    else {
      iVar1 = FUN_0115c6be(_Memory,_Size,1,_File);
      if (iVar1 == 1) {
        _fclose(_File);
      }
      else {
        _free(_Memory);
        _Memory = (void *)0x0;
      }
    }
  }
  return _Memory;
}

