/*
 * Decompiled function
 * Entry address: 0x7fee20
 * Signature: undefined FUN_007fee20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fee20 @ 0x7fee20 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int | int
 */

undefined4 FUN_007fee20(uint *param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_3 & 0xf00;
  if (uVar1 < 0x401) {
    if (uVar1 == 0x400) {
      *param_1 = ((((uint)param_2[1] * 0x3b + (uint)param_2[2] * 0xb + (uint)*param_2 * 0x1e) / 100)
                 * (uint)param_2[3]) / 0xff;
      return 1;
    }
    if (uVar1 < 0x201) {
      if (uVar1 == 0x200) {
        *param_1 = ((*param_2 & 0xf8) << 5 | param_2[1] & 0xfc) << 3 | (uint)(param_2[2] >> 3);
        return 1;
      }
      if (uVar1 == 0) {
        iVar2 = FUN_007fee20(&param_2,param_2,0x500);
        if (iVar2 == 0) {
          return 0;
        }
        *param_1 = (uint)param_2;
        return 1;
      }
      if (uVar1 == 0x100) {
        uVar1 = (param_2[3] & 0x80) * 2 | *param_2 & 0xf8;
        goto LAB_007fee73;
      }
    }
    else if (uVar1 == 0x300) {
      *param_1 = ((param_2[3] & 0xf0) << 4 | *param_2 & 0xf0) << 4 |
                 param_2[1] & 0xf0 | (uint)(param_2[2] >> 4);
      return 1;
    }
  }
  else {
    if (uVar1 == 0x500) {
      *param_1 = CONCAT31(CONCAT21(CONCAT11(param_2[3],*param_2),param_2[1]),param_2[2]);
      return 1;
    }
    if (uVar1 == 0x600) {
      *param_1 = ((*param_2 | 0xffffff00) << 8 | (uint)param_2[1]) << 8 | (uint)param_2[2];
      return 1;
    }
    if (uVar1 == 0xa00) {
      uVar1 = *param_2 & 0xf8;
LAB_007fee73:
      *param_1 = (uVar1 << 5 | param_2[1] & 0xf8) << 2 | (uint)(param_2[2] >> 3);
      return 1;
    }
  }
  uStack_8 = 1;
  uStack_4 = FUN_008088d0(0x8000000d);
  FUN_00808820(&uStack_8);
  return 0;
}

