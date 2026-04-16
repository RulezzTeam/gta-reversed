/*
 * Decompiled function
 * Entry address: 0x603a30
 * Signature: undefined FUN_00603a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00608750 @ 0x608750 | (global)
 * CALLEE: FUN_004b8ca0 @ 0x4b8ca0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b5730 @ 0x4b5730 | (global)
 * CALLEE: FUN_00600cf0 @ 0x600cf0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

char FUN_00603a30(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  cVar1 = FUN_005e0170();
  if (cVar1 == '\0') {
    return '\0';
  }
  if ((*(char *)(param_1 + 0x484) == '\x02') && (*(char *)(in_ECX + 0xc) == '\0')) {
    cVar1 = '\0';
    if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(char *)(in_ECX + 0xd) != '\0')) {
      cVar1 = '\x01';
    }
    iVar3 = FUN_00608750(param_1);
    if ((iVar3 == 0) || (*(char *)(in_ECX + 0xe) == '\0')) {
      if (cVar1 == '\0') {
        return '\0';
      }
      goto LAB_00603a8b;
    }
  }
  cVar1 = '\x01';
LAB_00603a8b:
  piVar4 = (int *)FUN_004b8ca0();
  if ((piVar4 == (int *)0x0) || (iVar3 = (**(code **)(*piVar4 + 4))(), iVar3 != 0x24)) {
    return cVar1;
  }
  if ((*(int *)(*(int *)(param_1 + 0x47c) + 0xc4) != 0) &&
     ((cVar2 = FUN_004b5730(param_1,0x6a4), cVar2 != '\0' && (cVar2 = FUN_00600cf0(), cVar2 != '\0')
      ))) {
    return cVar1;
  }
  return '\0';
}

