/*
 * Decompiled function
 * Entry address: 0x79db62
 * Signature: undefined FUN_0079db62(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int | int
 */

int FUN_0079db62(void)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uStack_14;
  int iStack_10;
  uint uStack_8;
  
  uStack_8 = 0;
  if (*(int *)(in_ECX + 0x88) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(in_ECX + 0x144) + uStack_8 * 4);
      if (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1 & 0xff000000;
        if ((uVar2 != 0xe1000000) && (uVar2 != 0)) {
          uVar6 = *puVar1 & 0xffffff;
          iStack_10 = (-(uint)(uVar2 != 0x34000000) & uVar6) * 4;
          if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) +
                                 **(int **)(*(int *)(in_ECX + 0x14) +
                                           *(int *)(iStack_10 + puVar1[2]) * 4) * 4) + 5) & 1) != 0)
          {
            pvVar3 = operator_new(0x38);
            if (pvVar3 == (void *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = FUN_007851ab();
            }
            if (iVar4 == 0) {
              return -0x7ff8fff2;
            }
            iVar5 = FUN_00785202(uVar6 | 0x10000000,uVar6,uVar6,0);
            if ((iVar5 < 0) || (iVar5 = FUN_007854e4(), iVar5 < 0)) {
LAB_0079dcfd:
              FUN_00784bd1();
              return iVar5;
            }
            uStack_14 = 0;
            if (uVar6 != 0) {
              do {
                iVar5 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,uStack_14,0);
                *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4) + 0x20) = 0;
                *(int *)(*(int *)(iVar4 + 0x10) + uStack_14 * 4) = iVar5;
                *(undefined4 *)(*(int *)(iVar4 + 8) + uStack_14 * 4) =
                     *(undefined4 *)
                      (iStack_10 + *(int *)(*(int *)(*(int *)(in_ECX + 0x144) + uStack_8 * 4) + 8));
                uStack_14 = uStack_14 + 1;
                *(int *)(iStack_10 + *(int *)(*(int *)(*(int *)(in_ECX + 0x144) + uStack_8 * 4) + 8)
                        ) = iVar5;
                iStack_10 = iStack_10 + 4;
              } while (uStack_14 < uVar6);
            }
            puVar1 = (uint *)(in_ECX + 0x134);
            if (0x1ff < *puVar1) {
              iVar5 = -0x7ff8fff2;
              goto LAB_0079dcfd;
            }
            *(int *)(*(int *)(in_ECX + 0x140) + *puVar1 * 4) = iVar4;
            *puVar1 = *puVar1 + 1;
          }
        }
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < *(uint *)(in_ECX + 0x88));
  }
  return 0;
}

