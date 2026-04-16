/*
 * Decompiled function
 * Entry address: 0x1093600
 * Signature: undefined FUN_01093600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01093500 @ 0x1093500 | (global)
 * CALLEE: FUN_01093820 @ 0x1093820 | (global)
 * CALLEE: FUN_010935b0 @ 0x10935b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_01093600(int param_1,int *param_2,int param_3)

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
  
  DAT_01397a20 = 0;
  if (((param_2 == (int *)0x0) || (param_1 == 0)) || (*param_2 < 1)) {
    DAT_01397a20 = 1;
    uVar1 = 0;
  }
  else {
    _memset(&uStack_8,0,4);
    uVar2 = FUN_01093500();
    if (DAT_01397a20 == 0) {
      uStack_8._1_1_ = (char)(uVar2 >> 8);
      if (uStack_8._1_1_ == -0x1c) {
        DAT_01397a20 = 5;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x7e) {
        DAT_01397a20 = 4;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x1f) {
        DAT_01397a20 = 7;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x1d) {
        DAT_01397a20 = 8;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x19) {
        DAT_01397a20 = 9;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x18) {
        DAT_01397a20 = 10;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == -0x15) {
        DAT_01397a20 = 0xb;
        uVar1 = 0;
      }
      else if (uStack_8._1_1_ == '\x01') {
        iStack_c = 0;
        uStack_8 = uVar2;
        for (iStack_10 = 0; iStack_10 < (int)(uStack_8 & 0xff); iStack_10 = iStack_10 + 1) {
          for (iStack_14 = 0; iStack_14 < 0x10; iStack_14 = iStack_14 + 1) {
            FUN_01093820(iStack_10,iStack_14,0);
            iVar3 = FUN_010935b0(uStack_20,uStack_1c,uStack_18);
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
          DAT_01397a20 = 4;
          uVar1 = 0;
        }
        else {
          DAT_01397a20 = 0;
          uVar1 = 1;
        }
      }
      else {
        DAT_01397a20 = 6;
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

