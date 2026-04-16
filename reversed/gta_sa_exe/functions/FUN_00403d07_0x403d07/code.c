/*
 * Decompiled function
 * Entry address: 0x403d07
 * Signature: undefined FUN_00403d07(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004033f5 @ 0x4033f5 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: undefined8 | undefined8
 */

undefined8
FUN_00403d07(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 *param_6,int *param_7,undefined4 *param_8,undefined4 *param_9)

{
  undefined4 in_EAX;
  undefined4 extraout_ECX;
  undefined4 in_EDX;
  undefined8 uVar1;
  
  uVar1 = FUN_004033f5();
  *param_6 = (int)uVar1;
  *param_7 = (uint)CONCAT21((short)((uint)param_1 >> 0x10),(char)param_1) * 0x100 + param_3;
  *param_8 = extraout_ECX;
  *param_9 = (int)((ulonglong)uVar1 >> 0x20);
  return CONCAT44(in_EDX,in_EAX);
}

