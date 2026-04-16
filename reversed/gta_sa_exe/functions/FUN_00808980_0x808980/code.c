/*
 * Decompiled function
 * Entry address: 0x808980
 * Signature: undefined FUN_00808980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ed0f0 @ 0x7ed0f0 | (global)
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint[3] | uint[3
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_00808980(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_10;
  uint auStack_c [3];
  
  iVar4 = param_2;
  iVar3 = FUN_007ed2d0(param_2,3,&iStack_10,auStack_c);
  iVar2 = param_3;
  if (iVar3 != 0) {
    if ((auStack_c[0] < 0x34000) || (0x36003 < auStack_c[0])) {
      auStack_c[1] = 1;
      auStack_c[2] = FUN_008088d0(0x80000004);
      FUN_00808820(auStack_c + 1);
    }
    else {
      for (; iStack_10 != 0; iStack_10 = iStack_10 + (-0xc - param_2)) {
        iVar3 = FUN_007ed0f0(iVar4,&param_3,&param_2,0,0);
        if (iVar3 == 0) {
          return 0;
        }
        for (puVar1 = *(undefined4 **)(param_1 + 0x10); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)puVar1[0xc]) {
          if (puVar1[2] == param_3) {
            if ((code *)puVar1[3] != (code *)0x0) {
              iVar3 = (*(code *)puVar1[3])(iVar4,param_2,iVar2,*puVar1,puVar1[1]);
              goto LAB_00808a15;
            }
            break;
          }
        }
        iVar3 = FUN_007ecd00(iVar4,param_2);
LAB_00808a15:
        if (iVar3 == 0) {
          return 0;
        }
      }
      puVar1 = *(undefined4 **)(param_1 + 0x10);
      iStack_10 = 0;
      while( true ) {
        if (puVar1 == (undefined4 *)0x0) {
          return param_1;
        }
        if (((code *)puVar1[6] != (code *)0x0) &&
           (iVar4 = (*(code *)puVar1[6])(iVar2,*puVar1,puVar1[1]), iVar4 == 0)) break;
        puVar1 = (undefined4 *)puVar1[0xc];
      }
    }
  }
  return 0;
}

