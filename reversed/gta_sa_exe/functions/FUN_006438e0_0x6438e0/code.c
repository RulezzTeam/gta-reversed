/*
 * Decompiled function
 * Entry address: 0x6438e0
 * Signature: undefined FUN_006438e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063a220 @ 0x63a220 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_006438e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008422ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x50);
  uStack_4 = 0;
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x1c);
    FUN_0063a220(*(undefined4 *)(in_ECX + 0xc),0,1,0,0);
    puVar2[7] = uVar1;
    *puVar2 = &PTR_FUN_0086eb3c;
    puVar3 = puVar2;
  }
  puVar3[9] = *(undefined4 *)(in_ECX + 0x24);
  ExceptionList = pvStack_c;
  return;
}

