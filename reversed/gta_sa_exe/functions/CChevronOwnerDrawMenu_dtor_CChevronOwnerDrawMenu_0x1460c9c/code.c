/*
 * Decompiled function
 * Entry address: 0x1460c9c
 * Qualified namespace: CChevronOwnerDrawMenu
 * Class / struct (namespace): CChevronOwnerDrawMenu
 * Signature: void ~CChevronOwnerDrawMenu(CChevronOwnerDrawMenu * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01460a7c @ 0x1460a7c | (global)
 * CALLEE: FUN_0146170c @ 0x146170c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: CChevronOwnerDrawMenu * | CChevronOwnerDrawMenu
 */

/* Library Function - Single Match
    public: virtual __thiscall CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(void)
   
   Library: Visual Studio 2003 Debug */

void __thiscall CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(CChevronOwnerDrawMenu *this)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_0041cae8;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_01460a7c(this);
  uStack_8 = 0xffffffff;
  FUN_0146170c();
  ExceptionList = pvStack_10;
  return;
}

