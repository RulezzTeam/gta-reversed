/*
 * Decompiled function
 * Entry address: 0x107d0b0
 * Signature: undefined FUN_0107d0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01168580 @ 0x1168580 | (global)
 * CALLEE: FUN_01168550 @ 0x1168550 | (global)
 * CALLEE: FUN_01168520 @ 0x1168520 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_01135980 @ 0x1135980 | (global)
 * CALLEE: FUN_01168630 @ 0x1168630 | (global)
 * TYPE: void * | void
 * TYPE: short[2] | short[2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0107d0b0(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short asStack_c [2];
  void *pvStack_8;
  
  if ((param_1 != (void *)0x0) && (iVar1 = FUN_01168580(), iVar1 == 1)) {
    uVar2 = FUN_01168550(&DAT_0153d910,asStack_c);
    pvStack_8 = (void *)FUN_01168520(uVar2);
    if ((pvStack_8 != (void *)0x0) && (asStack_c[0] == 0x84)) {
      _memcpy(param_1,pvStack_8,0x84);
      FUN_01135980(param_1);
      return 1;
    }
    FUN_01168630();
  }
  return 0;
}

