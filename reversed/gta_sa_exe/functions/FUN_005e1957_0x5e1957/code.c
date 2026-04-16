/*
 * Decompiled function
 * Entry address: 0x5e1957
 * Signature: undefined FUN_005e1957(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

void FUN_005e1957(void)

{
  uint uVar1;
  int in_ECX;
  bool in_ZF;
  
  if (!in_ZF) {
    do {
      uVar1 = *(uint *)(in_ECX + 0x46c);
      *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) & 0xfffff7ff;
      *(uint *)(in_ECX + 0x46c) = uVar1 & 0xfffffffb | 8;
      if (((*(int *)(in_ECX + 0x530) != 0x32) && (*(int *)(in_ECX + 0x530) != 0x3a)) &&
         ((uVar1 & 0x4000000) == 0)) {
        *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) & 0xfffffffd;
      }
      if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) {
        *(int *)(in_ECX + 0x748) = DAT_00b7cb84 + 2000;
      }
      else {
        *(int *)(in_ECX + 0x748) = DAT_00b7cb84 + 4000;
      }
    } while (((*(int *)(in_ECX + 0x530) == 3) || (*(int *)(in_ECX + 0x530) == 2)) &&
            ((*(byte *)(in_ECX + 0x46c) & 4) != 0));
  }
  return;
}

