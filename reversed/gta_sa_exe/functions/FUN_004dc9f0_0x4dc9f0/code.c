/*
 * Decompiled function
 * Entry address: 0x4dc9f0
 * Signature: undefined FUN_004dc9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004dc6d0 @ 0x4dc6d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 */

void FUN_004dc9f0(int param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  int in_ECX;
  
  uVar1 = DAT_00b7cb84;
  if (param_1 == 0xa3) {
    sVar2 = FUN_004ef570(0xa3,in_ECX);
    if ((sVar2 == 0) && (*(int *)(in_ECX + 0x80) + 4000U < uVar1)) {
      if (*(int *)(param_2 + 0x14) == 0) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = *(int *)(param_2 + 0x14) + 0x30;
      }
      FUN_004dc6d0(1,0xa3,param_2,0,0x3f800000);
      *(uint *)(in_ECX + 0x80) = uVar1;
    }
  }
  return;
}

