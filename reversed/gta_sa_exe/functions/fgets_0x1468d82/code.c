/*
 * Decompiled function
 * Entry address: 0x1468d82
 * Signature: char * _fgets(char * _Buf, int _MaxCount, FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __filbuf @ 0x146b07d | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    _fgets
   
   Library: Visual Studio 2003 Release */

char * __cdecl _fgets(char *_Buf,int _MaxCount,FILE *_File)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  
  if (_MaxCount < 1) {
    _Buf = (char *)0x0;
  }
  else {
    _MaxCount = _MaxCount + -1;
    pcVar3 = _Buf;
    if (_MaxCount != 0) {
      while( true ) {
        piVar1 = &_File->_cnt;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar2 = __filbuf(_File);
        }
        else {
          uVar2 = (uint)(byte)*_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
        }
        if (uVar2 == 0xffffffff) break;
        *pcVar3 = (char)uVar2;
        pcVar3 = pcVar3 + 1;
        if (((char)uVar2 == '\n') || (_MaxCount = _MaxCount + -1, _MaxCount == 0))
        goto LAB_01468dc6;
      }
      if (pcVar3 == _Buf) {
        return (char *)0x0;
      }
    }
LAB_01468dc6:
    *pcVar3 = '\0';
  }
  return _Buf;
}

