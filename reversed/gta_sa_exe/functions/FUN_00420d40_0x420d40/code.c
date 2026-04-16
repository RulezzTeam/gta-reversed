/*
 * Decompiled function
 * Entry address: 0x420d40
 * Signature: undefined FUN_00420d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_00420d40(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = FUN_00420c40(param_1,param_2,in_ECX + 0xa4c);
  if (cVar1 != '\0') {
    return 1;
  }
  if (*(char *)(in_ECX + 0x970) != '\0') {
    uVar2 = FUN_00420c40(param_1,param_2,in_ECX + 0xa94);
    return uVar2;
  }
  return 0;
}

