/*
 * Decompiled function
 * Entry address: 0x730d30
 * Signature: undefined FUN_00730d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00730330 @ 0x730330 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 */

void FUN_00730d30(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_14 [8];
  uint uStack_c;
  
  if (DAT_008d6084 == '\0') {
    (**(code **)(*param_1 + 8))(param_1);
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,auStack_14);
    uVar2 = ((uStack_c >> 1) - 1) / 100;
    if (uVar2 < 0x10) {
      (&DAT_00c87e54)[uVar2 * 6] = (&DAT_00c87e54)[uVar2 * 6] + 1;
      iVar1 = (&DAT_00c87e58)[uVar2 * 6];
      if ((int)(&DAT_00c87e50)[uVar2 * 6] <= iVar1) {
        FUN_00730330((&DAT_00c87e50)[uVar2 * 6] * 2);
        (&DAT_00c87e54)[uVar2 * 6] = (&DAT_00c87e54)[uVar2 * 6];
        iVar1 = (&DAT_00c87e58)[uVar2 * 6];
        if ((int)(&DAT_00c87e50)[uVar2 * 6] <= iVar1) {
          return;
        }
      }
      *(int **)((&DAT_00c87e5c)[uVar2 * 6] + iVar1 * 4) = param_1;
      (&DAT_00c87e58)[uVar2 * 6] = (&DAT_00c87e58)[uVar2 * 6] + 1;
      return;
    }
    DAT_00c87fd4 = DAT_00c87fd4 + 1;
    if (DAT_00c87fd8 < DAT_00c87fd0) {
      *(int **)(DAT_00c87fdc + DAT_00c87fd8 * 4) = param_1;
      DAT_00c87fd8 = DAT_00c87fd8 + 1;
      return;
    }
    FUN_00730330(DAT_00c87fd0 * 2);
    if (DAT_00c87fd8 < DAT_00c87fd0) {
      *(int **)(DAT_00c87fdc + DAT_00c87fd8 * 4) = param_1;
      DAT_00c87fd8 = DAT_00c87fd8 + 1;
      return;
    }
  }
  return;
}

