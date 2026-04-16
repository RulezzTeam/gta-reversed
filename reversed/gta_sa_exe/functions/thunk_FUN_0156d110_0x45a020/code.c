/*
 * Decompiled function
 * Entry address: 0x45a020
 * Signature: undefined thunk_FUN_0156d110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int * | int
 */

void thunk_FUN_0156d110(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_0097f630) {
    piVar2 = &DAT_0097d880;
    do {
      if (*piVar2 == param_1) goto LAB_0156d134;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < DAT_0097f630);
  }
  iVar1 = 0;
LAB_0156d134:
  FUN_004087e0(iVar1 + 0x649b,0xc);
  return;
}

