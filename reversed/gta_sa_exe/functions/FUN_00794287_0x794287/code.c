/*
 * Decompiled function
 * Entry address: 0x794287
 * Signature: undefined FUN_00794287(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_00793eb2 @ 0x793eb2 | (global)
 * CALLEE: FUN_00792cd0 @ 0x792cd0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007925f1 @ 0x7925f1 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

int FUN_00794287(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = param_2;
  if ((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) {
    *param_3 = 0;
    *param_4 = 0;
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
    if (param_1 == (int *)0x0) {
      if (param_2 == (int *)0x0) {
        return 0;
      }
    }
    else if (param_2 != (int *)0x0) {
      uVar2 = FUN_0079280e(param_1);
      uVar3 = FUN_0079280e(piVar1);
      if ((((uVar3 <= uVar2) &&
           (iVar4 = FUN_00793eb2(param_1,piVar1,0), piVar5 = param_1, iVar4 != 0)) ||
          (iVar4 = FUN_00793eb2(piVar1,param_1,0), piVar5 = piVar1, iVar4 != 0)) ||
         (iVar4 = FUN_00793eb2(param_1,piVar1,0), piVar5 = param_1, iVar4 != 0)) {
        iVar4 = FUN_00792cd0(param_1,piVar1,&param_2);
        piVar1 = param_2;
        if (iVar4 < 0) {
          return iVar4;
        }
        if ((int *)piVar5[5] != param_2) {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))();
          if (piVar5 == (int *)0x0) {
            return -0x7ff8fff2;
          }
          piVar5[5] = (int)piVar1;
        }
        piVar1 = param_5;
        if (param_5 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar5 + 8))();
          *piVar1 = iVar4;
          if (iVar4 == 0) {
            (**(code **)*piVar5)();
            return -0x7ff8fff2;
          }
          FUN_007925f1(iVar4,1);
        }
        *param_3 = piVar5;
        *param_4 = piVar5;
        return 0;
      }
    }
  }
  return -0x7fffbffb;
}

