/*
 * Decompiled function
 * Entry address: 0x59f4b0
 * Signature: undefined FUN_0059f4b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * TYPE: int * | int
 */

void FUN_0059f4b0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (((*(byte *)(in_ECX + 0x10) & 0x20) != 0) &&
     ((float)in_ECX[0x56] < -1000.0 == ((float)in_ECX[0x56] == -1000.0))) {
    if (in_ECX[5] == 0) {
      in_ECX[4] = in_ECX[0x56];
    }
    else {
      FUN_0059b020(in_ECX[0x56]);
    }
    (**(code **)(*in_ECX + 0x10))(1);
    in_ECX[0x11] = 0;
    in_ECX[0x12] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0x17] = 0;
    in_ECX[0x18] = 0;
    in_ECX[0x19] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x1c] = 0;
    if (in_ECX[6] != 0) {
      iVar1 = *(int *)(in_ECX[6] + 4) + 0x10;
      if (in_ECX[5] != 0) {
        FUN_0059ad70(iVar1);
        FUN_00532b00();
        return;
      }
      FUN_0054ef40(iVar1);
    }
    FUN_00532b00();
    return;
  }
  return;
}

