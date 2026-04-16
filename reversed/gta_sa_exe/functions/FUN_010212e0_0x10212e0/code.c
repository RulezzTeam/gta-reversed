/*
 * Decompiled function
 * Entry address: 0x10212e0
 * Signature: undefined FUN_010212e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01021500 @ 0x1021500 | (global)
 * CALLEE: FUN_01134cb0 @ 0x1134cb0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_00f73370 @ 0xf73370 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_010932f0 @ 0x10932f0 | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_01021470 @ 0x1021470 | (global)
 * CALLEE: FUN_010214a0 @ 0x10214a0 | (global)
 * CALLEE: FUN_01168d10 @ 0x1168d10 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: char * | char
 */

undefined4 FUN_010212e0(void)

{
  size_t _Size;
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uStack_c0;
  undefined1 auStack_a8 [128];
  char *pcStack_28;
  void *pvStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c0eae;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_01021500();
  pcStack_28 = (char *)FUN_01134cb0(&DAT_0153d330,auStack_a8,0x80);
  _Size = _strlen(pcStack_28);
  iVar1 = _memcmp(&DAT_0143682c,pcStack_28,_Size);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00f73370();
    pvStack_14 = operator_new(DAT_01436828);
    if (pvStack_14 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_010932f0(&DAT_0143682c,0,DAT_01436828,pvStack_14);
      pvVar3 = operator_new(0x102c);
      uStack_8 = 0;
      if (pvVar3 == (void *)0x0) {
        uStack_c0 = 0;
      }
      else {
        uStack_c0 = FUN_01021470();
      }
      uStack_8 = 0xffffffff;
      DAT_013945c4 = uStack_c0;
      FUN_010214a0(pvStack_14);
      DAT_013945c8 = FUN_01168d10(0,&DAT_013945cc);
      if (DAT_013945c8 == 0) {
        _free(pvStack_14);
        uVar2 = 0;
      }
      else {
        _free(pvStack_14);
        uVar2 = 1;
      }
    }
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

