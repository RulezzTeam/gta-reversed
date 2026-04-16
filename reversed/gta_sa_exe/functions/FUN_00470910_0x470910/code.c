/*
 * Decompiled function
 * Entry address: 0x470910
 * Signature: undefined FUN_00470910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

ushort FUN_00470910(int param_1)

{
  ushort uVar1;
  int in_ECX;
  
  uVar1 = 0;
  while ((uVar1 < 0x52 && (*(int *)((uint)uVar1 * 0x20 + in_ECX) != param_1))) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}

