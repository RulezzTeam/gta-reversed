/*
 * Decompiled function
 * Entry address: 0x749d40
 * Signature: undefined FUN_00749d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074ccb0 @ 0x74ccb0 | (global)
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * CALLEE: FUN_00751050 @ 0x751050 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

int FUN_00749d40(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != *(int *)(param_1 + 0x18)) {
    if (param_2 != 0) {
      FUN_0074ccb0(param_2);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0074ccc0(*(int *)(param_1 + 0x18));
    }
    *(int *)(param_1 + 0x18) = param_2;
    if ((param_3 & 1) == 0) {
      if (param_2 != 0) {
        iVar1 = *(int *)(param_2 + 0x5c);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 8);
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x10);
      }
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 0) {
        iVar2 = FUN_00751050(param_1);
        if (iVar2 != 0) {
          FUN_007f0910(iVar1);
        }
      }
    }
  }
  return param_1;
}

