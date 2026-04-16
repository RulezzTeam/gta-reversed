/*
 * Decompiled function
 * Entry address: 0x5e5320
 * Signature: undefined FUN_005e5320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_005e5320(void)

{
  int iVar1;
  int in_ECX;
  
  if ((((((*(uint *)(in_ECX + 0x46c) & 0x600) == 0) &&
        (iVar1 = *(int *)(in_ECX + 0x530), iVar1 != 0x36)) && (iVar1 != 0x37)) && (iVar1 != 0x3f))
     || (*(int *)(in_ECX + 0x530) == 0x37)) {
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) | 0x2000;
    *(undefined4 *)(in_ECX + 0x530) = 0;
    *(undefined4 *)(in_ECX + 0x534) = 0;
    *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) & 0x7fffffef;
    *(undefined4 *)(in_ECX + 0x128) = 0;
  }
  return;
}

