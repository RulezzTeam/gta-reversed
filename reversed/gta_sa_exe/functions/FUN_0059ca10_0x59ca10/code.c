/*
 * Decompiled function
 * Entry address: 0x59ca10
 * Signature: undefined FUN_0059ca10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b1480 @ 0x6b1480 | (global)
 * CALLEE: FUN_006b1350 @ 0x6b1350 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_0059ca10(uint param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((*(uint *)(param_2 + 0x5b4) & 0xf) != (param_1 & 0xf)) {
    *(uint *)(param_2 + 0x5b4) = *(uint *)(param_2 + 0x5b4) & 0xfffffff0 | param_1 & 0xf;
    FUN_006b1480(0,param_3);
  }
  uVar1 = *(uint *)(param_2 + 0x5b4);
  if (((uVar1 ^ param_1) & 0xf0) != 0) {
    *(uint *)(param_2 + 0x5b4) = (uVar1 ^ param_1) & 0xf0 ^ uVar1;
    FUN_006b1480(1,param_3);
  }
  uVar1 = *(uint *)(param_2 + 0x5b4);
  if (((uVar1 ^ param_1) & 0xf00) != 0) {
    *(uint *)(param_2 + 0x5b4) = (uVar1 ^ param_1) & 0xf00 ^ uVar1;
  }
  uVar1 = *(uint *)(param_2 + 0x5b4);
  if (((uVar1 ^ param_1) & 0xf000) != 0) {
    *(uint *)(param_2 + 0x5b4) = (uVar1 ^ param_1) & 0xf000 ^ uVar1;
  }
  uVar1 = *(uint *)(param_2 + 0x5b4);
  if (((uVar1 ^ param_1) & 0xf0000) != 0) {
    *(uint *)(param_2 + 0x5b4) = (uVar1 ^ param_1) & 0xf0000 ^ uVar1;
    FUN_006b1480(4,param_3);
  }
  uVar1 = *(uint *)(param_2 + 0x5b4);
  if (((uVar1 ^ param_1) & 0xf00000) != 0) {
    *(uint *)(param_2 + 0x5b4) = (uVar1 ^ param_1) & 0xf00000 ^ uVar1;
    FUN_006b1350(5,param_3);
  }
  uVar1 = *(uint *)(param_2 + 0x5b4);
  if (((uVar1 ^ param_1) & 0xf000000) != 0) {
    *(uint *)(param_2 + 0x5b4) = (uVar1 ^ param_1) & 0xf000000 ^ uVar1;
    FUN_006b1350(6,param_3);
  }
  return;
}

