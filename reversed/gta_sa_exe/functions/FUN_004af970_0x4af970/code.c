/*
 * Decompiled function
 * Entry address: 0x4af970
 * Signature: undefined FUN_004af970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 FUN_004af970(int *param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[5] == 0) {
    return 0;
  }
  cVar1 = FUN_005f6a10(in_ECX[5]);
  if (cVar1 != '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*in_ECX + 4))();
  if (((iVar2 == 0x27) || (iVar2 = (**(code **)(*in_ECX + 4))(), iVar2 == 0x26)) &&
     (in_ECX[5] == *param_1)) {
    return 0;
  }
  iVar2 = (**(code **)(*in_ECX + 4))();
  if ((iVar2 != 0x27) && (iVar2 = (**(code **)(*in_ECX + 4))(), iVar2 != 0x26)) {
    return 1;
  }
  iVar2 = FUN_005f69a0();
  if (iVar2 != 0) {
    FUN_005f69a0();
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      return 0;
    }
  }
  FUN_0056e210(0xffffffff);
  cVar1 = FUN_005f6a10(in_ECX[5]);
  if (cVar1 != '\0') {
    return 0;
  }
  return 1;
}

