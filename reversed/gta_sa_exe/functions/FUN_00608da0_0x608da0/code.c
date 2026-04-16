/*
 * Decompiled function
 * Entry address: 0x608da0
 * Signature: undefined FUN_00608da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00608da0(int param_1,uint param_2)

{
  uint *in_ECX;
  
  if ((param_2 & in_ECX[param_1]) == 0) {
    in_ECX[param_1] = in_ECX[param_1] | param_2;
    if ((param_1 != 0) && ((param_2 & *in_ECX) != 0)) {
      *in_ECX = ~param_2 & *in_ECX;
    }
    if ((param_1 != 1) && ((param_2 & in_ECX[1]) != 0)) {
      in_ECX[1] = ~param_2 & in_ECX[1];
    }
    if ((param_1 != 2) && ((param_2 & in_ECX[2]) != 0)) {
      in_ECX[2] = ~param_2 & in_ECX[2];
    }
    if ((param_1 != 3) && ((param_2 & in_ECX[3]) != 0)) {
      in_ECX[3] = ~param_2 & in_ECX[3];
    }
    if ((param_1 != 4) && ((param_2 & in_ECX[4]) != 0)) {
      in_ECX[4] = ~param_2 & in_ECX[4];
    }
  }
  return;
}

