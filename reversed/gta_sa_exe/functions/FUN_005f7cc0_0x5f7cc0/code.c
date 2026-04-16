/*
 * Decompiled function
 * Entry address: 0x5f7cc0
 * Signature: undefined FUN_005f7cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004b23d0 @ 0x4b23d0 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005f7cc0(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e033;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_004b5620(0x1c);
  uStack_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_004b23d0(0,param_2);
    *puVar3 = &PTR_FUN_0086c710;
  }
  uStack_4 = 0xffffffff;
  FUN_004adfd0(param_1,puVar3);
  uStack_4 = 1;
  cVar2 = FUN_005f7470(auStack_20);
  if (((cVar2 != '\0') && (param_2 != 0)) && (iVar1 = *(int *)(param_2 + 0x598), iVar1 != 8)) {
    if ((iVar1 < 7) || (0x10 < iVar1)) {
      uVar4 = 0x94;
    }
    else {
      uVar4 = 0x93;
    }
    FUN_005effe0(uVar4,0,0x3f800000,0,0,0);
  }
  uStack_4 = 0xffffffff;
  FUN_004ae070();
  ExceptionList = pvStack_c;
  return;
}

