/*
 * Decompiled function
 * Entry address: 0x789a92
 * Signature: undefined FUN_00789a92(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784ecf @ 0x784ecf | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00785a61 @ 0x785a61 | (global)
 * TYPE: int | int
 */

int FUN_00789a92(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  
  if (param_2 == 0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    in_ECX[0xb] = param_2;
    in_ECX[0xc] = param_3;
    in_ECX[0xd] = param_4;
    in_ECX[10] = param_1;
    in_ECX[0xe] = 0;
    in_ECX[0xf] = 0;
    in_ECX[0x10] = 0;
    iVar1 = FUN_00784ecf(&DAT_0087b124,0,0xffffffff,4);
    in_ECX[0x13] = iVar1;
    iVar1 = FUN_00784ecf(&DAT_00879a40,0x189,0xffffffff,4);
    in_ECX[0x14] = iVar1;
    iVar1 = FUN_00784ecf(&DAT_00879a94,0x129,0xffffffff,4);
    in_ECX[0x15] = iVar1;
    iVar1 = FUN_00784ecf(&DAT_00879a98,0x29,0xffffffff,4);
    in_ECX[0x16] = iVar1;
    iVar1 = FUN_00784ecf(&DAT_00879a38,0x32,0xffffffff,4);
    in_ECX[0x17] = iVar1;
    iVar1 = FUN_00784ecf(&DAT_0085a53c,3,0xffffffff,4);
    in_ECX[0x18] = iVar1;
    iVar1 = FUN_00784ecf(&DAT_00863a2c,6,0xffffffff,4);
    in_ECX[0x19] = iVar1;
    iVar1 = FUN_00784ecf(&DAT_00879a5c,0x169,0xffffffff,4);
    in_ECX[0x1a] = iVar1;
    if (in_ECX[1] == 8) {
      piVar2 = in_ECX + 0x1b;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar2 = 0;
        piVar2 = piVar2 + 1;
      }
      iVar1 = (**(code **)(*in_ECX + 0x10))();
      if ((-1 < iVar1) && (iVar1 = FUN_00785a61(0), -1 < iVar1)) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = -0x7ff8fff2;
    }
  }
  return iVar1;
}

