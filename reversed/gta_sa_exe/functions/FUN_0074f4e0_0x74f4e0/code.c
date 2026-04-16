/*
 * Decompiled function
 * Entry address: 0x74f4e0
 * Signature: undefined FUN_0074f4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0074f4e0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int aiStack_100 [64];
  
  puVar1 = (undefined4 *)(DAT_00c9254c + 4 + DAT_00c97b24);
  puVar2 = (undefined4 *)*puVar1;
  do {
    if (puVar2 == puVar1) {
      return 0;
    }
    piVar3 = (int *)puVar2[-2];
    if ((*piVar3 & 0x1000000) == 0) {
      iVar5 = 0;
      piVar3 = (int *)piVar3[7];
      do {
        if (*piVar3 < 0) {
          if (param_1 == piVar3) goto LAB_0074f51c;
          piVar4 = (int *)aiStack_100[iVar5];
          iVar5 = iVar5 + -1;
        }
        else {
          piVar4 = (int *)piVar3[2];
          iVar5 = iVar5 + 1;
          aiStack_100[iVar5] = piVar3[3];
        }
        piVar3 = piVar4;
      } while (-1 < iVar5);
    }
    else if ((piVar3 <= param_1) && (param_1 < (int *)(puVar2[-1] + (int)piVar3))) {
LAB_0074f51c:
      return puVar2[-2];
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}

