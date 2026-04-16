/*
 * Decompiled function
 * Entry address: 0x4e50e0
 * Signature: undefined FUN_004e50e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005effa0 @ 0x5effa0 | (global)
 * CALLEE: FUN_005eff50 @ 0x5eff50 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_004e37f0 @ 0x4e37f0 | (global)
 * CALLEE: FUN_004e3a00 @ 0x4e3a00 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_004e50e0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined1 auStack_c [12];
  
  if (DAT_00b613e6 != '\0') {
    return 0;
  }
  if ((*(char *)(param_1 + 0x32e) == '\0') && (*(char *)(param_1 + 0x32d) == '\0')) {
    if ((*(char *)(param_2 + 0x32e) == '\0') &&
       (((*(char *)(param_2 + 0x32d) == '\0' && (DAT_00b613fd == '\0')) && (DAT_00b613fc == '\0'))))
    {
      sVar2 = (**(code **)(*(int *)(param_1 + 0x294) + 0x10))();
      sVar3 = (**(code **)(*(int *)(param_2 + 0x294) + 0x10))();
      if (sVar2 != sVar3) {
        cVar1 = FUN_005effa0();
        if (cVar1 != '\0') {
          cVar1 = FUN_005effa0();
          if (cVar1 != '\0') {
            cVar1 = FUN_005eff50();
            if (cVar1 == '\0') {
              cVar1 = FUN_005eff50();
              iVar5 = DAT_00b6f03c;
              if (cVar1 == '\0') {
                puVar6 = (undefined4 *)(DAT_00b6f03c + 0x30);
                if (DAT_00b6f03c == 0) {
                  puVar6 = &DAT_00b6f02c;
                }
                if (*(int *)(param_1 + 0x14) == 0) {
                  iVar4 = param_1 + 4;
                }
                else {
                  iVar4 = *(int *)(param_1 + 0x14) + 0x30;
                }
                FUN_0040fe60(auStack_c,iVar4,puVar6);
                fVar7 = (float10)FUN_00406da0();
                if (fVar7 <= (float10)1600.0) {
                  puVar6 = (undefined4 *)(iVar5 + 0x30);
                  if (iVar5 == 0) {
                    puVar6 = &DAT_00b6f02c;
                  }
                  if (*(int *)(param_2 + 0x14) == 0) {
                    iVar5 = param_2 + 4;
                  }
                  else {
                    iVar5 = *(int *)(param_2 + 0x14) + 0x30;
                  }
                  FUN_0040fe60(auStack_c,iVar5,puVar6);
                  fVar7 = (float10)FUN_00406da0();
                  if (fVar7 <= (float10)1600.0) {
                    cVar1 = FUN_004e37f0();
                    if (cVar1 != '\0') {
                      DAT_00b613fd = 1;
                      DAT_00b61410 = param_1;
                      DAT_00b6140c = param_2;
                      FUN_004e3a00();
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

