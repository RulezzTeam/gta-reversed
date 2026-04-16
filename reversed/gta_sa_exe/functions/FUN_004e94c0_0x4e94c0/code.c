/*
 * Decompiled function
 * Entry address: 0x4e94c0
 * Signature: undefined FUN_004e94c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_004e94c0(char param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar5 = (int)param_1;
  if (*(int *)(&DAT_008c8fb0 + iVar5 * 8) == 0x782) {
    return -1;
  }
LAB_004e94e1:
  iVar1 = FUN_004d9c10(*(undefined4 *)(&DAT_008c8fb0 + iVar5 * 8),
                       *(undefined4 *)(&DAT_008c8fb4 + iVar5 * 8));
  if ((param_1 == '\x06') && (iVar1 == 0x44c)) goto code_r0x004e9508;
  goto LAB_004e9522;
code_r0x004e9508:
  fVar7 = (float10)FUN_00558e40(0x152);
  if (fVar7 != (float10)0.0) {
LAB_004e9522:
    iVar4 = 0;
    iVar6 = (*(int *)(&DAT_008c8fb4 + iVar5 * 8) - *(int *)(&DAT_008c8fb0 + iVar5 * 8)) + -1;
    piVar2 = &DAT_00b62980 + iVar5 * 8;
    while( true ) {
      iVar3 = 8;
      if (iVar6 < 9) {
        iVar3 = iVar6;
      }
      if (iVar3 <= iVar4) {
        return iVar1;
      }
      if (iVar1 == *piVar2) break;
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    }
  }
  goto LAB_004e94e1;
}

