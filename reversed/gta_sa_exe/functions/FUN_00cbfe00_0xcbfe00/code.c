/*
 * Decompiled function
 * Entry address: 0xcbfe00
 * Signature: undefined FUN_00cbfe00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15576a6, 4) | (global)
 * CALLEE: ? @ (ram, 0x130189c, 4) | (global)
 * CALLEE: ? @ (ram, 0x130187c, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576a2, 4) | (global)
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: FUN_00ccaec0 @ 0xccaec0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x00cc0048) */
/* WARNING: Removing unreachable block (ram,0x00cbff4e) */
/* WARNING: Removing unreachable block (ram,0x00cbff9f) */
/* WARNING: Removing unreachable block (ram,0x00cc006f) */

undefined8
FUN_00cbfe00(int param_1,void *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uStack_140;
  char acStack_130 [16];
  void *pvStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_11b;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  (*DAT_015576a6)(&DAT_01301830);
  iStack_10 = 0;
  uStack_14 = (*DAT_0130189c)(param_1,0,&iStack_10,1);
  iVar3 = param_1;
  iStack_c = (*DAT_0130187c)(param_1,param_2,param_3,param_4,param_5);
  uStack_8 = (*DAT_0155764e)();
  (*DAT_015576a2)(&DAT_01301830);
  if ((iStack_c != 0) && (iVar1 = FUN_00cbee90(param_1), -1 < iVar1)) {
    uStack_11c = DAT_01536296;
    puVar2 = &uStack_11b;
    for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    if ((iStack_10 < 1) &&
       (((iStack_10 < 0 || (uStack_14 < *(uint *)(DAT_013018ac + 0x1ec))) &&
        (pvStack_120 = _malloc(*(size_t *)(DAT_013018ac + 0x1ec)), pvStack_120 != (void *)0x0)))) {
      FUN_00ccaec0(pvStack_120,DAT_013018ac + *(int *)(DAT_013018ac + 0x342),
                   *(undefined4 *)(DAT_013018ac + 0x1ec));
      _memcpy(param_2,(void *)(uStack_14 + (int)pvStack_120),param_3);
      _memset(pvStack_120,0,*(size_t *)(DAT_013018ac + 0x1ec));
      _free(pvStack_120);
    }
    iStack_18 = 0;
    while( true ) {
      if (param_3 < 0x10) {
        uStack_140 = param_3;
      }
      else {
        uStack_140 = 0x10;
      }
      if ((int)uStack_140 <= iStack_18) break;
      _sprintf(acStack_130,&DAT_01536328,(uint)*(byte *)((int)param_2 + iStack_18));
      FUN_0115b470(&uStack_11c,acStack_130);
      iStack_18 = iStack_18 + 1;
    }
  }
  (*DAT_01557656)(uStack_8);
  return CONCAT44(param_4,*(undefined4 *)(iVar3 + -8));
}

