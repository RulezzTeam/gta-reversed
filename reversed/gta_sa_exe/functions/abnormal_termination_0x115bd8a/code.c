/*
 * Decompiled function
 * Entry address: 0x115bd8a
 * Signature: int __abnormal_termination(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio 2003 Release */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(undefined1 **)((int)ExceptionList + 4) == &LAB_0115bd00) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    iVar1 = 1;
  }
  return iVar1;
}

