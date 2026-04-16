/*
 * Decompiled function
 * Entry address: 0x1094560
 * Signature: undefined FUN_01094560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~CChevronOwnerDrawMenu @ 0x1094750 | CChevronOwnerDrawMenu
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: CChevronOwnerDrawMenu * | CChevronOwnerDrawMenu
 */

CChevronOwnerDrawMenu * FUN_01094560(uint param_1)

{
  CChevronOwnerDrawMenu *in_ECX;
  
  CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(in_ECX);
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

