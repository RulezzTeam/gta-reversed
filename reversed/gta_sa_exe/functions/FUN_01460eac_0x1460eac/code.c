/*
 * Decompiled function
 * Entry address: 0x1460eac
 * Signature: undefined FUN_01460eac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~CChevronOwnerDrawMenu @ 0x1460c9c | CChevronOwnerDrawMenu
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: uint | uint
 * TYPE: CChevronOwnerDrawMenu * | CChevronOwnerDrawMenu
 */

CChevronOwnerDrawMenu * FUN_01460eac(uint param_1)

{
  CChevronOwnerDrawMenu *in_ECX;
  
  CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(in_ECX);
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

