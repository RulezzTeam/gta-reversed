/*
 * Decompiled function
 * Entry address: 0x660390
 * Signature: undefined FUN_00660390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00660270 @ 0x660270 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00660390(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084460b;
  pvStack_c = ExceptionList;
  if (*(char *)(in_ECX + 0x20) == '\0') {
    iVar3 = *(int *)(in_ECX + 0x14);
  }
  else if (*(char *)(in_ECX + 0x20) == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(int *)(in_ECX + 0x1c) - DAT_00b7cb84) + *(int *)(in_ECX + 0x18);
  }
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x28);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00660270(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),iVar3);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

