/*
 * Decompiled function
 * Entry address: 0x1156589
 * Signature: undefined FUN_01156589(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166aa6 @ 0x1166aa6 | (global)
 * CALLEE: FUN_01166aa0 @ 0x1166aa0 | (global)
 * CALLEE: FUN_01166b18 @ 0x1166b18 | (global)
 * CALLEE: FUN_01156720 @ 0x1156720 | (global)
 * CALLEE: FUN_01156664 @ 0x1156664 | (global)
 * CALLEE: FUN_01166aac @ 0x1166aac | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[1024] | undefined1[1024
 * TYPE: undefined1 * | undefined1
 */

undefined8 FUN_01156589(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 in_EDX;
  undefined1 *puVar4;
  int *piVar5;
  undefined1 auStack_804 [1024];
  undefined1 auStack_404 [1024];
  
  if ((param_2 == 0x43444144) && (iVar1 = FUN_01166aa6(param_1), iVar1 == 0)) {
    auStack_404[0] = 0;
    iVar1 = FUN_01166aa0(param_1,auStack_404,0x400);
    if (iVar1 != 0) {
      for (piVar5 = (int *)&DAT_014bed88; *piVar5 != -1;
          piVar5 = (int *)((int)piVar5 + extraout_ECX_00 + 1)) {
        FUN_01166b18(piVar5,iVar1);
        uVar2 = FUN_01156720(auStack_404);
        iVar1 = FUN_01156664(auStack_404,uVar2,piVar5,extraout_ECX);
        if (iVar1 != 0) goto LAB_01156658;
        iVar1 = 0;
      }
      iVar1 = FUN_01166aac(param_1,auStack_804,0x400);
      if (iVar1 != 0) {
        puVar4 = auStack_804;
        uVar2 = FUN_01156720(puVar4);
        for (piVar5 = (int *)&DAT_014bed9f; *piVar5 != -1;
            piVar5 = (int *)((int)piVar5 + extraout_ECX_01 + 1)) {
          uVar3 = FUN_01166b18(piVar5,puVar4,uVar2);
          iVar1 = FUN_01156664(puVar4,uVar2,piVar5,uVar3);
          if (iVar1 != 0) break;
          uVar2 = 0;
        }
      }
    }
  }
LAB_01156658:
  return CONCAT44(in_EDX,1);
}

