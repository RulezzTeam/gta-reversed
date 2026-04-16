/*
 * Decompiled function
 * Entry address: 0x10216f0
 * Signature: undefined FUN_010216f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01134cb0 @ 0x1134cb0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_00f73370 @ 0xf73370 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_010932f0 @ 0x10932f0 | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_01021470 @ 0x1021470 | (global)
 * CALLEE: FUN_010214a0 @ 0x10214a0 | (global)
 * CALLEE: FUN_01168fb0 @ 0x1168fb0 | (global)
 * CALLEE: FUN_01168d50 @ 0x1168d50 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * CALLEE: FUN_01021550 @ 0x1021550 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_010216f0(int param_1,undefined1 param_2)

{
  size_t _Size;
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iStack_d8;
  undefined1 auStack_b0 [131];
  char cStack_2d;
  char *pcStack_2c;
  void *pvStack_18;
  int iStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c0eee;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  pcStack_2c = (char *)FUN_01134cb0(&DAT_0153d3dc,auStack_b0,0x80);
  _Size = _strlen(pcStack_2c);
  iVar1 = _memcmp(&DAT_0143682c,pcStack_2c,_Size);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00f73370();
    pvStack_18 = operator_new(DAT_01436828);
    if (pvStack_18 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_010932f0(&DAT_0143682c,0,DAT_01436828,pvStack_18);
      pvVar3 = operator_new(0x102c);
      uStack_8 = 0;
      if (pvVar3 == (void *)0x0) {
        iStack_d8 = 0;
      }
      else {
        iStack_d8 = FUN_01021470();
      }
      uStack_8 = 0xffffffff;
      iStack_14 = iStack_d8;
      FUN_010214a0(pvStack_18);
      if (param_1 == 0) {
        cStack_2d = FUN_01168d50();
      }
      else {
        cStack_2d = FUN_01168fb0(param_1,param_2);
      }
      if (cStack_2d == '\0') {
        _free(pvStack_18);
        if (iStack_14 != 0) {
          FUN_01021550(1);
        }
        uVar2 = 0;
      }
      else {
        _free(pvStack_18);
        if (iStack_14 != 0) {
          FUN_01021550(1);
        }
        uVar2 = 1;
      }
    }
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

