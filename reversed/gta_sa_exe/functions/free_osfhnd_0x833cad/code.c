/*
 * Decompiled function
 * Entry address: 0x833cad
 * Signature: int __free_osfhnd(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858128 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if ((uint)param_1 < uNumber_00c9c2fc) {
    iVar3 = (param_1 & 0x1fU) * 0x24;
    piVar1 = (int *)((&DAT_00c9c300)[param_1 >> 5] + iVar3);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_008e2eb4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00833d09;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00833d09:
      *(undefined4 *)(iVar3 + (&DAT_00c9c300)[param_1 >> 5]) = 0xffffffff;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_0082b181();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_0082b18a();
  *puVar2 = 0;
  return -1;
}

