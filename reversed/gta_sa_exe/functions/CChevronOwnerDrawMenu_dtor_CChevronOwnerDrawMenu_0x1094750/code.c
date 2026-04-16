/*
 * Decompiled function
 * Entry address: 0x1094750
 * Qualified namespace: CChevronOwnerDrawMenu
 * Class / struct (namespace): CChevronOwnerDrawMenu
 * Signature: void ~CChevronOwnerDrawMenu(CChevronOwnerDrawMenu * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01094340 @ 0x1094340 | (global)
 * CALLEE: FUN_01094130 @ 0x1094130 | (global)
 * TYPE: CChevronOwnerDrawMenu * | CChevronOwnerDrawMenu
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    public: virtual __thiscall CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(void)
   
   Library: Visual Studio 2003 Debug */

void __thiscall CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(CChevronOwnerDrawMenu *this)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012c1738;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_01094340(this);
  uStack_8 = 0xffffffff;
  FUN_01094130();
  ExceptionList = pvStack_10;
  return;
}

