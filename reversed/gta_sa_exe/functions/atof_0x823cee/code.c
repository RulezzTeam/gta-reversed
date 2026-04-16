/*
 * Decompiled function
 * Entry address: 0x823cee
 * Signature: double _atof(char * _String)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isspace @ 0x822802 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: FUN_0082bf62 @ 0x82bf62 | (global)
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

/* Library Function - Single Match
    _atof
   
   Library: Visual Studio 2003 Release */

double __cdecl _atof(char *_String)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined1 auStack_1c [24];
  
  while( true ) {
    iVar1 = _isspace((uint)(byte)*_String);
    if (iVar1 == 0) break;
    _String = _String + 1;
  }
  iVar3 = iVar1;
  sVar2 = _strlen(_String);
  iVar1 = FUN_0082bf62(auStack_1c,_String,sVar2,iVar1,iVar3);
  return *(double *)(iVar1 + 0x10);
}

