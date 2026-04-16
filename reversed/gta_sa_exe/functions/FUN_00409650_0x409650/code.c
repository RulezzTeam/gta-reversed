/*
 * Decompiled function
 * Entry address: 0x409650
 * Signature: undefined FUN_00409650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563580 @ 0x408230 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 */

int FUN_00409650(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = *(byte *)(param_1 + 0x36) & 7;
  if ((bVar1 == 3) || (bVar1 == 2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = thunk_FUN_01563580(&param_1);
    if (iVar2 == 0) {
      piVar3 = DAT_00965500;
      if (DAT_00965500 != (int *)&DAT_009654f0) {
        while ((*(uint *)(*piVar3 + 0x1c) & 0x2400) != 0) {
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)&DAT_009654f0) {
            iVar2 = thunk_FUN_01563580(&param_1);
            return iVar2;
          }
        }
        (**(code **)(*(int *)*piVar3 + 0x20))();
      }
      iVar2 = thunk_FUN_01563580(&param_1);
      return iVar2;
    }
  }
  return iVar2;
}

