/*
 * Decompiled function
 * Entry address: 0x14623ec
 * Signature: undefined FUN_014623ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_014622ec @ 0x14622ec | (global)
 * CALLEE: FUN_0146260c @ 0x146260c | (global)
 * CALLEE: FUN_0146239c @ 0x146239c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_014623ec(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  DAT_004273ac = 0;
  if (((param_2 == (int *)0x0) || (param_1 == 0)) || (*param_2 < 1)) {
    DAT_004273ac = 1;
    uVar1 = 0;
  }
  else {
    _memset(&uStack_8,0,4);
    uVar2 = FUN_014622ec();
    if (DAT_004273ac == 0) {
      uStack_8._1_1_ = (char)(uVar2 >> 8);
      if (uStack_8._1_1_ == -0x1c) {
        DAT_004273ac = 5;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x7e) {
        DAT_004273ac = 4;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x1f) {
        DAT_004273ac = 7;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x1d) {
        DAT_004273ac = 8;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x19) {
        DAT_004273ac = 9;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x18) {
        DAT_004273ac = 10;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x15) {
        DAT_004273ac = 0xb;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == '\x01') {
        iStack_c = 0;
        uStack_8 = uVar2;
        for (iStack_10 = 0; iStack_10 < (int)(uStack_8 & 0xff); iStack_10 = iStack_10 + 1) {
          for (iStack_14 = 0; iStack_14 < 0x10; iStack_14 = iStack_14 + 1) {
            FUN_0146260c(iStack_10,iStack_14,0);
            iVar3 = FUN_0146239c(uStack_20,uStack_1c,uStack_18);
            if (iVar3 == param_3) {
              if (iStack_c < *param_2) {
                puVar4 = (undefined4 *)(iStack_c * 0xc + param_1);
                *puVar4 = uStack_20;
                puVar4[1] = uStack_1c;
                puVar4[2] = uStack_18;
              }
              iStack_c = iStack_c + 1;
            }
          }
        }
        *param_2 = iStack_c;
        if (iStack_c == 0) {
          DAT_004273ac = 4;
          uVar1 = 0;
        }
        else {
          DAT_004273ac = 0;
          uVar1 = 1;
        }
      }
      else {
        DAT_004273ac = 6;
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

