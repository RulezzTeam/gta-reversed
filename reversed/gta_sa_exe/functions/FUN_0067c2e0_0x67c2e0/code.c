/*
 * Decompiled function
 * Entry address: 0x67c2e0
 * Signature: undefined FUN_0067c2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_0067c2e0(void)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084620b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_0061a5a0(0x10);
  uStack_4 = 0;
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    cVar1 = *(char *)(in_ECX + 0xd);
    cVar2 = *(char *)(in_ECX + 0xc);
    FUN_0061a3b0();
    *(bool *)(puVar3 + 3) = cVar2 != '\0';
    *(bool *)((int)puVar3 + 0xd) = cVar1 != '\0';
    *puVar3 = &PTR_FUN_008704ac;
    *(undefined1 *)((int)puVar3 + 0xe) = 0;
    puVar4 = puVar3;
  }
  ExceptionList = pvStack_c;
  return puVar4;
}

