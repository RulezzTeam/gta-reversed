/*
 * Decompiled function
 * Entry address: 0x74f610
 * Signature: undefined FUN_0074f610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00758bc0 @ 0x758bc0 | (global)
 * CALLEE: FUN_0074e150 @ 0x74e150 | (global)
 * CALLEE: FUN_0074eca0 @ 0x74eca0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_0074ed50 @ 0x74ed50 | (global)
 * TYPE: int * | int
 */

undefined4 FUN_0074f610(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int aiStack_100 [64];
  
  piVar1 = (int *)(DAT_00c9254c + 4 + DAT_00c97b24);
  piVar2 = (int *)*piVar1;
  do {
    if (piVar2 == piVar1) {
LAB_0074f670:
      iVar3 = 0;
      piVar1 = *(int **)(param_1 + 0x1c);
      if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
        do {
          if (*piVar1 < 0) {
            if (piVar1[0x1e] != 0) {
              FUN_00758bc0(piVar1[0x1e]);
              piVar1[0x1e] = 0;
            }
            piVar2 = (int *)aiStack_100[iVar3];
            iVar3 = iVar3 + -1;
          }
          else {
            piVar2 = (int *)piVar1[2];
            iVar3 = iVar3 + 1;
            aiStack_100[iVar3] = piVar1[3];
          }
          piVar1 = piVar2;
        } while (-1 < iVar3);
      }
      FUN_0074e150(param_1 + 0x10);
      iVar3 = *(int *)(param_1 + 0x1c);
      if ((*(byte *)(param_1 + 3) & 1) != 0) {
        if (iVar3 != 0) {
          FUN_0074eca0(iVar3);
        }
        FUN_00808740(&DAT_008d62d0,param_1);
        (**(code **)(DAT_00c97b24 + 0x138))(param_1);
        return 1;
      }
      if (iVar3 != 0) {
        FUN_0074ed50(iVar3);
      }
      FUN_00808740(&DAT_008d62d0,param_1);
      (**(code **)(DAT_00c97b24 + 0x138))(param_1);
      return 1;
    }
    if (piVar2[-2] == param_1) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9254c + DAT_00c97b24),piVar2 + -2);
      goto LAB_0074f670;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}

