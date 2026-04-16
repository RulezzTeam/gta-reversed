/*
 * Decompiled function
 * Entry address: 0x661bd9
 * Signature: undefined FUN_00661bd9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_006d1d90 @ 0x6d1d90 | (global)
 * CALLEE: FUN_006d1dd0 @ 0x6d1dd0 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 */

undefined4 FUN_00661bd9(void)

{
  int iVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_ESI;
  float10 fVar6;
  int in_stack_00000018;
  
  iVar5 = in_stack_00000018;
  if ((in_EAX & 0x100) == 0) {
    return 0;
  }
  if (*(int *)(unaff_ESI + 0x58c) == 0) {
    return 0;
  }
  if ((*(byte *)(unaff_ESI + 0x474) & 0x40) != 0) {
    return 0;
  }
  iVar3 = *(int *)(*(int *)(unaff_ESI + 0x480) + 0xa4);
  if ((iVar3 != 0) && (iVar3 != in_stack_00000018)) {
    return 0;
  }
  iVar3 = FUN_006d1080();
  if (iVar3 != 1) {
    return 0;
  }
  cVar2 = FUN_006d1d90();
  if (cVar2 != '\0') {
    return 0;
  }
  cVar2 = FUN_006d1dd0();
  if (cVar2 != '\0') {
    return 0;
  }
  piVar4 = (int *)FUN_006819d0();
  iVar3 = (**(code **)(*piVar4 + 0x10))();
  if (iVar3 != 0x2c5) {
    return 0;
  }
  iVar3 = *(int *)(unaff_ESI + 0x58c);
  if (*(int *)(iVar3 + 0x460) != unaff_ESI) {
    return 0;
  }
  iVar1 = *(int *)(iVar5 + 0x58c);
  if (iVar1 == 0) {
LAB_00661c95:
    if (*(char *)(iVar3 + 0x484) != '\0') {
      return 0;
    }
    if (iVar1 == 0) goto LAB_00661cb0;
  }
  else {
    if (iVar1 != iVar3) {
      return 0;
    }
    if (iVar1 == 0) goto LAB_00661c95;
  }
  if (*(char *)(iVar1 + 0x484) != '\x01') {
    return 0;
  }
LAB_00661cb0:
  if ((*(char *)(iVar3 + 0x488) != '\0') &&
     ((*(uint *)(*(int *)(iVar3 + 900) + 0xcc) >> 9 & 1) == 0)) {
    iVar3 = *(int *)(iVar5 + 0x14) + 0x30;
    if (*(int *)(iVar5 + 0x14) == 0) {
      iVar3 = iVar5 + 4;
    }
    if (*(int *)(unaff_ESI + 0x14) == 0) {
      iVar5 = unaff_ESI + 4;
    }
    else {
      iVar5 = *(int *)(unaff_ESI + 0x14) + 0x30;
    }
    FUN_0040fe60(&stack0x00000008,iVar5,iVar3);
    fVar6 = (float10)FUN_00406da0();
    if (((fVar6 <= (float10)100.0) && (cVar2 = thunk_FUN_0156aa10(), cVar2 == '\0')) &&
       (cVar2 = thunk_FUN_0156cf30(), cVar2 == '\0')) {
      return 1;
    }
  }
  return 0;
}

