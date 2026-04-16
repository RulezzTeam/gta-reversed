/*
 * Decompiled function
 * Entry address: 0x5ddeb0
 * Signature: undefined FUN_005ddeb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005ddeb0 @ 0x5ddeb0 | (global)
 * TYPE: int * | int
 * TYPE: byte * | byte
 * TYPE: float | float
 * TYPE: char | char
 */

int FUN_005ddeb0(int param_1)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iStack_8;
  
  iStack_8 = -1;
  if ((((param_1 != 0) && (cVar4 = FUN_005df8f0(), cVar4 == '\0')) &&
      (iVar5 = *(int *)(param_1 + 0x598), iVar5 != 6)) &&
     (((iVar5 != 0x12 && (iVar5 != 0x13)) &&
      ((iVar5 < 0x18 && (*(char *)(param_1 + 0x484) != '\x02')))))) {
    piVar6 = (int *)(in_ECX + 0x7ac);
    iVar5 = 5;
    piVar7 = piVar6;
    do {
      if ((*piVar7 != 0) && (fVar2 = *(float *)(*piVar7 + 0x540), fVar2 < 0.0 != (fVar2 == 0.0))) {
        FUN_00571a00(piVar7);
        *piVar7 = 0;
      }
      piVar7 = piVar7 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (*(float *)(param_1 + 0x540) < 0.0 == (*(float *)(param_1 + 0x540) == 0.0)) {
      iVar5 = 0;
      while (((*piVar6 == 0 && (iVar3 = iVar5, iStack_8 == -1)) ||
             (iVar3 = iStack_8, *piVar6 != param_1))) {
        iStack_8 = iVar3;
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 1;
        if (4 < iVar5) {
          if (iStack_8 != -1) {
            piVar7 = (int *)(in_ECX + 0x7ac + iStack_8 * 4);
            *piVar7 = param_1;
            FUN_00571b70(piVar7);
            *(uint *)(param_1 + 0x478) = *(uint *)(param_1 + 0x478) | 0x800;
            *(int *)(param_1 + 0x54c) = DAT_00b7cb84 + 300000;
            *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) | 0x40;
            *(undefined4 *)(param_1 + 0x790) = 0x3e99999a;
            if (*(int *)(param_1 + 0x58c) != 0) {
              *(undefined2 *)(*(int *)(param_1 + 0x58c) + 0x4a6) = 0xff;
              pbVar1 = (byte *)(*(int *)(param_1 + 0x58c) + 0x42c);
              *pbVar1 = *pbVar1 | 0x40;
            }
            if (*(int *)(in_ECX + 0x7a8) != 0) {
              FUN_005ddeb0(param_1);
            }
          }
          return iStack_8;
        }
      }
      return iVar5;
    }
  }
  return -1;
}

