/*
 * Decompiled function
 * Entry address: 0x1491d57
 * Signature: void __freebuf(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x148eb48 | (global)
 * TYPE: FILE * | FILE
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}

