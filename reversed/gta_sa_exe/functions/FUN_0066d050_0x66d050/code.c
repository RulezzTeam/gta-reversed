/*
 * Decompiled function
 * Entry address: 0x66d050
 * Signature: undefined FUN_0066d050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066a100 @ 0x66a100 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_0066d050(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084540b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x60);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0066a100(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x1c,*(undefined4 *)(in_ECX + 0x58))
    ;
  }
  if ((*(byte *)(in_ECX + 0x5c) & 4) != 0) {
    *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 4;
  }
  ExceptionList = pvStack_c;
  return;
}

