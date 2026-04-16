/*
 * Decompiled function
 * Entry address: 0x6497f0
 * Signature: undefined FUN_006497f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4f00 @ 0x4f4f00 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: short | short
 */

bool FUN_006497f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  
  sVar2 = FUN_004f4f00();
  if (sVar2 == 1) {
    sVar2 = FUN_005effe0(0x79,param_4,0x3f800000,0,0,0);
    return sVar2 != -1;
  }
  sVar2 = FUN_004f4f00();
  if (sVar2 == 0) {
    cVar1 = (**(code **)(*(int *)(param_2 + 0x294) + 0x1c))();
    if (cVar1 != '\0') {
      sVar2 = FUN_005effe0(0x7a,param_4,0x3f800000,0,0,0);
      return sVar2 != -1;
    }
    sVar2 = FUN_005effe0(0x7b,param_4,0x3f800000,0,0,0);
    return sVar2 != -1;
  }
  sVar2 = FUN_005effe0(0x7c,param_4,0x3f800000,0,0,0);
  return sVar2 != -1;
}

