/*
 * Decompiled function
 * Entry address: 0x502990
 * Signature: undefined FUN_00502990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

int FUN_00502990(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint unaff_EBP;
  int *unaff_ESI;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined4 uStack_20;
  int iStack_1c;
  int aiStack_18 [5];
  uint uStack_4;
  
  uStack_20 = 0;
  iStack_1c = 0;
  if (param_1 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,&iStack_1c);
  if (-1 < iVar1) {
    *(undefined2 *)(in_ECX + 0x20024) = 0;
    uStack_4 = 0;
    if (unaff_EBP != 0) {
      do {
        iVar1 = (**(code **)(*param_1 + 0x24))(param_1,uStack_4,&stack0xffffffd8);
        if (iVar1 < 0) break;
        uStack_20 = 0;
        iVar1 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,&uStack_20);
        if ((iVar1 < 0) ||
           (iVar1 = (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,aiStack_18), iVar1 < 0)) break;
        iVar2 = 4;
        bVar5 = true;
        piVar3 = &DAT_0085fb70;
        piVar4 = aiStack_18;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *piVar3 == *piVar4;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          *(undefined2 *)(iStack_1c + 0x20024) = (undefined2)uStack_20;
          break;
        }
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 8))(unaff_ESI);
        }
        uStack_4 = uStack_4 + 1;
        unaff_ESI = (int *)0x0;
      } while (uStack_4 < unaff_EBP);
    }
    if (*(short *)(iStack_1c + 0x20024) == 0) {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}

