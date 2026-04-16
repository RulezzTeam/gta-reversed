/*
 * Decompiled function
 * Entry address: 0x7a6387
 * Signature: undefined FUN_007a6387(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_007a6387(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 auStack_38 [4];
  int aiStack_28 [4];
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puVar1 = (uint *)in_ECX[0x26];
  piStack_8 = (int *)puVar1[3];
  piVar2 = (int *)puVar1[2];
  piStack_14 = (int *)puVar1[4];
  uVar4 = *puVar1 & 0xffffff;
  piVar7 = piVar2 + uVar4;
  iVar3 = in_ECX[5];
  piStack_c = *(int **)(iVar3 + *piVar2 * 4);
  piVar6 = *(int **)(iVar3 + *piStack_14 * 4);
  piStack_18 = *(int **)(iVar3 + *piVar7 * 4);
  piStack_10 = piVar7;
  if (((*piVar6 == *piStack_c) && (piVar6[2] == piStack_c[2])) ||
     ((*piVar6 == *piStack_18 && (piVar6[2] == piStack_18[2])))) {
    iVar3 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],auStack_38,4,0,0);
    if (iVar3 < 0) {
      return;
    }
    piStack_c = (int *)0x0;
    if (piStack_8 != (int *)0x0) {
      iVar3 = in_ECX[5];
      piStack_18 = (int *)((int)piStack_14 - (int)aiStack_28);
      do {
        piVar7 = piStack_c;
        piVar6 = piStack_18 + (int)piStack_c;
        piStack_c = (int *)((int)piStack_c + 1);
        aiStack_28[(int)piVar7] =
             aiStack_28
             [*(int *)(*(int *)(iVar3 + *(int *)((int)aiStack_28 + (int)piVar6) * 4) + 0xc) + -4];
      } while (piStack_c < piStack_8);
    }
    FUN_007b3d6d(2,aiStack_28,piStack_8,piVar2,piStack_10,0,uVar4,0,0x1000000,0);
    uVar5 = 0x58;
    piVar6 = aiStack_28;
    piVar7 = piVar2;
    piVar8 = piStack_10;
  }
  else {
    piVar8 = (int *)0x0;
    uVar5 = 0xb;
    piVar6 = piVar2;
  }
  FUN_007b3d6d(uVar5,piStack_14,piStack_8,piVar6,piVar7,piVar8,uVar4,0,0,0);
  return;
}

