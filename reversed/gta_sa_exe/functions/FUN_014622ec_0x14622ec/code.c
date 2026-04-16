/*
 * Decompiled function
 * Entry address: 0x14622ec
 * Signature: undefined FUN_014622ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x30708dc0, 4) | (global)
 * CALLEE: ? @ (ram, 0x42739c, 4) | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014622ec(void)

{
  bool bVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  _memset(&uStack_8,0,4);
  if (DAT_0042739c == (code *)0x0) {
    if ((DAT_004273a8 == 0) &&
       (DAT_004273a8 = (*(code *)0x718d2b75)(&DAT_0041e290), DAT_004273a8 == 0)) {
      DAT_004273ac = 2;
      return uStack_8;
    }
    DAT_0042739c = (code *)(*(code *)0x30708dc0)(DAT_004273a8,0x41e2a0);
  }
  bVar1 = DAT_0042739c == (code *)0x0;
  if (!bVar1) {
    uStack_c = (*DAT_0042739c)();
    FUN_0146824c(&uStack_8,&uStack_c,4);
  }
  DAT_004273ac = (uint)bVar1;
  return uStack_8;
}

