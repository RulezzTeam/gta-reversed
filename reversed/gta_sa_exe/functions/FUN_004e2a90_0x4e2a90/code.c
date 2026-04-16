/*
 * Decompiled function
 * Entry address: 0x4e2a90
 * Signature: undefined FUN_004e2a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f28a0 @ 0x4f28a0 | (global)
 * CALLEE: FUN_004f2cb0 @ 0x4f2cb0 | (global)
 * CALLEE: FUN_004f29a0 @ 0x4f29a0 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_004e2a90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083bfb8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  if (*(short *)(in_ECX + 0x130) == 0) {
    ExceptionList = &pvStack_c;
    FUN_004f28a0(5,0x13,0x14,in_ECX,200,1000,0xffffffff,0xffffffff);
    iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
    }
    else {
      puVar2 = (undefined4 *)(iVar1 + 0x30);
    }
    FUN_004f2cb0(*puVar2,puVar2[1],puVar2[2],param_1,param_2,0x40000000,0x3f800000,0);
  }
  else {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
    }
    else {
      puVar2 = (undefined4 *)(iVar1 + 0x30);
    }
    ExceptionList = &pvStack_c;
    FUN_004f29a0(*puVar2,puVar2[1],puVar2[2],param_1,param_2);
  }
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

