/*
 * Decompiled function
 * Entry address: 0x7ff8c0
 * Signature: undefined FUN_007ff8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (register, 0x14, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * | undefined
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 */

void FUN_007ff8c0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_2;
  pcVar3 = (code *)0x0;
  switch(*(undefined4 *)(*param_2 + 0x18 + DAT_00b4e9e0)) {
  case 0x15:
    pcVar3 = (code *)&LAB_007ffdf0;
    break;
  case 0x16:
    pcVar3 = (code *)&LAB_007ffd90;
    break;
  case 0x17:
    pcVar3 = (code *)&LAB_007ffc10;
    break;
  case 0x18:
    pcVar3 = (code *)&LAB_007ffbe0;
    break;
  case 0x19:
    pcVar3 = (code *)&LAB_007ffc70;
    break;
  case 0x1a:
    pcVar3 = (code *)&LAB_007ffcb0;
    break;
  case 0x1b:
    pcVar3 = (code *)&LAB_007ffd30;
    break;
  case 0x1c:
    pcVar3 = (code *)&LAB_007ffe70;
    break;
  case 0x1d:
    pcVar3 = (code *)&LAB_007ffd00;
    break;
  case 0x1e:
    pcVar3 = (code *)&LAB_007ffd60;
    break;
  case 0x20:
  case 0x3f:
    pcVar3 = (code *)&LAB_007ffe20;
    break;
  case 0x21:
  case 0x3e:
    pcVar3 = (code *)&LAB_007ffdb0;
    break;
  case 0x32:
    pcVar3 = (code *)&LAB_007ffe50;
    break;
  case 0x33:
    pcVar3 = (code *)&LAB_007ffec0;
    break;
  case 0x34:
    pcVar3 = (code *)&LAB_007ffe90;
    break;
  case 0x3c:
  case 0x75:
    pcVar3 = (code *)&LAB_007ffdd0;
    break;
  case 0x3d:
    pcVar3 = (code *)&LAB_007ffc40;
    break;
  case 0x51:
    pcVar3 = FUN_007ffee0;
  }
  switch(param_2[5]) {
  case 4:
  case 8:
    piVar1 = param_2 + 4;
    param_2 = (int *)0x0;
    if (0 < *piVar1) {
      do {
        puVar4 = (undefined1 *)(piVar2[6] * (int)param_2 + piVar2[1]);
        iStack_8 = piVar2[3];
        iVar7 = *(int *)(param_1 + 0x10) * (int)param_2 + *(int *)(param_1 + 0x14);
        do {
          (*pcVar3)(iVar7,*puVar4);
          puVar4 = puVar4 + 1;
          iVar7 = iVar7 + 4;
          iStack_8 = iStack_8 + -1;
        } while (iStack_8 != 0);
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < piVar2[4]);
      return;
    }
    break;
  default:
    iStack_8 = 1;
    uStack_4 = FUN_008088d0(0x8000000c);
    FUN_00808820(&iStack_8);
    break;
  case 0x10:
    piVar1 = param_2 + 4;
    param_2 = (int *)0x0;
    if (0 < *piVar1) {
      do {
        puVar5 = (undefined2 *)(piVar2[6] * (int)param_2 + piVar2[1]);
        iStack_8 = piVar2[3];
        iVar7 = *(int *)(param_1 + 0x10) * (int)param_2 + *(int *)(param_1 + 0x14);
        do {
          (*pcVar3)(iVar7,*puVar5);
          puVar5 = puVar5 + 1;
          iVar7 = iVar7 + 4;
          iStack_8 = iStack_8 + -1;
        } while (iStack_8 != 0);
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < piVar2[4]);
      return;
    }
    break;
  case 0x20:
    piVar1 = param_2 + 4;
    param_2 = (int *)0x0;
    if (0 < *piVar1) {
      do {
        puVar6 = (undefined4 *)(piVar2[6] * (int)param_2 + piVar2[1]);
        iVar7 = *(int *)(param_1 + 0x10) * (int)param_2 + *(int *)(param_1 + 0x14);
        iStack_8 = piVar2[3];
        do {
          (*pcVar3)(iVar7,*puVar6);
          puVar6 = puVar6 + 1;
          iVar7 = iVar7 + 4;
          iStack_8 = iStack_8 + -1;
        } while (iStack_8 != 0);
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < piVar2[4]);
      return;
    }
  }
  return;
}

