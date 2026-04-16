/*
 * Decompiled function
 * Entry address: 0x82ac74
 * Signature: int __mtinitlocks(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___crtInitCritSecAndSpinCount @ 0x833ba6 | (global)
 * TYPE: typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION | typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION
 * TYPE: int | int
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 2003 Release */

int __cdecl __mtinitlocks(void)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION p_Var3;
  
  iVar2 = 0;
  p_Var3 = (LPCRITICAL_SECTION)&DAT_00c9ac78;
  do {
    if ((&DAT_008e31c4)[iVar2 * 2] == 1) {
      (&lpCriticalSection_008e31c0)[iVar2 * 2] = p_Var3;
      p_Var3 = p_Var3 + 1;
      iVar1 = ___crtInitCritSecAndSpinCount((&lpCriticalSection_008e31c0)[iVar2 * 2],4000);
      if (iVar1 == 0) {
        (&lpCriticalSection_008e31c0)[iVar2 * 2] = (LPCRITICAL_SECTION)0x0;
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 1;
}

