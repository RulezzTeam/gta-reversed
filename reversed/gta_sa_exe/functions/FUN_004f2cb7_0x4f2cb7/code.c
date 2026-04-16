/*
 * Decompiled function
 * Entry address: 0x4f2cb7
 * Signature: undefined FUN_004f2cb7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_004f2cb7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,uint param_10)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  short sStack_20;
  undefined2 uStack_1c;
  void *pvStack_c;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uStack_70 = 0;
  param_1 = 0;
  ExceptionList = &pvStack_4;
  if (*(int *)(in_ECX + 0xa0) != 0) {
    ExceptionList = &pvStack_4;
    FUN_004ef850();
  }
  if (*(int *)(in_ECX + 0xa4) != 0) {
    FUN_004ef850();
  }
  uStack_7c = (uint)*(ushort *)(in_ECX + 0x9a);
  if (*(ushort *)(in_ECX + 0x9a) == 0xffff) {
    uStack_7c = FUN_004d9c10(0,99);
  }
  FUN_004efe50(*(undefined2 *)(in_ECX + 0x7c),*(undefined2 *)(in_ECX + 0x7e),in_ECX,param_3,param_4,
               param_5,param_6,param_8,param_7,param_9,0,param_10 | 0x24,0,0);
  uStack_1c = (undefined2)uStack_7c;
  uVar3 = FUN_004efb10(auStack_78);
  *(undefined4 *)(in_ECX + 0xa0) = uVar3;
  sVar2 = *(short *)(in_ECX + 0x9c);
  if (sVar2 == -1) {
    sVar2 = FUN_004d9c10(0,99);
  }
  FUN_004efe50(*(undefined2 *)(in_ECX + 0x7c),*(undefined2 *)(in_ECX + 0x80),in_ECX,param_2,param_3,
               param_4,0xc2c80000,param_7,param_7,param_9,0,param_10 | 0x24,0,0);
  sStack_20 = sVar2;
  uVar3 = FUN_004efb10(&uStack_7c);
  *(undefined4 *)(in_ECX + 0xa4) = uVar3;
  iVar1 = DAT_00b7cb7c;
  iVar4 = FUN_004d9c10(*(undefined2 *)(in_ECX + 0x8e),*(undefined2 *)(in_ECX + 0x90));
  *(int *)(in_ECX + 0x94) = iVar4 + iVar1;
  *(undefined1 *)(in_ECX + 0x98) = 1;
  pvStack_4 = (void *)0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

