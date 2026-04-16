/*
 * Decompiled function
 * Entry address: 0x82adbe
 * Signature: void __lock(int _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082ad3f @ 0x82ad3f | (global)
 * CALLEE: __amsg_exit @ 0x8244d1 | (global)
 * CALLEE: ? @ 0x8580ec | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock(int _File)

{
  int iVar1;
  
  if ((&lpCriticalSection_008e31c0)[_File * 2] == (LPCRITICAL_SECTION)0x0) {
    iVar1 = FUN_0082ad3f(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  EnterCriticalSection((&lpCriticalSection_008e31c0)[_File * 2]);
  return;
}

