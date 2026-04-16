/*
 * Decompiled function
 * Entry address: 0x5372d0
 * Signature: undefined FUN_005372d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0074a290 @ 0x74a290 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_0074b420 @ 0x74b420 | (global)
 * CALLEE: FUN_007effb0 @ 0x7effb0 | (global)
 * CALLEE: FUN_007f0b00 @ 0x7f0b00 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_0041b350 @ 0x41b350 | (global)
 * CALLEE: FUN_004c75a0 @ 0x4c75a0 | (global)
 * CALLEE: FUN_004c75c0 @ 0x4c75c0 | (global)
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005372d0(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar1 = (int *)(&DAT_00a9b0c8)[param_2];
  cVar2 = (**(code **)(*piVar1 + 0x10))();
  if ((*(byte *)((int)piVar1 + 0x13) & 2) == 0) {
    iVar3 = FUN_007ed2d0(param_1,0x10,0,0);
    if (iVar3 != 0) {
      if (cVar2 == '\x06') {
        FUN_0041b350(piVar1);
        FUN_004c75a0();
      }
      iVar3 = FUN_0074b420(param_1);
      if (cVar2 == '\x06') {
        FUN_0041b350(0);
        FUN_004c75c0();
      }
      if (iVar3 != 0) {
        (**(code **)(*piVar1 + 0x40))(iVar3);
        if (param_2 == 0x1fc) {
          *(undefined1 *)(piVar1 + 0x13) = 2;
        }
        return 1;
      }
    }
  }
  else {
    iVar3 = FUN_0074a290();
    uVar4 = FUN_007f0410();
    *(undefined4 *)(iVar3 + 4) = uVar4;
    iVar5 = FUN_007ed2d0(param_1,0x10,0,0);
    while( true ) {
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 0x40))(iVar3);
        return 1;
      }
      iVar5 = FUN_0074b420(param_1);
      if (iVar5 == 0) break;
      uVar6 = FUN_007effb0(*(undefined4 *)(iVar5 + 4));
      FUN_007f0b00(uVar4,uVar6);
      FUN_00749b70(iVar5,FUN_00537290,iVar3);
      FUN_0074a310(iVar5);
      iVar5 = FUN_007ed2d0(param_1,0x10,0,0);
    }
  }
  return 0;
}

