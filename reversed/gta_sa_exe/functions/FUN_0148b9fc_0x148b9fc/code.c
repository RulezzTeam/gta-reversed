/*
 * Decompiled function
 * Entry address: 0x148b9fc
 * Signature: undefined FUN_0148b9fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _ATL_COM_MODULE70 @ 0x148ba5c | ATL::_ATL_COM_MODULE70
 * CALLEE: Init @ 0x1489c3c | ATL::CComCriticalSection
 * TYPE: long | long
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0148b9fc(void)

{
  long lVar1;
  int in_ECX;
  
  ATL::_ATL_COM_MODULE70::_ATL_COM_MODULE70((_ATL_COM_MODULE70 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0x24;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  _DAT_10014834 = in_ECX;
  lVar1 = ATL::CComCriticalSection::Init((CComCriticalSection *)(in_ECX + 0x10));
  if (lVar1 < 0) {
    DAT_10014840 = 1;
  }
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return in_ECX;
}

