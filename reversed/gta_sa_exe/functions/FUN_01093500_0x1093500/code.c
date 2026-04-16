/*
 * Decompiled function
 * Entry address: 0x1093500
 * Signature: undefined FUN_01093500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: ? @ (ram, 0x1397a10, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01093500(void)

{
  bool bVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  _memset(&uStack_8,0,4);
  if (DAT_01397a10 == (code *)0x0) {
    if ((DAT_01397a1c == 0) &&
       (DAT_01397a1c = (*DAT_0155762a)(s_wnaspi32_dll_0153f950), DAT_01397a1c == 0)) {
      DAT_01397a20 = 2;
      return uStack_8;
    }
    DAT_01397a10 = (code *)(*DAT_01557626)(DAT_01397a1c,s_GetASPI32SupportInfo_0153f960);
  }
  bVar1 = DAT_01397a10 == (code *)0x0;
  if (!bVar1) {
    uStack_c = (*DAT_01397a10)();
    _memcpy(&uStack_8,&uStack_c,4);
  }
  DAT_01397a20 = (uint)bVar1;
  return uStack_8;
}

