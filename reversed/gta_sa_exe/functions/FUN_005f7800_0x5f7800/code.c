/*
 * Decompiled function
 * Entry address: 0x5f7800
 * Signature: undefined FUN_005f7800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: int[39] | int[39
 */

void FUN_005f7800(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iStack_a4;
  int iStack_a0;
  int aiStack_9c [39];
  
  iVar7 = *in_ECX;
  piVar1 = aiStack_9c + 1;
  iVar3 = 8;
  do {
    piVar1[-2] = 0;
    piVar1[-1] = 0;
    *piVar1 = -1;
    piVar1[1] = 0;
    *(undefined1 *)(piVar1 + 2) = 0;
    piVar1 = piVar1 + 5;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar4 = aiStack_9c;
  piVar1 = (int *)(iVar7 + 0xc);
  piVar6 = in_ECX + 0x53;
  iStack_a4 = 8;
  do {
    iVar7 = *piVar6;
    iVar3 = *piVar1;
    iVar2 = piVar6[1];
    piVar4[-1] = iVar7;
    *piVar4 = iVar2;
    if (iVar3 != iVar7) {
      iVar7 = 0;
      iVar2 = 0;
      piVar4[-1] = iVar3;
      piVar5 = in_ECX + 0x53;
      do {
        if (*piVar5 == iVar3) {
          iVar7 = in_ECX[iVar2 * 5 + 0x54];
          break;
        }
        iVar2 = iVar2 + 1;
        piVar5 = piVar5 + 5;
      } while (iVar2 < 8);
      *piVar4 = iVar7;
    }
    piVar1 = piVar1 + 1;
    piVar6 = piVar6 + 5;
    piVar4 = piVar4 + 5;
    iStack_a4 = iStack_a4 + -1;
  } while (iStack_a4 != 0);
  piVar1 = in_ECX + 0x54;
  iVar7 = 8;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      iVar3 = 0;
      piVar6 = &iStack_a0;
      do {
        if (*piVar6 == piVar1[-1]) {
          if (aiStack_9c[iVar3 * 5] != 0) goto LAB_005f78f4;
          break;
        }
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 5;
      } while (iVar3 < 8);
      (*(code *)**(undefined4 **)*piVar1)(1);
      piVar1[-1] = 0;
      *piVar1 = 0;
    }
LAB_005f78f4:
    piVar1 = piVar1 + 5;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      in_ECX[0x53] = iStack_a0;
      in_ECX[0x54] = aiStack_9c[0];
      in_ECX[0x58] = aiStack_9c[4];
      in_ECX[0x59] = aiStack_9c[5];
      in_ECX[0x5d] = aiStack_9c[9];
      in_ECX[0x5e] = aiStack_9c[10];
      in_ECX[0x62] = aiStack_9c[0xe];
      in_ECX[99] = aiStack_9c[0xf];
      in_ECX[0x67] = aiStack_9c[0x13];
      in_ECX[0x68] = aiStack_9c[0x14];
      in_ECX[0x6c] = aiStack_9c[0x18];
      in_ECX[0x6d] = aiStack_9c[0x19];
      in_ECX[0x71] = aiStack_9c[0x1d];
      in_ECX[0x72] = aiStack_9c[0x1e];
      in_ECX[0x76] = aiStack_9c[0x22];
      in_ECX[0x77] = aiStack_9c[0x23];
      return;
    }
  } while( true );
}

