/*
 * Decompiled function
 * Entry address: 0x4da070
 * Signature: undefined FUN_004da070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_004da070(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  uStack_4 = 0x3f800000;
  switch(param_1) {
  case 0x7b:
    uVar2 = 0x33;
    break;
  case 0x7c:
    uVar2 = 0x44;
    break;
  case 0x7d:
    uVar2 = 0x38;
    uStack_4 = 0x3f400000;
    break;
  case 0x7e:
    uVar2 = 0x38;
    break;
  case 0x7f:
    uVar2 = FUN_004d9c10(0xf,0x12);
    break;
  case 0x80:
    uVar2 = FUN_004d9c10(0xf,0x12);
    uStack_4 = 0x3f0f5c29;
    break;
  default:
    goto switchD_004da08f_default;
  }
  FUN_004efe50(2,uVar2,in_ECX,*param_2,param_2[1],param_2[2],
               (float)(int)*(char *)(DAT_00bd00f8 + param_1),0x3fc00000,uStack_4,0x3f800000,0,0,0,0)
  ;
  if (param_3 != 0) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
    fVar1 = (float)(DAT_00b7cb84 + param_3);
    if (DAT_00b7cb84 + param_3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x18) = fVar1;
    *(int *)(in_ECX + 0x14) = param_1;
    *(undefined2 *)(in_ECX + 0x5e) = 4;
  }
  FUN_004efb10(in_ECX + 8);
switchD_004da08f_default:
  return;
}

