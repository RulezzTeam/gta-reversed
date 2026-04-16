/*
 * Decompiled function
 * Entry address: 0x533ed0
 * Signature: undefined FUN_00533ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059ad20 @ 0x59ad20 | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005523c0 @ 0x5523c0 | (global)
 * CALLEE: FUN_005329a0 @ 0x5329a0 | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_00409650 @ 0x409650 | (global)
 * CALLEE: FUN_00533790 @ 0x533790 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_00533ed0(int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  
  if (((char)in_ECX[7] < '\0') && (in_ECX[6] = param_1, param_1 != 0)) {
    if (param_2 != '\0') {
      if (in_ECX[5] == 0) {
        FUN_0054f560();
        FUN_0054f1b0(in_ECX[5]);
      }
      FUN_0059ad20(*(int *)(in_ECX[6] + 4) + 0x10);
    }
    if (((*(char *)in_ECX[6] != '\x01') && (*(char *)in_ECX[6] == '\x02')) &&
       ((*(byte *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x13) & 1) != 0)) {
      if ((*(byte *)((int)in_ECX + 0x36) & 7) == 4) {
        if (in_ECX[0x2d] == 0) {
          FUN_00542800();
        }
        (**(code **)(*in_ECX + 0x10))(0);
      }
      else {
        puVar1 = (undefined4 *)FUN_005523c0(0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = in_ECX;
        }
        FUN_005329a0(&DAT_00b9acc8);
      }
    }
    FUN_004c4ba0();
    iVar2 = FUN_00409650();
    in_ECX[10] = iVar2;
    FUN_00533790();
  }
  return;
}

