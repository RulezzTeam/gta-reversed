/*
 * Decompiled function
 * Entry address: 0x1484fec
 * Signature: wchar_t * ocscpy(wchar_t * param_1, wchar_t * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011048, 4) | (global)
 * CALLEE: FUN_0148e1bc @ 0x148e1bc | (global)
 * TYPE: wchar_t * | wchar_t
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    wchar_t * __cdecl ocscpy(wchar_t *,wchar_t const *)
   
   Library: Visual Studio 2003 Debug */

wchar_t * __cdecl ocscpy(wchar_t *param_1,wchar_t *param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  
  iVar1 = (*_DAT_10011048)(param_2);
  pwVar2 = (wchar_t *)FUN_0148e1bc(param_1,param_2,iVar1 * 2 + 2);
  return pwVar2;
}

