/*
 * Decompiled function
 * Entry address: 0x50c910
 * Signature: undefined FUN_0050c910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00509760 @ 0x509760 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0050c910(int param_1,int param_2,float *param_3,undefined4 *param_4,undefined4 param_5,
                 undefined2 param_6,int param_7)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  if ((param_7 != 2) || (*(int *)(in_ECX + 0xb0) != 1)) {
    *(int *)(in_ECX + 0xb0) = param_7;
    if (param_2 == 0) {
      iVar3 = FUN_0056e0d0(0xffffffff,0);
      if (iVar3 == 0) {
        param_2 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      }
      else {
        param_2 = FUN_0056e0d0(0xffffffff,0);
      }
    }
    if (param_1 == 0) {
      *(undefined1 *)(in_ECX + 0x2c) = 1;
      cVar2 = FUN_00509760(param_4,param_3);
      if (cVar2 == '\0') {
        *(undefined4 *)(in_ECX + 0x944) = 0;
        *(undefined4 *)(in_ECX + 0x948) = 0;
        *(undefined4 *)(in_ECX + 0x94c) = 0;
      }
      else {
        *(undefined4 *)(in_ECX + 0x944) = *param_4;
        *(undefined4 *)(in_ECX + 0x948) = param_4[1];
        *(undefined4 *)(in_ECX + 0x94c) = param_4[2];
      }
    }
    else {
      piVar1 = (int *)(in_ECX + 0x958);
      if (*(int *)(in_ECX + 0x958) != 0) {
        FUN_00571a00(piVar1);
      }
      *piVar1 = param_1;
      FUN_00571b70(piVar1);
      *(undefined1 *)(in_ECX + 0x2c) = 0;
    }
    if (((*param_3 == 0.0) && (param_3[1] == 0.0)) && (param_3[2] == 0.0)) {
      *(undefined4 *)(in_ECX + 0x938) = 0;
      *(undefined4 *)(in_ECX + 0x93c) = 0;
      *(undefined4 *)(in_ECX + 0x940) = 0x40000000;
    }
    else {
      *(float *)(in_ECX + 0x938) = *param_3;
      *(float *)(in_ECX + 0x93c) = param_3[1];
      *(float *)(in_ECX + 0x940) = param_3[2];
    }
    piVar1 = (int *)(in_ECX + 0x95c);
    *(undefined4 *)(in_ECX + 0x950) = param_5;
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_2;
    FUN_00571b70(piVar1);
    *(undefined2 *)(in_ECX + 0xc38) = 0x2f;
    *(undefined2 *)(in_ECX + 0xc3c) = param_6;
    *(undefined1 *)(in_ECX + 0x2b) = 0;
    *(undefined1 *)(in_ECX + 0x32) = 1;
    FUN_0056e210(0xffffffff);
  }
  return;
}

