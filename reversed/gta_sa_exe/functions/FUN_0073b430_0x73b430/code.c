/*
 * Decompiled function
 * Entry address: 0x73b430
 * Signature: undefined FUN_0073b430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0073b430(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[3] = param_2;
  if (99999 < param_2) {
    param_2 = 99999;
  }
  in_ECX[3] = param_2;
  in_ECX[2] = 0;
  if (param_2 != 0) {
    iVar1 = FUN_00743c60(param_1,1);
    if ((uint)in_ECX[3] < (uint)(int)*(short *)(iVar1 + 0x20)) {
      in_ECX[4] = 0;
      *(undefined1 *)(in_ECX + 5) = 0;
      in_ECX[6] = 0;
      *(undefined1 *)((int)in_ECX + 0x15) = 0;
      in_ECX[2] = in_ECX[3];
      return;
    }
    in_ECX[2] = (int)*(short *)(iVar1 + 0x20);
  }
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  return;
}

