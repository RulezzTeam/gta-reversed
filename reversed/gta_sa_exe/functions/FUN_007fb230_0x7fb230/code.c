/*
 * Decompiled function
 * Entry address: 0x7fb230
 * Signature: undefined FUN_007fb230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

int FUN_007fb230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(DAT_00c97b24 + 0x144))
                    (*(undefined4 *)(DAT_00c980d8 + 0x60 + DAT_00c97b24),0x30407);
  if (iVar2 != 0) {
    pcVar1 = *(code **)(DAT_00c97b24 + 0x58);
    *(undefined4 *)(iVar2 + 0xc) = param_1;
    *(undefined1 *)(iVar2 + 0x22) = 0;
    *(undefined4 *)(iVar2 + 0x10) = param_2;
    *(undefined4 *)(iVar2 + 0x14) = param_3;
    *(undefined1 *)(iVar2 + 0x21) = 0;
    *(undefined2 *)(iVar2 + 0x1c) = 0;
    *(undefined2 *)(iVar2 + 0x1e) = 0;
    *(int *)iVar2 = iVar2;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar3 = (*pcVar1)(0,iVar2,param_4);
    if (iVar3 != 0) {
      FUN_008086e0(&DAT_008e2518,iVar2);
      return iVar2;
    }
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c980d8 + 0x60 + DAT_00c97b24));
  }
  return 0;
}

