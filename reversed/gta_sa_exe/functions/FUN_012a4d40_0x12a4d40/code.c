/*
 * Decompiled function
 * Entry address: 0x12a4d40
 * Signature: undefined FUN_012a4d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a58c0 @ 0x12a58c0 | (global)
 * CALLEE: FUN_012a59c0 @ 0x12a59c0 | (global)
 * CALLEE: FUN_012a4c60 @ 0x12a4c60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_012a5940 @ 0x12a5940 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

void * FUN_012a4d40(void *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  size_t sStack_2c;
  undefined4 auStack_24 [3];
  size_t sStack_18;
  size_t sStack_10;
  void *pvStack_c;
  size_t sStack_8;
  
  sStack_10 = FUN_012a58c0(param_1,0x100);
  sStack_8 = FUN_012a59c0(param_1,sStack_10);
  sStack_2c = sStack_8;
  if ((int)sStack_10 < (int)sStack_8) {
    sStack_2c = sStack_10;
  }
  sStack_18 = sStack_2c;
  FUN_012a4c60();
  if (param_2 == (undefined4 *)0x0) {
    param_2 = auStack_24;
  }
  pvStack_c = (void *)(**(code **)*param_2)(sStack_18 + 5);
  if (pvStack_c == (void *)0x0) {
    pvStack_c = (void *)0x0;
  }
  else {
    iVar1 = FUN_012a5940(param_1,sStack_18,0xcc);
    if (iVar1 < 1) {
      _memcpy(pvStack_c,param_1,sStack_18);
      puVar2 = (undefined1 *)((int)pvStack_c + sStack_18);
      *puVar2 = 0xe9;
      *(size_t *)(puVar2 + 1) = (int)param_1 + (sStack_18 - (int)puVar2) + -5;
    }
    else {
      pvStack_c = (void *)0x0;
    }
  }
  return pvStack_c;
}

