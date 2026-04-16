/*
 * Decompiled function
 * Entry address: 0x540cc0
 * Signature: undefined FUN_00540cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 */

uint FUN_00540cc0(int param_1)

{
  short sVar1;
  uint in_EAX;
  uint uVar2;
  int in_ECX;
  short sVar3;
  
  if (*(short *)(in_ECX + 0x10e) != 0) {
    return in_EAX & 0xffff0000;
  }
  if (DAT_008cd782 == '\0') {
    sVar3 = *(short *)(in_ECX + 2);
    sVar1 = *(short *)(in_ECX + 6);
  }
  else {
    sVar3 = *(short *)(in_ECX + 6);
    sVar1 = *(short *)(in_ECX + 2);
  }
  if ((DAT_00b6ec2e == '\0') &&
     (((DAT_00b73403 == '\0' || ((param_1 != 0 && (*(int *)(param_1 + 0xfc) != 0)))) &&
      (ABS((float10)(int)sVar3) < ABS((float10)(int)sVar1))))) {
    sVar3 = sVar1;
  }
  if (DAT_00b73402 != '\0') {
    sVar3 = -sVar3;
  }
  if (ABS((float)(int)sVar3) <= 35.0) {
    return 0;
  }
  if ((float)(int)sVar3 <= 0.0) {
    uVar2 = FUN_00821b40();
    return uVar2;
  }
  uVar2 = FUN_00821b40();
  return uVar2;
}

