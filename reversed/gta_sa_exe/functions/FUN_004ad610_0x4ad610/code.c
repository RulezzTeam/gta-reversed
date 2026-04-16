/*
 * Decompiled function
 * Entry address: 0x4ad610
 * Signature: undefined FUN_004ad610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056d2c0 @ 0x56d2c0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

undefined1 FUN_004ad610(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  bool bVar4;
  undefined1 uStack_1;
  
  uStack_1 = 0;
  if ((*(uint *)(param_1 + 0x470) & 0x1000) != 0) {
    return 0;
  }
  switch(in_ECX[3]) {
  case 8:
    if (*in_ECX == 0) {
      return 0;
    }
    if ((*(byte *)(*in_ECX + 0x36) & 7) != 3) {
      return 0;
    }
    cVar1 = FUN_005df8f0();
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = FUN_00600f30();
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_00600f30();
    if (*(char *)(iVar2 + 0x24) != '\v') {
      return 0;
    }
    iVar2 = FUN_00600f30();
    if ((*(char *)(iVar2 + 0x25) != '\x02') || (uVar3 = _rand(), (uVar3 & 1) == 0)) {
      uVar3 = _rand();
      bVar4 = (uVar3 & 7) == 0;
      break;
    }
    goto LAB_004ad7a2;
  default:
    goto switchD_004ad648_caseD_9;
  case 0x10:
  case 0x23:
  case 0x24:
  case 0x27:
  case 0x33:
    cVar1 = FUN_0056d2c0();
    if (cVar1 == '\0') {
      return 0;
    }
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      return 0;
    }
    if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
      return 0;
    }
    bVar4 = *(float *)(param_1 + 0x540) < (float)in_ECX[1] + 1.0;
    break;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x26:
  case 0x34:
    cVar1 = FUN_005df8f0();
    if ((cVar1 == '\0') && ((*(uint *)(param_1 + 0x470) & 0x1000) == 0)) {
      if ((in_ECX[3] == 0x22) || (in_ECX[3] == 0x21)) {
        uVar3 = 0;
      }
      else {
        uVar3 = _rand();
        uVar3 = uVar3 & 7;
      }
    }
    else {
      uVar3 = 1;
    }
    if (((((((*(uint *)(param_1 + 0x46c) & 0x100) == 0) || (*(int *)(param_1 + 0x58c) == 0)) ||
          (cVar1 = FUN_005df8f0(), cVar1 != '\0')) || ((*(uint *)(param_1 + 0x470) & 0x1000) != 0))
        && ((((cVar1 = FUN_005df8f0(), cVar1 != '\0' || (*in_ECX == 0)) ||
             (((*(byte *)(*in_ECX + 0x36) & 7) != 3 || (cVar1 = FUN_005df8f0(), cVar1 == '\0')))) ||
            ((*(int *)(*(int *)(*in_ECX + 0x480) + 0x70) != 5 &&
             ((*(byte *)(*(int *)(*in_ECX + 0x480) + 0x34) & 8) == 0)))))) && (uVar3 != 0)) {
      return 0;
    }
    bVar4 = in_ECX[2] == 9;
  }
  if (bVar4) {
LAB_004ad7a2:
    uStack_1 = 1;
  }
switchD_004ad648_caseD_9:
  return uStack_1;
}

