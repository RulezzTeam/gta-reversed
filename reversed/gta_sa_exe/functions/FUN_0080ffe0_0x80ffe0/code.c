/*
 * Decompiled function
 * Entry address: 0x80ffe0
 * Signature: undefined FUN_0080ffe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0080ffe0(uint *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)param_1 + 0x27U & 0xffffffe0);
  iVar2 = ((param_2 + (int)param_1 & 0xffffffe0U) - (int)puVar1) + -0x20;
  if (iVar2 < 0x20) {
    return 0;
  }
  *puVar1 = param_1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[4] = 0;
  puVar1[3] = iVar2;
  *param_1 = (uint)puVar1;
  param_1[1] = (uint)puVar1;
  return 1;
}

