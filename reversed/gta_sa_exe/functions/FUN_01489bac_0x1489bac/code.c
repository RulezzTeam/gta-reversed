/*
 * Decompiled function
 * Entry address: 0x1489bac
 * Signature: undefined FUN_01489bac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: CComCriticalSection @ 0x1489c1c | ATL::CComCriticalSection
 * CALLEE: Init @ 0x1489c3c | ATL::CComCriticalSection
 * CALLEE: FUN_01489bec @ 0x1489bec | (global)
 * TYPE: long | long
 * TYPE: CComCriticalSection * | CComCriticalSection
 */

CComCriticalSection * FUN_01489bac(void)

{
  long lVar1;
  CComCriticalSection *in_ECX;
  
  ATL::CComCriticalSection::CComCriticalSection(in_ECX);
  lVar1 = ATL::CComCriticalSection::Init(in_ECX);
  if (lVar1 < 0) {
    FUN_01489bec(lVar1);
  }
  return in_ECX;
}

