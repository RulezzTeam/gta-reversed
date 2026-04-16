/*
 * Decompiled function
 * Entry address: 0x59ec40
 * Signature: undefined FUN_0059ec40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00542560 @ 0x542560 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_0059ec40(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_54 [68];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d1c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_00734a40(*(undefined4 *)(*(int *)(in_ECX + 0x17c) + 0x18));
  iVar2 = FUN_007c5120(uVar1);
  FUN_0059c050(iVar2 + *(int *)(in_ECX + 0x180) * 0x40,0);
  uStack_4 = 0;
  FUN_0059bbc0(auStack_54);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_0059acd0();
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x20;
  FUN_00542560();
  ExceptionList = pvStack_10;
  return;
}

