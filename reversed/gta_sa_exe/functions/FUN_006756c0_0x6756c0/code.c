/*
 * Decompiled function
 * Entry address: 0x6756c0
 * Signature: undefined FUN_006756c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_006756c0(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845c1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_0061a5a0(0x20);
  uStack_4 = 0;
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0x14);
    uVar2 = *(undefined4 *)(in_ECX + 0x10);
    FUN_0061a3b0();
    puVar3[4] = uVar2;
    *(undefined1 *)(puVar3 + 5) = uVar1;
    puVar3[6] = 0;
    puVar3[7] = 0;
    *(undefined1 *)(puVar3 + 3) = 0;
    *puVar3 = &PTR_FUN_00870290;
    puVar4 = puVar3;
  }
  puVar4[6] = *(undefined4 *)(in_ECX + 0x18);
  puVar4[7] = *(undefined4 *)(in_ECX + 0x1c);
  ExceptionList = pvStack_c;
  return;
}

