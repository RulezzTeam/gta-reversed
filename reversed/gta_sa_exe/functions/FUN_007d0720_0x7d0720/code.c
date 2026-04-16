/*
 * Decompiled function
 * Entry address: 0x7d0720
 * Signature: undefined FUN_007d0720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dd610 @ 0x7dd610 | (global)
 * CALLEE: FUN_007dd7b0 @ 0x7dd7b0 | (global)
 * CALLEE: FUN_007decc0 @ 0x7decc0 | (global)
 * CALLEE: FUN_007ddad0 @ 0x7ddad0 | (global)
 * CALLEE: FUN_007ded70 @ 0x7ded70 | (global)
 * CALLEE: FUN_007ddd10 @ 0x7ddd10 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_007d0720(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0xe4) == 0) && (*(char *)(param_1 + 0x124) == '\0')) {
    FUN_007dd610(param_1);
  }
  if ((*(char *)(param_1 + 0x123) != '\0') && ((*(byte *)(param_1 + 0x70) & 2) != 0)) {
    switch(*(undefined1 *)(param_1 + 0x124)) {
    case 0:
      if ((*(byte *)(param_1 + 0xe4) & 7) != 0) {
        FUN_007dd7b0(param_1);
        return;
      }
      break;
    case 1:
      if (((*(byte *)(param_1 + 0xe4) & 7) != 0) || (*(uint *)(param_1 + 200) < 5)) {
        FUN_007dd7b0(param_1);
        return;
      }
      break;
    case 2:
      if (((byte)*(undefined4 *)(param_1 + 0xe4) & 7) != 4) {
        FUN_007dd7b0(param_1);
        return;
      }
      break;
    case 3:
      if (((*(byte *)(param_1 + 0xe4) & 3) != 0) || (*(uint *)(param_1 + 200) < 3)) {
        FUN_007dd7b0(param_1);
        return;
      }
      break;
    case 4:
      if (((byte)*(undefined4 *)(param_1 + 0xe4) & 3) != 2) {
        FUN_007dd7b0(param_1);
        return;
      }
      break;
    case 5:
      if (((*(byte *)(param_1 + 0xe4) & 1) != 0) || (*(uint *)(param_1 + 200) < 2)) {
        FUN_007dd7b0(param_1);
        return;
      }
      break;
    case 6:
      if ((*(byte *)(param_1 + 0xe4) & 1) == 0) {
        FUN_007dd7b0(param_1);
        return;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x108) = *(undefined1 *)(param_1 + 0x126);
  *(char *)(param_1 + 0x109) = *(char *)(param_1 + 0x128);
  bVar2 = *(char *)(param_1 + 0x128) * *(char *)(param_1 + 299);
  *(byte *)(param_1 + 0x10b) = bVar2;
  piVar1 = (int *)(param_1 + 0x100);
  *piVar1 = *(int *)(param_1 + 0xd4);
  *(char *)(param_1 + 0x10a) = *(char *)(param_1 + 299);
  uVar3 = (uint)bVar2 * *(int *)(param_1 + 0xd4) + 7 >> 3;
  *(uint *)(param_1 + 0x104) = uVar3;
  FUN_007decc0(param_1,*(int *)(param_1 + 0xec) + 1,param_2,uVar3);
  if ((((*(char *)(param_1 + 0x123) != '\0') && (*(byte *)(param_1 + 0x124) < 6)) &&
      ((*(byte *)(param_1 + 0x70) & 2) != 0)) &&
     (FUN_007ddad0(piVar1,*(int *)(param_1 + 0xec) + 1,*(byte *)(param_1 + 0x124)), *piVar1 == 0)) {
    FUN_007dd7b0(param_1);
    return;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_007ded70(param_1);
  }
  FUN_007ddd10(param_1,piVar1);
  if (*(code **)(param_1 + 0x19c) != (code *)0x0) {
    (**(code **)(param_1 + 0x19c))
              (param_1,*(undefined4 *)(param_1 + 0xe4),*(undefined1 *)(param_1 + 0x124));
  }
  return;
}

