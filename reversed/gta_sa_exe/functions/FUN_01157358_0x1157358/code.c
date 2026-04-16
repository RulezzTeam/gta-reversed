/*
 * Decompiled function
 * Entry address: 0x1157358
 * Signature: undefined FUN_01157358(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01156bd0 @ 0x1156bd0 | (global)
 * CALLEE: FUN_01159b90 @ 0x1159b90 | (global)
 * CALLEE: FUN_01159460 @ 0x1159460 | (global)
 * CALLEE: FUN_011584f0 @ 0x11584f0 | (global)
 * CALLEE: ? @ (ram, 0x155767e, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

undefined4
FUN_01157358(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  int iVar2;
  int unaff_EBP;
  
  do {
    param_1._0_1_ = 0;
    param_1._1_1_ = 0;
    param_1._2_1_ = 0;
    param_1._3_1_ = 0;
    param_2._0_1_ = 0;
    param_2._1_1_ = 0;
    sVar1 = FUN_01156bd0(&param_1,0);
    if (sVar1 == 0) {
      return 0;
    }
    if (*(int *)(unaff_EBP + 8) == 1) {
      iVar2 = FUN_01159b90();
    }
    else if (*(int *)(unaff_EBP + 8) == 2) {
      iVar2 = FUN_01159460();
    }
    else {
      iVar2 = FUN_011584f0();
    }
    if (iVar2 != 0) {
      return 0xfffffffe;
    }
    if ((param_3._2_1_ & 0xf) == 2) {
      if (((char)param_6 == ':') && (param_6._1_1_ == '\0')) {
        return 0xffffffff;
      }
      if (((char)param_6 != '\x04') || (param_6._1_1_ != '\x01')) goto LAB_011573fd;
    }
    else {
LAB_011573fd:
      if (((param_3._2_1_ & 0xf) != 6) ||
         ((((char)param_6 != '(' || (param_6._1_1_ != '\0')) &&
          (((char)param_6 != ')' || (param_6._1_1_ != '\0')))))) {
        return 0xfffffffd;
      }
    }
    (*DAT_0155767e)(300);
  } while( true );
}

