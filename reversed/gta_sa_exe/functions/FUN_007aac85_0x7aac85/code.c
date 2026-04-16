/*
 * Decompiled function
 * Entry address: 0x7aac85
 * Signature: undefined FUN_007aac85(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00771648 @ 0x771648 | (global)
 * CALLEE: FUN_0076fac6 @ 0x76fac6 | (global)
 * CALLEE: FUN_008247e0 @ 0x8247e0 | (global)
 * CALLEE: FUN_00783a03 @ 0x783a03 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_007aac85(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  void *pvVar3;
  uint uVar4;
  undefined1 auStack_3c [32];
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined4 uStack_10;
  void *pvStack_c;
  int iStack_8;
  
  uVar4 = 0;
  iStack_8 = 0;
  pvStack_c = (void *)0x0;
  if (*(int *)(in_ECX + 0xec) == 0) {
    return 0;
  }
  iVar2 = *(int *)(in_ECX + 0x128) + *(int *)(in_ECX + 0x148) + *(int *)(in_ECX + 0x14c);
  if (iVar2 != 0) {
    pvStack_c = operator_new(iVar2 * 4);
    if (pvStack_c == (void *)0x0) {
      iStack_8 = -0x7ff8fff2;
    }
    else {
      if (*(int *)(in_ECX + 0x70) != 0) {
        do {
          FUN_00821bb5(auStack_3c,"r_$Int%d",uVar4);
          iStack_8 = FUN_00771648(auStack_3c,uVar4,1);
          if (iStack_8 < 0) goto LAB_007aae2b;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(in_ECX + 0x70));
      }
      pvVar3 = pvStack_c;
      FUN_0076fac6(pvStack_c);
      iVar2 = *(int *)(in_ECX + 0x128) + *(int *)(in_ECX + 0x14c);
      FUN_0076fac6((void *)((int)pvVar3 + iVar2 * 4));
      uVar4 = iVar2 + *(int *)(in_ECX + 0x148);
      FUN_008247e0(pvVar3,uVar4,4,&LAB_00770fd3);
      uStack_1c = 1;
      uStack_1a = 3;
      uStack_18 = 1;
      uStack_16 = 4;
      uStack_14 = 1;
      uStack_12 = 0;
      uStack_10 = 0;
      param_2 = param_2 + param_3 * 0x14;
      param_3 = 0;
      if (uVar4 != 0) {
        do {
          piVar1 = (int *)((int)pvVar3 + param_3 * 4);
          iStack_8 = FUN_00783a03(*(undefined4 *)*piVar1,0xffffffff,7,param_2);
          if ((iStack_8 < 0) ||
             (iStack_8 = FUN_00783a03(&uStack_1c,0x10,6,param_2 + 0xc), iStack_8 < 0))
          goto LAB_007aae2b;
          if (*(int *)(*piVar1 + 0xc) != 0) {
            *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 1;
            iStack_8 = FUN_00783a03(*piVar1 + 0x10,0x10,7,param_2 + 0x10);
            if (iStack_8 < 0) goto LAB_007aae2b;
          }
          param_3 = param_3 + 1;
          *(undefined2 *)(param_2 + 4) = 2;
          *(undefined2 *)(param_2 + 6) = *(undefined2 *)(*piVar1 + 4);
          *(undefined2 *)(param_2 + 8) = 1;
          param_2 = param_2 + 0x14;
          pvVar3 = pvStack_c;
        } while (param_3 < uVar4);
      }
      iStack_8 = 0;
    }
  }
LAB_007aae2b:
                    /* WARNING: Subroutine does not return */
  _free(pvStack_c);
}

