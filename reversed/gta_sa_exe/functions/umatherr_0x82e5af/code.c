/*
 * Decompiled function
 * Entry address: 0x82e5af
 * Signature: undefined __umatherr(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * CALLEE: FUN_00833605 @ 0x833605 | (global)
 * CALLEE: __set_errno_from_matherr @ 0x82e53a | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* Library Function - Single Match
    __umatherr
   
   Library: Visual Studio 2003 Release */

float10 __umatherr(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9)

{
  int iVar1;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = 0;
  do {
    if ((&DAT_008e35c0)[iVar1 * 2] == param_2) {
      iStack_20 = *(int *)(iVar1 * 8 + 0x8e35c4);
      goto LAB_0082e5cb;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1d);
  iStack_20 = 0;
LAB_0082e5cb:
  if (iStack_20 != 0) {
    uStack_1c = param_3;
    uStack_18 = param_4;
    uStack_14 = param_5;
    uStack_10 = param_6;
    uStack_c = param_7;
    uStack_24 = param_1;
    uStack_8 = param_8;
    __ctrlfp(param_9,0xffff);
    iVar1 = FUN_00833605(&uStack_24);
    if (iVar1 == 0) {
      __set_errno_from_matherr(param_1);
    }
    return (float10)(double)CONCAT44(uStack_8,uStack_c);
  }
  __ctrlfp(param_9,0xffff);
  __set_errno_from_matherr(param_1);
  return (float10)(double)CONCAT44(param_8,param_7);
}

