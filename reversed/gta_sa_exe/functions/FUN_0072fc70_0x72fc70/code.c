/*
 * Decompiled function
 * Entry address: 0x72fc70
 * Signature: undefined FUN_0072fc70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2d20 @ 0x7f2d20 | (global)
 * CALLEE: FUN_007f2cf0 @ 0x7f2cf0 | (global)
 * CALLEE: FUN_007ee410 @ 0x7ee410 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_0072fc70(int param_1,undefined4 *param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  byte bStack_c;
  
  if (param_1 != 0) {
    uVar4 = FUN_007f2d20();
    FUN_007f2cf0(&iStack_18,uVar4);
    iVar1 = *(int *)(param_1 + 0x60);
    if (param_2 == (undefined4 *)0x0) {
      if ((bStack_c & 1) == 0) {
        iStack_20 = *(int *)(iVar1 + 0xc);
        iStack_1c = *(int *)(iVar1 + 0x10);
      }
      else {
        iStack_20 = iStack_18;
        iStack_1c = iStack_14;
      }
      uStack_24 = 0;
      uStack_28 = 0;
      param_2 = &uStack_28;
    }
    iVar2 = param_2[2];
    if ((*(int *)(iVar1 + 0xc) != iVar2) || (*(int *)(iVar1 + 0x10) != param_2[3])) {
      iVar3 = *(int *)(param_1 + 100);
      *(int *)(iVar3 + 0xc) = iVar2;
      *(int *)(iVar1 + 0xc) = iVar2;
      uVar4 = param_2[3];
      *(undefined4 *)(iVar3 + 0x10) = uVar4;
      *(undefined4 *)(iVar1 + 0x10) = uVar4;
    }
    if ((bStack_c & 1) == 0) {
      iVar1 = param_2[2];
      iVar2 = param_2[3];
      if (iVar2 < iVar1) {
        fStack_30 = param_3;
        fStack_2c = ((float)iVar2 * param_3) / (float)iVar1;
      }
      else {
        fStack_2c = param_3;
        fStack_30 = ((float)iVar1 * param_3) / (float)iVar2;
      }
    }
    else {
      fStack_2c = param_3 / param_4;
      fStack_30 = param_3;
    }
    FUN_007ee410(param_1,&fStack_30);
    DAT_00c17044 = param_2[2];
    DAT_00c17048 = param_2[3];
  }
  return;
}

