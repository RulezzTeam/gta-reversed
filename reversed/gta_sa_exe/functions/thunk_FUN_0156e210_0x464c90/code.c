/*
 * Decompiled function
 * Entry address: 0x464c90
 * Signature: undefined thunk_FUN_0156e210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015626b0 @ 0x4648e0 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

int * thunk_FUN_0156e210(int param_1,ushort param_2)

{
  int *piVar1;
  
  piVar1 = DAT_00a8b428;
  if (DAT_00a8b428 != (int *)0x0) {
    while (piVar1 != &DAT_00a8b430 + (uint)param_2 * 0x38) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    if (piVar1 != (int *)0x0) {
      if ((int *)piVar1[1] == (int *)0x0) {
        *(int *)(DAT_015605b0 << 10 | DAT_015605b0 >> 0x16) = *piVar1;
      }
      else {
        *(int *)piVar1[1] = *piVar1;
      }
      if (*piVar1 != 0) {
        *(int *)(*piVar1 + 4) = piVar1[1];
      }
      thunk_FUN_015626b0();
      piVar1[5] = param_1;
      *piVar1 = (int)DAT_00a8b42c;
      piVar1[1] = 0;
      if (DAT_00a8b42c != (int *)0x0) {
        DAT_00a8b42c[1] = (int)piVar1;
      }
      DAT_00a8b42c = piVar1;
      *(undefined1 *)(piVar1 + 0x31) = 1;
    }
  }
  return piVar1;
}

