/*
 * Decompiled function
 * Entry address: 0x63df10
 * Signature: undefined FUN_0063df10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 * FUN_0063df10(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841c5b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_0061a5a0(0x68);
  uStack_4 = 0;
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 100);
    uVar2 = *(undefined4 *)(in_ECX + 0x60);
    FUN_0063c340(*(undefined4 *)(in_ECX + 8),0,0);
    puVar3[0x18] = uVar2;
    puVar3[0x19] = uVar1;
    *puVar3 = &PTR_FUN_0086ea6c;
    puVar4 = puVar3;
  }
  ExceptionList = pvStack_c;
  return puVar4;
}

