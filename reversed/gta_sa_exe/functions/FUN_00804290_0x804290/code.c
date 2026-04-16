/*
 * Decompiled function
 * Entry address: 0x804290
 * Signature: undefined FUN_00804290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 */

int FUN_00804290(int param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 100))(param_1,param_2,0);
  if (iVar1 != 0) {
    if ((*param_2 & 2) != 0) {
      *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 1;
    }
    return param_1;
  }
  return 0;
}

