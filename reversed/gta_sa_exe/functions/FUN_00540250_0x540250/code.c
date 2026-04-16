/*
 * Decompiled function
 * Entry address: 0x540250
 * Signature: undefined FUN_00540250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0053ef60 @ 0x53ef60 | (global)
 * CALLEE: FUN_0053edc0 @ 0x53edc0 | (global)
 * CALLEE: FUN_004d59e0 @ 0x4d59e0 | (global)
 * CALLEE: FUN_0053ee20 @ 0x53ee20 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

uint FUN_00540250(int param_1)

{
  bool bVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10e) != 0) ||
     (in_EAX = CONCAT31((int3)(in_EAX >> 8),*(char *)(in_ECX + 0x11b)),
     *(char *)(in_ECX + 0x11b) != '\0')) {
    return in_EAX & 0xffffff00;
  }
  bVar1 = false;
  if (param_1 == 0) goto LAB_005402c2;
  iVar3 = FUN_00600f70();
  if (iVar3 == 0) {
    iVar3 = FUN_006819d0();
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_006819d0();
      iVar3 = (**(code **)(*piVar4 + 0x10))();
      if (iVar3 == 0x3fe) goto LAB_005402c0;
    }
    if (*(int *)(param_1 + 0xfc) == 0) goto LAB_005402c2;
  }
LAB_005402c0:
  bVar1 = true;
LAB_005402c2:
  if (*(char *)(in_ECX + 0x11c) != '\0') {
    bVar1 = false;
  }
  switch(*(undefined2 *)(in_ECX + 0x10a)) {
  case 0:
  case 1:
    break;
  case 2:
    uVar5 = FUN_004d59e0();
    return uVar5;
  case 3:
    uVar5 = FUN_0053ee20();
    return uVar5;
  default:
    return (uint)(byte)((ushort)*(undefined2 *)(in_ECX + 0x10a) >> 8) << 8;
  }
  cVar2 = FUN_0053ef60();
  if ((cVar2 == '\0') && ((!bVar1 || (cVar2 = FUN_0053edc0(), cVar2 == '\0')))) {
    return 0;
  }
  return 1;
}

