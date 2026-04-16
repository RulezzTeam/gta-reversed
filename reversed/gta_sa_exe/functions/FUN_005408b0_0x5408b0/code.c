/*
 * Decompiled function
 * Entry address: 0x5408b0
 * Signature: undefined FUN_005408b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

uint FUN_005408b0(int param_1)

{
  bool bVar1;
  uint in_EAX;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10e) != 0) ||
     (in_EAX = CONCAT31((int3)(in_EAX >> 8),*(char *)(in_ECX + 0x11f)),
     *(char *)(in_ECX + 0x11f) != '\0')) {
    return in_EAX & 0xffff0000;
  }
  bVar1 = false;
  if (param_1 == 0) goto LAB_00540919;
  iVar2 = FUN_00600f70();
  if (iVar2 == 0) {
    iVar2 = FUN_006819d0();
    if (iVar2 == 0) goto LAB_00540919;
    piVar3 = (int *)FUN_006819d0();
    iVar2 = (**(code **)(*piVar3 + 0x10))();
    if (iVar2 != 0x3fe) goto LAB_00540919;
  }
  bVar1 = true;
LAB_00540919:
  if ((*(ushort *)(in_ECX + 0x10a) < 4) && (!bVar1)) {
    return (uint)(*(short *)(in_ECX + 8) != 0);
  }
  return 0;
}

