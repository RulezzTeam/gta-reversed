/*
 * Decompiled function
 * Entry address: 0x823db1
 * Signature: undefined flsall(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: __lock_file2 @ 0x823fd1 | (global)
 * CALLEE: __fflush_lk @ 0x823d83 | (global)
 * CALLEE: FUN_00823e51 @ 0x823e51 | (global)
 * CALLEE: FUN_00823e7d @ 0x823e7d | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2003 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  int iVar1;
  int _Index;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = 0;
  uStack_24 = 0;
  __lock(1);
  for (_Index = 0; _Index < DAT_00c9d420; _Index = _Index + 1) {
    _File = *(void **)(DAT_00c9c418 + _Index * 4);
    if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
      __lock_file2(_Index,_File);
      iVar1 = *(int *)(DAT_00c9c418 + _Index * 4);
      if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
        if (param_1 == 1) {
          iVar1 = __fflush_lk(iVar1);
          if (iVar1 != -1) {
            uStack_20 = uStack_20 + 1;
          }
        }
        else if ((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) {
          iVar1 = __fflush_lk(iVar1);
          if (iVar1 == -1) {
            uStack_24 = -1;
          }
        }
      }
      FUN_00823e51();
    }
  }
  FUN_00823e7d();
  if (param_1 != 1) {
    uStack_20 = uStack_24;
  }
  return uStack_20;
}

