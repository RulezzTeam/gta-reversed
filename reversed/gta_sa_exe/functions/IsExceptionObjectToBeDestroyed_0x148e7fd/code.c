/*
 * Decompiled function
 * Entry address: 0x148e7fd
 * Signature: int IsExceptionObjectToBeDestroyed(void * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __cdecl IsExceptionObjectToBeDestroyed(void *)
   
   Library: Visual Studio 2003 Release */

int __cdecl IsExceptionObjectToBeDestroyed(void *param_1)

{
  int *piVar1;
  
  piVar1 = _DAT_10014964;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if ((void *)*piVar1 == param_1) break;
    piVar1 = (int *)piVar1[1];
  }
  return 0;
}

