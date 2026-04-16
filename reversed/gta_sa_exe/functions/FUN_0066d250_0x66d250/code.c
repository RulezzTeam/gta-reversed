/*
 * Decompiled function
 * Entry address: 0x66d250
 * Signature: undefined FUN_0066d250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_0066b910 @ 0x66b910 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0066d250(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845496;
  pvStack_c = ExceptionList;
  if (*(char *)(in_ECX + 0x10) == '\0') {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0066b910(in_ECX + 0x14,*(undefined4 *)(in_ECX + 0x20),
                           *(undefined4 *)(in_ECX + 0x24));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 0;
    if (iVar1 != 0) {
      pvVar3 = *(void **)(in_ECX + 0x24);
      uVar2 = FUN_0066b890(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x20));
      ExceptionList = pvVar3;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

