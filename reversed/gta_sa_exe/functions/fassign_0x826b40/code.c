/*
 * Decompiled function
 * Entry address: 0x826b40
 * Signature: void __fassign(int flag, char * argument, char * number)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00832c21 @ 0x832c21 | (global)
 * CALLEE: FUN_00832ca8 @ 0x832ca8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (flag != 0) {
    FUN_00832c21(&uStack_c);
    *(undefined4 *)argument = uStack_c;
    *(undefined4 *)(argument + 4) = uStack_8;
    return;
  }
  FUN_00832ca8(&flag,number);
  *(int *)argument = flag;
  return;
}

