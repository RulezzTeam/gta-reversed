/*
 * Decompiled function
 * Entry address: 0x1155749
 * Signature: undefined FUN_01155749(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01155601 @ 0x1155601 | (global)
 * CALLEE: FUN_01155707 @ 0x1155707 | (global)
 * CALLEE: FUN_01166ae8 @ 0x1166ae8 | (global)
 * CALLEE: ? @ (ram, 0x141c730, 4) | (global)
 * CALLEE: FUN_01155804 @ 0x1155804 | (global)
 * CALLEE: FUN_01166b18 @ 0x1166b18 | (global)
 * CALLEE: FUN_0115435f @ 0x115435f | (global)
 * CALLEE: FUN_011557fd @ 0x11557fd | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int * | int
 */

void FUN_01155749(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int extraout_ECX;
  undefined4 in_EDX;
  uint extraout_EDX;
  undefined4 unaff_ESI;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  uint uStack_14;
  int *piStack_10;
  uint uStack_8;
  
  bVar6 = (undefined1 *)0xf < &stack0xfffffffc;
  FUN_01155601();
  if (bVar6) {
    uStack_14 = 0;
    uStack_8 = 0x1000;
    iVar1 = FUN_01155707();
    if (iVar1 != 0) {
      while (piVar2 = (int *)FUN_01166ae8(0,uStack_8,0x1000,4), piVar2 != (int *)0x0) {
        piStack_10 = piVar2;
        iVar1 = (*DAT_0141c730)(0xb,piVar2,uStack_8,&uStack_14);
        if (iVar1 == 0) {
          iVar1 = *piStack_10;
          piVar2 = piStack_10 + 1;
          goto LAB_01155835;
        }
        uVar3 = uStack_14;
        if (uStack_14 == 0) {
          uVar3 = uStack_8 << 1;
        }
        if (uVar3 % 0x1000 != 0) {
          uVar3 = uVar3 + (0x1000 - uVar3 % 0x1000);
        }
        uStack_8 = uVar3;
        FUN_01155804();
      }
    }
  }
LAB_011557e8:
  FUN_01155804();
  return;
LAB_01155835:
  if ((char)piVar2[7] == '\0') goto LAB_01155890;
  piVar5 = param_1 + 7;
  if (param_2 < 0x1c) goto LAB_011557e8;
  *param_1 = piVar2[2];
  param_1[1] = piVar2[3];
  param_1[2] = (uint)*(ushort *)((int)piVar2 + 0x1a) + (int)piVar5;
  param_1[3] = (int)piVar5;
  piVar4 = piVar2 + 7;
  uVar3 = FUN_01166b18(piVar4,param_2,piVar2,piVar5);
  if (param_2 < uVar3) {
    FUN_011557fd(unaff_ESI,in_EDX);
    return;
  }
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar5 = (char)*piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
    piVar5 = (int *)((int)piVar5 + 1);
  }
  param_1 = (int *)((int)piVar5 + 1);
  FUN_0115435f();
  *(int **)(extraout_ECX + -0xc) = param_1;
  piVar2 = piVar2 + 0x47;
  iVar1 = extraout_ECX;
  param_2 = extraout_EDX;
  goto LAB_01155835;
LAB_01155890:
  *(undefined4 *)(iVar1 + -0xc) = 0;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  goto LAB_011557e8;
}

