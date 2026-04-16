/*
 * Decompiled function
 * Entry address: 0x12abfc0
 * Signature: int _setvbuf(FILE * _File, char * _Buf, int _Mode, size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __flush @ 0x115cc27 | (global)
 * CALLEE: __freebuf @ 0x1160b81 | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * TYPE: uint | uint
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setvbuf
   
   Library: Visual Studio 2003 Release */

int __cdecl _setvbuf(FILE *_File,char *_Buf,int _Mode,size_t _Size)

{
  uint uVar1;
  uint _Size_00;
  
  if ((_Mode != 4) && (((_Size < 2 || (0x7fffffff < _Size)) || ((_Mode != 0 && (_Mode != 0x40))))))
  {
    return -1;
  }
  _Size_00 = _Size & 0xfffffffe;
  __flush(_File);
  __freebuf(_File);
  *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xc2f3;
  if ((_Mode & 4U) == 0) {
    if (_Buf == (char *)0x0) {
      _Buf = _malloc(_Size_00);
      if ((int *)_Buf == (int *)0x0) {
        _DAT_01422848 = _DAT_01422848 + 1;
        return -1;
      }
      *(ushort *)&_File->_flag = (ushort)_File->_flag | 0x408;
      goto LAB_012ac04d;
    }
    uVar1 = _File->_flag | 0x500;
  }
  else {
    uVar1 = _File->_flag | 4;
    _Buf = (char *)&_File->_charbuf;
    _Size_00 = 2;
  }
  _File->_flag = uVar1;
LAB_012ac04d:
  _File->_cnt = 0;
  _File->_bufsiz = _Size_00;
  _File->_base = _Buf;
  _File->_ptr = _Buf;
  return 0;
}

