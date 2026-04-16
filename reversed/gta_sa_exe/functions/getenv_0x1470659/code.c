/*
 * Decompiled function
 * Entry address: 0x1470659
 * Signature: char * _getenv(char * _VarName)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___wtomb_environ @ 0x1471068 | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: __mbsnbicoll @ 0x1471029 | (global)
 * TYPE: char * | char
 * TYPE: int * | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Removing unreachable block (ram,0x01470669) */
/* Library Function - Single Match
    _getenv
   
   Library: Visual Studio 2003 Release */

char * __cdecl _getenv(char *_VarName)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_004276dc != (int *)0x0) ||
      (((DAT_004276e4 != 0 && (iVar1 = ___wtomb_environ(), iVar1 == 0)) &&
       (DAT_004276dc != (int *)0x0)))) && (piVar3 = DAT_004276dc, _VarName != (char *)0x0)) {
    _MaxCount = _strlen(_VarName);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,(uchar *)_VarName,_MaxCount), iVar1 == 0)) {
        return (char *)(*piVar3 + 1 + _MaxCount);
      }
    }
  }
  return (char *)0x0;
}

