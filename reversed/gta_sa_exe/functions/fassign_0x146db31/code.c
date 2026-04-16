/*
 * Decompiled function
 * Entry address: 0x146db31
 * Signature: void __fassign(int flag, char * argument, char * number)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:__atodbl @ 0x147000b | (global)
 * CALLEE: FID_conflict:__atodbl @ 0x1470048 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: /stdlib.h/_CRT_FLOAT
pack()
Structure _CRT_FLOAT {
   0   float   4   f   ""
}
Length: 4 Alignment:  | /stdlib.h/_CRT_FLOAT
pack()
Structure _CRT_FLOAT {
   0   float   4   f   ""
}
Length: 4 Alignment: 4
 */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  _CRT_FLOAT _Stack_c;
  undefined4 uStack_8;
  
  if (flag != 0) {
    FID_conflict___atodbl(&_Stack_c,number);
    *(float *)argument = _Stack_c.f;
    *(undefined4 *)(argument + 4) = uStack_8;
    return;
  }
  FID_conflict___atodbl((_CRT_FLOAT *)&flag,number);
  *(int *)argument = flag;
  return;
}

