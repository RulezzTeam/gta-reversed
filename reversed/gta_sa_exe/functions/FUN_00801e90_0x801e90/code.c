/*
 * Decompiled function
 * Entry address: 0x801e90
 * Signature: undefined FUN_00801e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

int * FUN_00801e90(int *param_1,code *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  
  uVar2 = param_1[2];
  piVar5 = (int *)param_1[4];
  if ((int *)param_1[4] == param_1 + 4) {
    return param_1;
  }
  do {
    piVar3 = (int *)(**(code **)(DAT_00c97b24 + 0x134))(uVar2,0x10000);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar6 = piVar5 + 2;
    piVar8 = piVar3;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar8 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
    }
    for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)piVar8 = (char)*piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
      piVar8 = (int *)((int)piVar8 + 1);
    }
    uVar4 = 0;
    piVar6 = (int *)*piVar5;
    if (uVar2 != 0) {
      do {
        bVar1 = *(byte *)(uVar4 + (int)piVar3);
        if (bVar1 != 0) {
          uVar7 = 0;
          do {
            if ((bVar1 & (byte)(0x80 >> ((byte)uVar7 & 0x1f))) != 0) {
              (*param_2)(((int)piVar5 + uVar2 + param_1[3] + 7 & ~(param_1[3] - 1U)) +
                         (uVar7 + uVar4 * 8) * *param_1,param_3);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 8);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
    (**(code **)(DAT_00c97b24 + 0x138))(piVar3);
    piVar5 = piVar6;
  } while (piVar6 != param_1 + 4);
  return param_1;
}

