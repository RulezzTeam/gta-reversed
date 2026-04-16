/*
 * Decompiled function
 * Entry address: 0x706600
 * Signature: undefined FUN_00706600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_00705590 @ 0x705590 | (global)
 * CALLEE: FUN_00705bf0 @ 0x705bf0 | (global)
 * CALLEE: FUN_00705c80 @ 0x705c80 | (global)
 * CALLEE: FUN_00706070 @ 0x706070 | (global)
 * CALLEE: FUN_00706170 @ 0x706170 | (global)
 * CALLEE: FUN_00706330 @ 0x706330 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_00706600(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (in_ECX[9] == 1) {
    iVar1 = *(int *)(*(int *)(*in_ECX + 0x18) + 4);
  }
  else {
    if (in_ECX[9] != 2) goto LAB_00706642;
    iVar1 = *(int *)(*(int *)(*in_ECX + 0x18) + 4);
  }
  FUN_007edd90(in_ECX + 0xf,in_ECX + 0xb,1,iVar1 + 0x10);
LAB_00706642:
  FUN_00705590(in_ECX + 0xf);
  if (in_ECX[9] == 1) {
    FUN_00705c80(*(undefined4 *)(*in_ECX + 0x18));
  }
  else if (in_ECX[9] == 2) {
    FUN_00705bf0(*(undefined4 *)(*in_ECX + 0x18));
  }
  uVar2 = *(undefined4 *)(in_ECX[2] + 0x60);
  if ((char)in_ECX[4] != '\0') {
    uVar2 = FUN_00706070(uVar2);
  }
  if (in_ECX[7] != 0) {
    uVar2 = FUN_00706170(uVar2,in_ECX[7]);
  }
  if ((char)in_ECX[8] != '\0') {
    FUN_00706330(uVar2);
  }
  if ((char)in_ECX[4] != '\0') {
    return in_ECX[6];
  }
  return in_ECX[3];
}

