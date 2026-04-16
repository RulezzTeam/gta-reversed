/*
 * Decompiled function
 * Entry address: 0x4fa630
 * Signature: undefined FUN_004fa630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004f29a0 @ 0x4f29a0 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * CALLEE: FUN_004f2960 @ 0x4f2960 | (global)
 * CALLEE: FUN_004f28a0 @ 0x4f28a0 | (global)
 * CALLEE: FUN_004f2cb0 @ 0x4f2cb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 */

void FUN_004fa630(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_ECX;
  short sVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c3a8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if ((*(short *)(in_ECX + 0xde) != -1) &&
     (ExceptionList = &pvStack_c, cVar2 = FUN_004d88c0(*(short *)(in_ECX + 0xde),0x28),
     cVar2 != '\0')) {
    param_3 = param_3 + *(float *)(in_ECX + 0xd8);
    sVar4 = (short)param_1;
    if (*(short *)(in_ECX + 0x156) == sVar4) {
      if (*(short *)(in_ECX + 0x156) != -1) {
        iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        if (iVar1 == 0) {
          puVar3 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x30);
        }
        FUN_004f29a0(*puVar3,puVar3[1],puVar3[2],param_3,param_2);
      }
    }
    else {
      if (*(short *)(in_ECX + 0x20c) != 0) {
        FUN_004f2960();
      }
      *(short *)(in_ECX + 0x156) = sVar4;
      if (sVar4 != -1) {
        FUN_004f28a0(0x28,param_1,param_1 + 1,in_ECX,200,1000,0xffffffff,0xffffffff);
        iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        if (iVar1 == 0) {
          puVar3 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x30);
        }
        FUN_004f2cb0(*puVar3,puVar3[1],puVar3[2],param_3,param_2,DAT_008cbef8,0x3f800000,0);
      }
    }
  }
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

