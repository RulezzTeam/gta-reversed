/*
 * Decompiled function
 * Entry address: 0x676550
 * Signature: undefined FUN_00676550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004075a5 @ 0x594970 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_00676550(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *unaff_EBP;
  int iVar3;
  undefined4 uVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845e46;
  pvStack_c = ExceptionList;
  piVar1 = (int *)(in_ECX + 0x18);
  ExceptionList = &pvStack_c;
  if (*(int *)(in_ECX + 0x18) == 0) {
    ExceptionList = &pvStack_c;
    thunk_FUN_004075a5(10,piVar1,in_ECX + 0x1c);
  }
  *(undefined1 *)(*piVar1 + 1) = 1;
  if (*(char *)(in_ECX + 0x14) == '\0') {
    *(undefined1 *)(in_ECX + 0x14) = 1;
    puVar2 = (undefined4 *)FUN_0061a5a0(0x1c);
    if (puVar2 == (undefined4 *)0x0) {
      ExceptionList = unaff_EBP;
      return (undefined4 *)0x0;
    }
    uVar4 = *(undefined4 *)(in_ECX + 0x1c);
    iVar3 = *piVar1;
    FUN_0061a3b0();
    *(undefined1 *)(puVar2 + 6) = 1;
  }
  else {
    puVar2 = (undefined4 *)FUN_0061a5a0(0x1c);
    if (puVar2 == (undefined4 *)0x0) {
      ExceptionList = unaff_EBP;
      return (undefined4 *)0x0;
    }
    uVar4 = *(undefined4 *)(in_ECX + 0x1c);
    iVar3 = *piVar1;
    FUN_0061a3b0();
    *(undefined1 *)(puVar2 + 6) = 0;
  }
  *puVar2 = &PTR_FUN_008702e8;
  puVar2[3] = iVar3;
  puVar2[4] = uVar4;
  puVar2[5] = 0;
  ExceptionList = unaff_EBP;
  return puVar2;
}

