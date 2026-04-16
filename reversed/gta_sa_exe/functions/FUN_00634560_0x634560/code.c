/*
 * Decompiled function
 * Entry address: 0x634560
 * Signature: undefined FUN_00634560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00634440 @ 0x634440 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00634560(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084089b;
  pvStack_c = ExceptionList;
  uVar2 = *(undefined4 *)(in_ECX + 0xc);
  iVar3 = *(int *)(in_ECX + 0x10);
  if ((-1 < iVar3) && (*(int *)(in_ECX + 8) == 0)) {
    iVar3 = -1;
    uVar2 = 100;
  }
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x30);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar4 = *(void **)(in_ECX + 0x1c);
    uVar2 = FUN_00634440(*(undefined4 *)(in_ECX + 8),uVar2,iVar3,*(undefined4 *)(in_ECX + 0x14),
                         *(undefined4 *)(in_ECX + 0x18),pvVar4,*(undefined1 *)(in_ECX + 0x20),
                         *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
                         (int)*(char *)(in_ECX + 0x2d));
    ExceptionList = pvVar4;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

