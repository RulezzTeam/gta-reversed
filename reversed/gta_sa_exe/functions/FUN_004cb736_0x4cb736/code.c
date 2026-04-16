/*
 * Decompiled function
 * Entry address: 0x4cb736
 * Signature: undefined FUN_004cb736(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

void FUN_004cb736(void)

{
  uint in_ECX;
  undefined2 unaff_SI;
  
  if (in_ECX < DAT_00b4e9ec) {
    *(undefined2 *)(DAT_00b4e9f4 + in_ECX * 2) = unaff_SI;
    DAT_00b4e9e8 = in_ECX + 1;
    return;
  }
  DAT_00b4e9ec = DAT_00b4e9ec + 0x200;
  if (DAT_00b4e9f4 == 0) {
    DAT_00b4e9f4 = (**(code **)(DAT_00c97b24 + 0x134))(DAT_00b4e9ec * 2);
    *(undefined2 *)(DAT_00b4e9f4 + DAT_00b4e9e8 * 2) = unaff_SI;
    DAT_00b4e9e8 = DAT_00b4e9e8 + 1;
    return;
  }
  DAT_00b4e9f4 = (**(code **)(DAT_00c97b24 + 0x13c))(DAT_00b4e9f4,DAT_00b4e9ec * 2,&DAT_01030411);
  *(undefined2 *)(DAT_00b4e9f4 + DAT_00b4e9e8 * 2) = unaff_SI;
  DAT_00b4e9e8 = DAT_00b4e9e8 + 1;
  return;
}

