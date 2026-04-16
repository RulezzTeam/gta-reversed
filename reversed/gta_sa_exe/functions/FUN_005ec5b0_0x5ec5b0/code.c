/*
 * Decompiled function
 * Entry address: 0x5ec5b0
 * Signature: undefined FUN_005ec5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eab80 @ 0x5eab80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005ec5b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  
  iVar5 = param_1;
  piVar2 = (int *)in_ECX[0xc];
  do {
    if (piVar2 == (int *)in_ECX[0xd]) {
LAB_005ec600:
      piVar2 = (int *)in_ECX[4];
      while( true ) {
        if (piVar2 == (int *)in_ECX[5]) {
          uVar3 = (**(code **)(*in_ECX + 0x14))(iVar5);
          return uVar3;
        }
        if (*piVar2 == iVar5) break;
        piVar2 = piVar2 + 1;
      }
      piVar1 = (int *)in_ECX[5];
      piVar4 = piVar2 + 1;
      if (piVar4 != piVar1) {
        iVar5 = (int)piVar2 - (int)piVar4;
        do {
          *(int *)(iVar5 + (int)piVar4) = *piVar4;
          piVar4 = piVar4 + 1;
        } while (piVar4 != piVar1);
      }
      iVar5 = in_ECX[5];
      in_ECX[5] = iVar5 + -4;
      return CONCAT31((int3)((uint)(iVar5 + -4) >> 8),1);
    }
    if (*piVar2 == param_1) {
      FUN_005eab80(&param_1,piVar2 + 5,in_ECX[0xd],piVar2,param_1);
      in_ECX[0xd] = in_ECX[0xd] + -0x14;
      goto LAB_005ec600;
    }
    piVar2 = piVar2 + 5;
  } while( true );
}

