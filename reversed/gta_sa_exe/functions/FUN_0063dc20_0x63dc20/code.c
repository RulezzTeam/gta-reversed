/*
 * Decompiled function
 * Entry address: 0x63dc20
 * Signature: undefined FUN_0063dc20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0063dc20(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841b7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x60);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0063c340(*(undefined4 *)(in_ECX + 8),0,0);
  }
  *(byte *)(iVar1 + 0x5c) =
       *(byte *)(iVar1 + 0x5c) ^ (*(byte *)(in_ECX + 0x5c) ^ *(byte *)(iVar1 + 0x5c)) & 4;
  ExceptionList = pvStack_c;
  return;
}

