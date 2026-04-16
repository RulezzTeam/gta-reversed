/*
 * Decompiled function
 * Entry address: 0x44f460
 * Signature: undefined FUN_0044f460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0044f2c0 @ 0x44f2c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 */

void FUN_0044f460(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,uint param_9,
                 int param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 unaff_retaddr;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_1c;
  uint uStack_18;
  float fStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  uint uStack_4;
  
  uStack_1c = param_6;
  uStack_18 = CONCAT22(uStack_18._2_2_,0xffff);
  iStack_30 = 0x44f48f;
  uStack_c = FUN_00821b40();
  uStack_c = ((int)uStack_c < 1) - 1 & uStack_c;
  if (6 < (int)uStack_c) {
    uStack_c = 7;
  }
  uVar1 = uStack_c;
  iStack_30 = 0x44f4c3;
  uStack_10 = FUN_00821b40();
  uStack_10 = ((int)uStack_10 < 1) - 1 & uStack_10;
  if (6 < (int)uStack_10) {
    uStack_10 = 7;
  }
  uStack_4 = uVar1 + 1;
  iStack_8 = uStack_10 + 1;
  iStack_30 = param_11;
  iStack_34 = param_10;
  uStack_38 = param_9;
  iStack_3c = param_7;
  puStack_40 = &uStack_1c;
  uStack_44 = param_5;
  fStack_48 = param_4;
  FUN_0044f2c0(&uStack_18,uVar1 + uStack_10 * 8,param_2,param_3);
  if (fStack_14 < fStack_48) {
    uStack_4 = iStack_3c - 1;
    iStack_8 = iStack_30;
    iStack_34 = 1;
    uStack_10 = uStack_38;
    uStack_38 = iStack_3c - uStack_38;
    do {
      if ((-1 < (int)(uStack_10 - 1)) && ((int)(uStack_10 - 1) < 8)) {
        iVar2 = uStack_38 + iStack_8;
        uStack_18 = uStack_4;
        iStack_3c = iVar2;
        if ((int)uStack_4 <= iVar2) {
          do {
            if ((-1 < (int)uStack_18) && ((int)uStack_18 < 8)) {
              FUN_0044f2c0(&uStack_44,(uStack_10 - 1) + uStack_18 * 8,unaff_EBP,unaff_EBX,uStack_1c,
                           param_5,&fStack_48,param_7,param_9,param_10,unaff_retaddr);
              iVar2 = iStack_3c;
            }
            uStack_18 = uStack_18 + 1;
          } while ((int)uStack_18 <= iVar2);
        }
      }
      if ((-1 < iStack_8) && (iStack_8 < 8)) {
        iVar2 = iStack_8 + uStack_38;
        uStack_18 = uStack_4;
        iStack_3c = iVar2;
        if ((int)uStack_4 <= iVar2) {
          do {
            if ((-1 < (int)uStack_18) && ((int)uStack_18 < 8)) {
              FUN_0044f2c0(&uStack_44,iStack_8 + uStack_18 * 8,unaff_EBP,unaff_EBX,uStack_1c,param_5
                           ,&fStack_48,param_7,param_9,param_10,unaff_retaddr);
              iVar2 = iStack_3c;
            }
            uStack_18 = uStack_18 + 1;
          } while ((int)uStack_18 <= iVar2);
        }
      }
      if (((-1 < (int)uStack_4) && ((int)uStack_4 < 8)) &&
         (uStack_18 = uStack_10, (int)uStack_10 < iStack_8)) {
        do {
          if ((-1 < (int)uStack_18) && ((int)uStack_18 < 8)) {
            FUN_0044f2c0(&uStack_44,uStack_18 + uStack_4 * 8,unaff_EBP,unaff_EBX,uStack_1c,param_5,
                         &fStack_48,param_7,param_9,param_10,unaff_retaddr);
          }
          uStack_18 = uStack_18 + 1;
        } while ((int)uStack_18 < iStack_8);
      }
      iStack_3c = uStack_38 + iStack_8;
      if (((-1 < iStack_3c) && (iStack_3c < 8)) &&
         (uStack_18 = uStack_10, (int)uStack_10 < iStack_8)) {
        do {
          if ((-1 < (int)uStack_18) && ((int)uStack_18 < 8)) {
            FUN_0044f2c0(&uStack_44,uStack_18 + iStack_3c * 8,unaff_EBP,unaff_EBX,uStack_1c,param_5,
                         &fStack_48,param_7,param_9,param_10,unaff_retaddr);
          }
          uStack_18 = uStack_18 + 1;
        } while ((int)uStack_18 < iStack_8);
      }
      fStack_14 = fStack_14 + 750.0;
      if (fStack_48 < fStack_14) break;
      iStack_34 = iStack_34 + 1;
      uStack_4 = uStack_4 - 1;
      uStack_10 = uStack_10 - 1;
      iStack_8 = iStack_8 + 1;
    } while (iStack_34 < 5);
  }
  if ((char)unaff_retaddr == '\0') {
    iVar2 = 0x40;
    do {
      FUN_0044f2c0(&uStack_44,iVar2,unaff_EBP,unaff_EBX,uStack_1c,param_5,&fStack_48,param_7,param_9
                   ,param_10,0);
      iVar2 = iVar2 + 1;
    } while ((ushort)iVar2 < 0x48);
    *unaff_ESI = uStack_44;
    return;
  }
  *unaff_ESI = uStack_44;
  return;
}

