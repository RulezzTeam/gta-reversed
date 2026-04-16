/*
 * Decompiled function
 * Entry address: 0x5faa57
 * Signature: undefined FUN_005faa57(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_004b56c0 @ 0x4b56c0 | (global)
 * CALLEE: FUN_004c4220 @ 0x4c4220 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 FUN_005faa57(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  piVar3 = (int *)(**(code **)(*param_3 + 0x10))();
  piVar5 = (int *)(param_4 + 0xc);
  param_3 = (int *)0x8;
  do {
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      cVar2 = FUN_005e0170();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*piVar3 + 0x24))();
        if (cVar2 != '\0') {
          *(undefined2 *)((int)piVar3 + 0xe) = 200;
          FUN_004b56c0(iVar1,1);
        }
        puVar4 = (undefined4 *)FUN_004c4220(iVar1,piVar3);
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0061a390();
          FUN_005f7540(iVar1,puVar4,param_4 + 0x3c,0xffffffff,0);
          FUN_0061a3a0();
          (**(code **)*puVar4)(1);
        }
      }
    }
    piVar5 = piVar5 + 1;
    param_3 = (int *)((int)param_3 + -1);
  } while (param_3 != (int *)0x0);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)(1);
  }
  ExceptionList = pvStack_4;
  return 0;
}

