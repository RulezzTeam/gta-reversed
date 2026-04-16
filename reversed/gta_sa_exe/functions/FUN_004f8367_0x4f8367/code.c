/*
 * Decompiled function
 * Entry address: 0x4f8367
 * Signature: undefined FUN_004f8367(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f29a0 @ 0x4f29a0 | (global)
 * CALLEE: FUN_004f2960 @ 0x4f2960 | (global)
 * CALLEE: FUN_004f28a0 @ 0x4f28a0 | (global)
 * CALLEE: FUN_004f2cb0 @ 0x4f2cb0 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: void * | void
 */

void FUN_004f8367(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,float param_5
                 )

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  short sVar3;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  param_5 = param_5 + *(float *)(in_ECX + 0xd8);
  sVar3 = (short)param_3;
  param_1 = 0;
  if (*(short *)(in_ECX + 0x156) == sVar3) {
    ExceptionList = &pvStack_4;
    if (*(short *)(in_ECX + 0x156) != -1) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar2 = (undefined4 *)(iVar1 + 0x30);
      }
      ExceptionList = &pvStack_4;
      FUN_004f29a0(*puVar2,puVar2[1],puVar2[2],param_5,param_4);
    }
  }
  else {
    ExceptionList = &pvStack_4;
    if (*(short *)(in_ECX + 0x20c) != 0) {
      ExceptionList = &pvStack_4;
      FUN_004f2960();
    }
    *(short *)(in_ECX + 0x156) = sVar3;
    if (sVar3 != -1) {
      FUN_004f28a0(0x13,param_3,param_3 + 1,in_ECX,200,1000,0xffffffff,0xffffffff);
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar2 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004f2cb0(*puVar2,puVar2[1],puVar2[2],param_5,param_4,DAT_008cbcfc,0x3f800000,0);
    }
  }
  param_1 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_4;
  return;
}

