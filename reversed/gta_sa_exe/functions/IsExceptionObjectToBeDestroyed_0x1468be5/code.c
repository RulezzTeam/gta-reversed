/*
 * Decompiled function
 * Entry address: 0x1468be5
 * Signature: int IsExceptionObjectToBeDestroyed(void * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: void * | void
 * TYPE: int * | int
 */

/* Library Function - Single Match
    int __cdecl IsExceptionObjectToBeDestroyed(void *)
   
   Library: Visual Studio 2003 Release */

int __cdecl IsExceptionObjectToBeDestroyed(void *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_00427690;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if ((void *)*piVar1 == param_1) break;
    piVar1 = (int *)piVar1[1];
  }
  return 0;
}

