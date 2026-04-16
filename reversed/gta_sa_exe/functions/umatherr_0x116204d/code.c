/*
 * Decompiled function
 * Entry address: 0x116204d
 * Signature: undefined __umatherr(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ctrlfp @ 0x116234f | (global)
 * CALLEE: FUN_011647ae @ 0x11647ae | (global)
 * CALLEE: __set_errno @ 0x1161ffa | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* Library Function - Single Match
    __umatherr
   
   Library: Visual Studio 2003 Release */

float10 __umatherr(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = 0;
  do {
    if ((&DAT_014cb110)[iVar1 * 2] == param_2) {
      iStack_20 = *(int *)(iVar1 * 8 + 0x14cb114);
      goto LAB_01162069;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1d);
  iStack_20 = 0;
LAB_01162069:
  if (iStack_20 != 0) {
    uStack_1c = param_3;
    uStack_18 = param_4;
    uStack_14 = param_5;
    uStack_10 = param_6;
    uStack_c = param_7;
    iStack_24 = param_1;
    uStack_8 = param_8;
    __ctrlfp(param_9,0xffff);
    iVar1 = FUN_011647ae(&iStack_24);
    if (iVar1 == 0) {
      __set_errno(param_1);
    }
    return (float10)(double)CONCAT44(uStack_8,uStack_c);
  }
  __ctrlfp(param_9,0xffff);
  __set_errno(param_1);
  return (float10)(double)CONCAT44(param_8,param_7);
}

