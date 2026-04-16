/*
 * Decompiled function
 * Entry address: 0x14906d3
 * Signature: void __heap_term(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x1000008b, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000087, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001113c, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 2003 Release */

void __cdecl __heap_term(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  pcVar2 = _DAT_10011144;
  pcVar1 = _DAT_10011124;
  if (_DAT_10015f60 == 3) {
    iVar3 = 0;
    if (0 < _DAT_10015f44) {
      puVar4 = (undefined4 *)(_DAT_10015f48 + 0xc);
      do {
        (*pcVar2)(*puVar4,0x100000,0x4000);
        (*pcVar2)(*puVar4,0,0x8000);
        (*pcVar1)(_DAT_10015f5c,0,puVar4[1]);
        puVar4 = puVar4 + 5;
        iVar3 = iVar3 + 1;
      } while (iVar3 < _DAT_10015f44);
    }
    (*pcVar1)(_DAT_10015f5c,0,_DAT_10015f48);
  }
  (*_DAT_1001113c)(_DAT_10015f5c);
  return;
}

