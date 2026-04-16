/*
 * Decompiled function
 * Entry address: 0x7cf240
 * Signature: undefined FUN_007cf240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_00809160 @ 0x809160 | (global)
 * CALLEE: FUN_00809240 @ 0x809240 | (global)
 * CALLEE: FUN_00809440 @ 0x809440 | (global)
 * CALLEE: FUN_00809530 @ 0x809530 | (global)
 * CALLEE: FUN_00809540 @ 0x809540 | (global)
 * CALLEE: FUN_008094b0 @ 0x8094b0 | (global)
 * CALLEE: FUN_00809510 @ 0x809510 | (global)
 * CALLEE: FUN_00809400 @ 0x809400 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 */

int * FUN_007cf240(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  iVar2 = FUN_007ed2d0(param_2,1,&uStack_c,&uStack_10);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  if (uStack_10 < *(uint *)(param_1 + 0xc)) {
    piVar3 = (int *)(**(code **)(param_1 + 0x2c))(iVar1);
    return piVar3;
  }
  iVar2 = FUN_007ec9d0(iVar1,&param_2,uStack_c);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)(**(code **)(DAT_00c97b24 + 0x134))(8,*(uint *)(param_1 + 4) | 0x30000);
  if (piVar3 == (int *)0x0) {
    uStack_8 = 0x1bf;
    uStack_4 = FUN_008088d0(0x80000013,8);
    FUN_00808820(&uStack_8);
    return (int *)0x0;
  }
  iVar2 = FUN_00809160(4,*(uint *)(param_1 + 4) | 0x30000);
  piVar3[1] = iVar2;
  if (iVar2 != 0) {
    *piVar3 = param_1;
    puVar4 = (undefined4 *)
             FUN_00809240(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 4) | 0x30000);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar3;
      if (param_2 == 0) {
        return piVar3;
      }
      while( true ) {
        param_2 = param_2 + -1;
        iVar2 = FUN_007ed2d0(iVar1,*(undefined4 *)(param_1 + 8),&uStack_c,&uStack_10);
        if ((iVar2 == 0) || (iVar2 = (**(code **)(param_1 + 0x28))(iVar1), iVar2 == 0)) break;
        piVar5 = (int *)FUN_00809240(piVar3[1],*(uint *)(*piVar3 + 4) | 0x30000);
        *piVar5 = iVar2;
        (**(code **)(*piVar3 + 0x18))(iVar2);
        (**(code **)(param_1 + 0x1c))(iVar2);
        if (param_2 == 0) {
          return piVar3;
        }
      }
      if (piVar3 == *(int **)(*piVar3 + 0x14)) {
        *(undefined4 *)(*piVar3 + 0x14) = 0;
      }
      iVar1 = *piVar3;
      piVar5 = (int *)FUN_00809530(*(undefined4 *)(iVar1 + 0x10));
      piVar6 = (int *)FUN_00809540(*(undefined4 *)(iVar1 + 0x10));
      do {
        if (piVar5 == piVar6) {
LAB_007cf428:
          puVar7 = (undefined4 *)FUN_00809540(piVar3[1]);
          for (puVar4 = (undefined4 *)FUN_00809530(piVar3[1]); puVar4 != puVar7; puVar4 = puVar4 + 1
              ) {
            (**(code **)(*piVar3 + 0x1c))(*puVar4);
          }
          FUN_00809440(piVar3[1]);
          (**(code **)(DAT_00c97b24 + 0x138))(piVar3);
          return (int *)0x0;
        }
        if (piVar3 == (int *)*piVar5) {
          iVar2 = FUN_008094b0(*(undefined4 *)(iVar1 + 0x10));
          piVar6 = (int *)FUN_00809510(*(undefined4 *)(iVar1 + 0x10),iVar2 + -1);
          *piVar5 = *piVar6;
          FUN_00809400(*(undefined4 *)(iVar1 + 0x10),1);
          goto LAB_007cf428;
        }
        piVar5 = piVar5 + 1;
      } while( true );
    }
    FUN_00809440(piVar3[1]);
  }
  (**(code **)(DAT_00c97b24 + 0x138))(piVar3);
  return (int *)0x0;
}

