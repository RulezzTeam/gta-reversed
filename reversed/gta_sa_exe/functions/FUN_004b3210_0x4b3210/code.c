/*
 * Decompiled function
 * Entry address: 0x4b3210
 * Signature: undefined FUN_004b3210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004ad610 @ 0x4ad610 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

void FUN_004b3210(int param_1,float *param_2,char param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  int in_ECX;
  
  cVar4 = FUN_005df8f0();
  if (((cVar4 != '\0') && (DAT_0096916d != '\0')) && (*(int *)(in_ECX + 0xc) < 0x2f)) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x540);
  uVar5 = FUN_004ad610(param_1,param_2);
  *(undefined1 *)((int)param_2 + 9) = uVar5;
  if ((DAT_00969173 != '\0') &&
     (((iVar2 = *(int *)(in_ECX + 0xc), iVar2 == 0 || (iVar2 == 1)) || (iVar2 == 0x2e)))) {
    *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 0x540);
  }
  if (*(char *)((int)param_2 + 9) != '\0') {
LAB_004b338a:
    *(undefined1 *)(param_2 + 2) = 1;
    *param_2 = *(float *)(param_1 + 0x540);
    *(undefined4 *)(param_1 + 0x540) = 0;
    return;
  }
  if ((*(int *)(in_ECX + 0xc) == 0x36) && (*(char *)(in_ECX + 0x10) != '\0')) {
    *(undefined1 *)(param_2 + 2) = 0;
    fVar3 = *(float *)(param_1 + 0x540) - *(float *)(in_ECX + 4);
    if (fVar3 < 5.0) {
      fVar3 = 5.0;
    }
    *(float *)(param_1 + 0x540) = fVar3;
    *param_2 = fVar1 - fVar3;
    if (param_3 == '\0') {
      return;
    }
  }
  else {
    if (*(float *)(param_1 + 0x540) - *(float *)(in_ECX + 4) < 1.0) goto LAB_004b338a;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = *(float *)(in_ECX + 4);
    fVar1 = *(float *)(param_1 + 0x540) - *(float *)(in_ECX + 4);
    *(float *)(param_1 + 0x540) = fVar1;
    if (param_3 == '\0') {
      return;
    }
    if (*(int *)(in_ECX + 0xc) == 0x35) {
      FUN_005effe0(0x165,0,0x3f800000,0,0,0);
      return;
    }
    if ((5.0 <= *(float *)(in_ECX + 4)) || (fVar1 <= 10.0)) {
      FUN_005effe0(0x158,0,0x3f800000,0,0,0);
      return;
    }
  }
  FUN_005effe0(0x159,0,0x3f800000,0,0,0);
  return;
}

