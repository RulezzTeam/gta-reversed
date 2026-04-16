/*
 * Decompiled function
 * Entry address: 0x7a126a
 * Signature: undefined FUN_007a126a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 */

undefined4 FUN_007a126a(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int aiStack_58 [18];
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piVar6 = aiStack_58;
  for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = (int)&DAT_01010101;
    piVar6 = piVar6 + 1;
  }
  if (*(int *)(in_ECX + 0x88) != 0) {
    piStack_c = aiStack_58;
    piStack_8 = *(int **)(in_ECX + 0x144);
    iStack_10 = *(int *)(in_ECX + 0x88);
    do {
      puVar1 = (uint *)*piStack_8;
      if ((puVar1 != (uint *)0x0) && (uVar5 = *puVar1, uVar5 != 0)) {
        if ((uVar5 & 0xff000000) == 0xe1000000) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 & 0xffffff;
        }
        if (uVar5 < puVar1[1]) {
          iVar4 = *(int *)(in_ECX + 0x14);
          piVar6 = (int *)(puVar1[2] + uVar5 * 4);
          iVar3 = puVar1[1] - uVar5;
          do {
            piVar2 = *(int **)(iVar4 + *piVar6 * 4);
            if ((*piVar2 == *(int *)(in_ECX + 0x60)) && ((uint)piVar2[3] < 3)) {
              aiStack_58[piVar2[2] + piVar2[3] + piVar2[2] * 2] = 0;
            }
            piVar6 = piVar6 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        piVar2 = piStack_c;
        piVar6 = piStack_c + 1;
        *piStack_c = 0;
        *piVar6 = 0;
        piVar2[2] = 0;
      }
      piStack_8 = piStack_8 + 1;
      piStack_c = piStack_c + 3;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  iVar4 = 0;
  uVar5 = 0;
  do {
    if (aiStack_58[uVar5] != 0) {
      if (*(int *)(param_2 + (uVar5 / 3) * 4) == 0) {
        iVar3 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),uVar5 / 3,uVar5 % 3,0);
        *(int *)(param_1 + iVar4 * 4) = iVar3;
        if (iVar3 == -1) {
          return 0x8007000e;
        }
        *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar3 * 4) + 0x20) = 0;
        iVar4 = iVar4 + 1;
        if (iVar4 == param_3) {
          return 0;
        }
      }
    }
    uVar5 = uVar5 + 1;
    if (0x11 < uVar5) {
      FUN_007899a1();
      return 0x80004005;
    }
  } while( true );
}

