/*
 * Decompiled function
 * Entry address: 0x607560
 * Signature: undefined FUN_00607560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00605550 @ 0x605550 | (global)
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: FUN_00603af0 @ 0x603af0 | (global)
 * CALLEE: FUN_00606ba0 @ 0x606ba0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

int FUN_00607560(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int iVar6;
  float10 fVar7;
  
  fVar7 = (float10)FUN_00605550(param_4,0);
  fVar1 = (float)fVar7;
  iVar6 = 4;
  do {
    if (iVar6 == param_3) {
      return -1;
    }
    if (param_2 == -1) {
      if ((iVar6 != 2) || (*(int *)(param_4 + 0x598) != 6)) goto LAB_006075b0;
LAB_00607601:
      if ((0.0 < fVar1) || ((iVar6 == 4 && (fVar1 != 0.0)))) {
        *param_5 = param_4;
        *param_6 = iVar6;
        if (param_2 != -1) {
          return param_2;
        }
        if (*param_5 != 0) {
          cVar2 = FUN_00606ba0(param_1,iVar6,*param_5);
          if ((*param_6 != 4) || (uVar5 = DAT_008d2360, 0.0 <= fVar1)) {
            uVar5 = DAT_008d235c;
          }
          *in_ECX = DAT_00b7cb84;
          in_ECX[1] = uVar5;
          *(undefined1 *)(in_ECX + 2) = 1;
          if (cVar2 != '\0') {
            return *param_6;
          }
        }
      }
    }
    else if (param_2 == iVar6) {
LAB_006075b0:
      uVar3 = FUN_00608970(iVar6);
      uVar4 = FUN_00608830(*(undefined4 *)(param_4 + 0x598));
      if (((uVar3 & uVar4) != 0) ||
         ((cVar2 = FUN_00441c10(), cVar2 != '\0' &&
          (cVar2 = FUN_00603af0(param_1,param_4), cVar2 != '\0')))) goto LAB_00607601;
    }
    iVar6 = iVar6 + -1;
    if (iVar6 < 0) {
      return -1;
    }
  } while( true );
}

