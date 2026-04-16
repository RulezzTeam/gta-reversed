/*
 * Decompiled function
 * Entry address: 0x5c7df0
 * Signature: undefined FUN_005c7df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005c7df0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  piVar4 = param_1;
  puVar5 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c);
  param_1[0x55] = (int)puVar5;
  *puVar5 = &DAT_005c79e0;
  puVar5[1] = &LAB_005c7a50;
  *(undefined1 *)(puVar5 + 2) = 0;
  if (*(char *)((int)param_1 + 0xb3) != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  piVar6 = param_1 + 0xf;
  piVar1 = param_1 + 0x11;
  param_1 = (int *)0x0;
  if (0 < *piVar6) {
    piVar6 = (int *)(*piVar1 + 0xc);
    puVar5 = puVar5 + 3;
    do {
      iVar2 = piVar6[-1];
      iVar3 = piVar4[0x36];
      if ((iVar2 == iVar3) && (*piVar6 == piVar4[0x37])) {
        *puVar5 = &LAB_005c7c10;
      }
      else if (iVar2 * 2 == iVar3) {
        if (*piVar6 == piVar4[0x37]) {
          *puVar5 = &LAB_005c7c60;
        }
        else {
          if ((iVar2 * 2 != iVar3) || (*piVar6 * 2 - piVar4[0x37] != 0)) goto LAB_005c7ea7;
          *puVar5 = &LAB_005c7d10;
        }
      }
      else {
LAB_005c7ea7:
        if ((iVar3 % iVar2 == 0) && (piVar4[0x37] % *piVar6 == 0)) {
          *puVar5 = &LAB_005c7ae0;
        }
        else {
          *(undefined4 *)(*piVar4 + 0x14) = 0x26;
          (**(code **)*piVar4)(piVar4);
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      puVar5 = puVar5 + 1;
      piVar6 = piVar6 + 0x15;
    } while ((int)param_1 < piVar4[0xf]);
  }
  return;
}

