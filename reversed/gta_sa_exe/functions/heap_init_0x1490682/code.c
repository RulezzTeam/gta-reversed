/*
 * Decompiled function
 * Entry address: 0x1490682
 * Signature: int __heap_init(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011140, 4) | (global)
 * CALLEE: ___heap_select @ 0x1490668 | (global)
 * CALLEE: ___sbh_heap_init @ 0x1490752 | (global)
 * CALLEE: ? @ (ram, 0x1001113c, 4) | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 2003 Release */

int __cdecl __heap_init(void)

{
  int iVar1;
  int in_stack_00000004;
  
  _DAT_10015f5c = (*_DAT_10011140)(in_stack_00000004 == 0,0x1000,0);
  if (_DAT_10015f5c == 0) {
    return 0;
  }
  _DAT_10015f60 = ___heap_select();
  if ((_DAT_10015f60 == 3) && (iVar1 = ___sbh_heap_init(0x3f8), iVar1 == 0)) {
    (*_DAT_1001113c)(_DAT_10015f5c);
    return 0;
  }
  return 1;
}

