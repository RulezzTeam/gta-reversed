/*
 * Decompiled function
 * Entry address: 0x14a197c
 * Signature: undefined FUN_014a197c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x89304689, 4) | (global)
 * CALLEE: ? @ (const, 0xd900858b, 4) | (global)
 * CALLEE: ? @ (const, 0x880dd852, 4) | (global)
 * CALLEE: operator_new @ 0x14b01ed | (global)
 * CALLEE: ? @ (const, 0x5824548d, 4) | (global)
 * CALLEE: _free @ 0x14b01e8 | (global)
 * CALLEE: ? @ (const, 0xc483204e, 4) | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014a197c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint *_Memory;
  uint uStack_1c;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  uStack_c = 0;
  uStack_10 = 0;
  uVar1 = (*(code *)0x89304689)(0xf01ff,&uStack_10);
  iVar2 = (*(code *)0xd900858b)(uVar1);
  if (iVar2 == 0) {
    uStack_c = 1;
  }
  else {
    uStack_8 = 0;
    (*(code *)0x880dd852)(uStack_10,3,0,0,&uStack_8);
    if (uStack_8 == 0) {
      uStack_c = 2;
    }
    else {
      _Memory = operator_new(uStack_8);
      iVar2 = (*(code *)0x880dd852)(uStack_10,3,_Memory,uStack_8,&uStack_8);
      if (iVar2 == 0) {
        uStack_c = 3;
      }
      else {
        for (uStack_1c = 0; uStack_1c < *_Memory; uStack_1c = uStack_1c + 1) {
          _Memory[uStack_1c * 3 + 3] = _Memory[uStack_1c * 3 + 3] | 2;
        }
        iVar2 = (*(code *)0x5824548d)(uStack_10,0,_Memory,uStack_8,0,0);
        if (iVar2 == 0) {
          uStack_c = 4;
        }
        _free(_Memory);
      }
    }
    (*(code *)0xc483204e)(uStack_10);
  }
  return uStack_c;
}

