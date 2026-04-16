/*
 * Decompiled function
 * Entry address: 0x67c510
 * Signature: undefined FUN_0067c510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_0067c510(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084628b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x2c);
  uStack_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined1 *)(in_ECX + 0x24);
    FUN_0061a390();
    *puVar2 = &PTR_FUN_0087054c;
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 8) = 0;
    *(undefined1 *)((int)puVar2 + 0x21) = 0;
    *(undefined1 *)((int)puVar2 + 0x22) = 0;
    *(undefined1 *)((int)puVar2 + 0x23) = 0;
    *(undefined1 *)(puVar2 + 9) = uVar1;
    *(undefined1 *)((int)puVar2 + 0x25) = 0;
    puVar2[10] = 0;
  }
  *(undefined1 *)((int)puVar2 + 0x25) = *(undefined1 *)(in_ECX + 0x25);
  ExceptionList = pvStack_c;
  return;
}

