/*
 * Decompiled function
 * Entry address: 0x6089f0
 * Signature: undefined FUN_006089f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_006089f0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_00c0bbe8 + param_2 * 0x14;
  uVar2 = *(uint *)(iVar1 + param_1 * 4);
  if ((param_3 & uVar2) != 0) {
    *(uint *)(iVar1 + param_1 * 4) = ~param_3 & uVar2;
  }
  return;
}

