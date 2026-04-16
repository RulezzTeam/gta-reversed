/*
 * Decompiled function
 * Entry address: 0x793448
 * Signature: undefined FUN_00793448(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0078219e @ 0x78219e | (global)
 * CALLEE: FUN_00825c29 @ 0x825c29 | (global)
 * CALLEE: FUN_0076e3b3 @ 0x76e3b3 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00793448(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char acStack_18 [15];
  undefined1 uStack_9;
  
  iVar6 = (int)param_1;
  if ((((param_1 != (undefined4 *)0x0) && (*(int *)((int)param_1 + 4) == 2)) &&
      (*(int *)((int)param_1 + 0x10) == 2)) &&
     (((param_2 != 0 && (*(int *)(param_2 + 4) == 2)) && (*(int *)(param_2 + 0x10) == 9)))) {
    pvVar4 = operator_new(0x30);
    if (pvVar4 == (void *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      param_1 = (undefined4 *)FUN_0078219e((int *)(param_2 + 0x10));
    }
    if (param_1 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)(iVar6 + 0x18);
      pcVar3 = *(char **)(param_2 + 0x18);
      FUN_00825c29(acStack_18,0x10,&DAT_0087ebbc,uVar2);
      pcVar5 = acStack_18;
      uStack_9 = 0;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar7 = pcVar3;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar5 = pcVar5 + (int)(pcVar7 + ((1 - (int)(pcVar3 + 1)) - (int)(acStack_18 + 1)));
      iVar6 = FUN_0076e3b3(pcVar5);
      if (iVar6 != 0) {
        FUN_00825c29(iVar6,pcVar5,&DAT_0087ebb4,uVar2,pcVar3);
        pcVar5[iVar6 + -1] = '\0';
        param_1[6] = iVar6;
        return param_1;
      }
      (**(code **)*param_1)(1);
    }
  }
  return (undefined4 *)0x0;
}

