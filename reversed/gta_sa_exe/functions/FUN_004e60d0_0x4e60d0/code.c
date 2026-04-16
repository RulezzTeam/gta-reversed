/*
 * Decompiled function
 * Entry address: 0x4e60d0
 * Signature: undefined FUN_004e60d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e46b0 @ 0x4e46b0 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004e4510 @ 0x4e4510 | (global)
 * CALLEE: thunk_FUN_0156d7a0 @ 0x4076a0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_004e5f10 @ 0x4e5f10 | (global)
 * CALLEE: FUN_004e5920 @ 0x4e5920 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_004e4a20 @ 0x4e4a20 | (global)
 * CALLEE: FUN_004e4840 @ 0x4e4840 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: float10 | float10
 */

short FUN_004e60d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  int param_6,char param_7,char param_8)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  short sVar7;
  float10 fVar8;
  undefined1 auStack_c [12];
  
  if (*(char *)(in_ECX + 0x90) == '\0') {
    return -1;
  }
  if (param_3 == 0) {
    return -1;
  }
  if ((DAT_00b613e6 == '\0') && (*(char *)(in_ECX + 0x9a) == '\0')) {
    if ((DAT_00b6f065 != '\0') && (cVar2 = FUN_004e46b0(param_2), cVar2 == '\0')) {
      return -1;
    }
    if (DAT_0096a8b0 != '\x02') {
      cVar2 = FUN_004d9c80(param_5);
      if ((cVar2 != '\0') && (param_1 == 0x34)) {
        if ((*(char *)(in_ECX + 0x99) != '\0') && ((char)param_6 == '\0')) {
          return -1;
        }
        if (*(char *)(in_ECX + 0x98) != '\0') {
          return -1;
        }
        sVar7 = (short)param_2;
        if ((0xac < sVar7) && (sVar7 < 0xb0)) {
          *(undefined2 *)(in_ECX + 0x92) = 4;
          *(undefined2 *)(in_ECX + 0x94) = 10;
          cVar2 = FUN_004e4510(param_2);
          if ((cVar2 == '\0') && ((param_7 == '\0' && (param_8 == '\0')))) {
            cVar2 = thunk_FUN_0156d7a0();
            if (cVar2 != '\0') {
              return -1;
            }
          }
          else if ((0xf < DAT_008e4cb8) && (DAT_00b6b98c != 0)) {
            return -1;
          }
          puVar6 = (undefined4 *)(DAT_00b6f03c + 0x30);
          if (DAT_00b6f03c == 0) {
            puVar6 = &DAT_00b6f02c;
          }
          if (*(int *)(param_3 + 0x14) == 0) {
            iVar5 = param_3 + 4;
          }
          else {
            iVar5 = *(int *)(param_3 + 0x14) + 0x30;
          }
          FUN_0040fe60(auStack_c,iVar5,puVar6);
          fVar8 = (float10)FUN_00406da0();
          if ((((fVar8 <= (float10)3600.0) && (sVar3 = FUN_004e5f10(param_2), -1 < sVar3)) &&
              (sVar3 < 5)) && (sVar4 = FUN_004e5920(param_2,&param_6), -1 < sVar4)) {
            piVar1 = (int *)(in_ECX + 0x114);
            if (*(int *)(in_ECX + 0x114) != 0) {
              FUN_00571a00(piVar1);
              *piVar1 = 0;
            }
            *piVar1 = param_3;
            FUN_00571b70(piVar1);
            FUN_004e4a20(param_2);
            param_6 = (int)*(char *)(DAT_00bd00f8 + 0x34);
            *(char *)(in_ECX + 0x9b) = param_8;
            *(char *)(in_ECX + 0x9c) = param_7;
            *(float *)(in_ECX + 0xac) = (float)param_6;
            *(short *)(in_ECX + 0xa8) = sVar3;
            *(undefined1 *)(in_ECX + 0x98) = 1;
            *(short *)(in_ECX + 0xb0) = sVar7;
            FUN_004e4840(param_4);
            return sVar4;
          }
        }
      }
      return -1;
    }
  }
  return -1;
}

