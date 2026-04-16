/*
 * Decompiled function
 * Entry address: 0x833c31
 * Signature: int __set_osfhnd(int param_1, intptr_t param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858128 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if ((uint)param_1 < uNumber_00c9c2fc) {
    iVar2 = (param_1 & 0x1fU) * 0x24;
    if (*(int *)(iVar2 + (&DAT_00c9c300)[param_1 >> 5]) == -1) {
      if (DAT_008e2eb4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00833c8a;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)param_2);
      }
LAB_00833c8a:
      *(intptr_t *)(iVar2 + (&DAT_00c9c300)[param_1 >> 5]) = param_2;
      return 0;
    }
  }
  puVar1 = (undefined4 *)FUN_0082b181();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_0082b18a();
  *puVar1 = 0;
  return -1;
}

