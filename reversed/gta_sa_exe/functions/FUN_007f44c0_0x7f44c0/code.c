/*
 * Decompiled function
 * Entry address: 0x7f44c0
 * Signature: undefined FUN_007f44c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080c470 @ 0x80c470 | (global)
 * CALLEE: FUN_0080aa80 @ 0x80aa80 | (global)
 * CALLEE: FUN_0080af60 @ 0x80af60 | (global)
 * CALLEE: FUN_008026e0 @ 0x8026e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * CALLEE: FUN_0080bf20 @ 0x80bf20 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * CALLEE: FUN_0080c520 @ 0x80c520 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007f44c0(int *param_1,int param_2,int *param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iStack_4010;
  undefined1 auStack_4008 [16388];
  undefined4 uStack_4;
  
  uStack_4 = 0x7f44ca;
  piVar5 = *(int **)(*param_3 + 0x18);
  if (piVar5 != (int *)0x0) {
    iStack_4010 = 1;
    if (1 < param_4) {
      do {
        if ((piVar5 == (int *)0x0) || (*(int *)(param_3[iStack_4010] + 0x18) == 0)) {
          iStack_4010 = 0x40;
          break;
        }
        iVar4 = 1 << ((byte)param_5 & 0x1f);
        iVar6 = 0;
        if (0 < iVar4) {
          piVar1 = piVar5;
          do {
            if (*piVar1 !=
                *(int *)((*(int *)(param_3[iStack_4010] + 0x18) - (int)piVar5) + (int)piVar1)) {
              iStack_4010 = 0x40;
              break;
            }
            iVar6 = iVar6 + 1;
            piVar1 = piVar1 + 1;
          } while (iVar6 < iVar4);
        }
        iStack_4010 = iStack_4010 + 1;
      } while (iStack_4010 < param_4);
    }
    if (iStack_4010 == param_4) {
      for (uVar3 = 1 << ((byte)*(undefined4 *)(*param_3 + 0xc) & 0x1f) & 0x3fffffff; uVar3 != 0;
          uVar3 = uVar3 - 1) {
        *param_1 = *piVar5;
        piVar5 = piVar5 + 1;
        param_1 = param_1 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(char *)param_1 = (char)*piVar5;
        piVar5 = (int *)((int)piVar5 + 1);
        param_1 = (int *)((int)param_1 + 1);
      }
      return 1;
    }
  }
  iVar4 = FUN_0080c470(auStack_4008);
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = 0;
  if (0 < param_4) {
    do {
      FUN_0080aa80(auStack_4008,param_3[iVar4],0x3f800000);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4);
  }
  FUN_0080af60(param_1,1 << ((byte)param_5 & 0x1f),auStack_4008);
  iVar4 = 0;
  if (0 < param_4) {
    do {
      iVar6 = param_3[iVar4];
      iVar2 = FUN_008026e0(*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8),param_5);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_008027a0(iVar2);
      FUN_0080bf20(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x10),
                   *(undefined4 *)(iVar2 + 0xc),0,auStack_4008,iVar6);
      *(int **)(iVar2 + 0x18) = param_1;
      param_3[iVar4] = iVar2;
      if (iVar6 != param_2) {
        FUN_00802740(iVar6);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4);
  }
  FUN_0080c520(auStack_4008);
  return 1;
}

