/*
 * Decompiled function
 * Entry address: 0x5e6010
 * Signature: undefined FUN_005e6010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005df170 @ 0x5df170 | (global)
 * CALLEE: FUN_005e5ed0 @ 0x5e5ed0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005e6010(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_00743c60(0x2d,1);
  piVar1 = (int *)(*(int *)(iVar3 + 0x14) * 0x1c + 0x5a0 + in_ECX);
  if ((piVar1 != (int *)0x0) && ((iVar3 = *piVar1, iVar3 == 0x2d || (iVar3 == 0x2c)))) {
    iVar3 = FUN_00743c60(iVar3,1);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    FUN_005df170();
    *(undefined1 *)((int)piVar1 + 0x15) = 0;
    if (piVar1 == (int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX)) {
      FUN_005e5ed0(uVar2);
    }
  }
  return;
}

