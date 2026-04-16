/*
 * Decompiled function
 * Entry address: 0x58d490
 * Signature: undefined FUN_0058d490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0058aa50 @ 0x58aa50 | (global)
 * CALLEE: FUN_0058c080 @ 0x58c080 | (global)
 * CALLEE: FUN_0058c250 @ 0x58c250 | (global)
 * CALLEE: FUN_0058d240 @ 0x58d240 | (global)
 * CALLEE: FUN_0058cc80 @ 0x58cc80 | (global)
 * TYPE: int | int
 */

void FUN_0058d490(void)

{
  int iVar1;
  
  (**(code **)(DAT_00c97b24 + 0x20))(9,1);
  (**(code **)(DAT_00c97b24 + 0x20))(2,3);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  if (DAT_00b7cb49 != '\0') {
    return;
  }
  if (DAT_00a43088 != '\x01') {
    if (DAT_00c8a7c0._1_1_ == '\0') {
      iVar1 = FUN_0056e0d0(0xffffffff,0);
      if ((((iVar1 == 0) ||
           ((iVar1 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar1 + 0x594) != 4 &&
            (iVar1 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar1 + 0x594) != 3)))) &&
          (DAT_00b5f852 == '\0')) &&
         (((DAT_00ba67a4 == '\0' && (DAT_00b6f065 == '\0')) && (DAT_00baa3f8 == '\0')))) {
        FUN_0058aa50();
      }
      if (DAT_00baacc0 == '\0') {
        FUN_0058c080(0);
      }
      if (DAT_00a44488 == '\0') {
        FUN_0058c250();
      }
      FUN_0058d240();
      FUN_0058cc80(0);
      return;
    }
    return;
  }
  return;
}

