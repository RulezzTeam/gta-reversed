/*
 * Decompiled function
 * Entry address: 0x6175d0
 * Signature: undefined FUN_006175d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00617080 @ 0x617080 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_006175d0(char param_1,char param_2,char param_3)

{
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_008d2bd1 == '\0') {
    FUN_00617080(in_ECX + 0x10,&uStack_c);
    if (param_1 != '\0') {
      *(undefined4 *)(in_ECX + 0x88) = uStack_c;
      *(undefined4 *)(in_ECX + 0x7c) = uStack_c;
    }
    if (param_2 != '\0') {
      *(undefined4 *)(in_ECX + 0x8c) = uStack_8;
      *(undefined4 *)(in_ECX + 0x80) = uStack_8;
    }
    if (param_3 != '\0') {
      *(undefined4 *)(in_ECX + 0x90) = uStack_4;
      *(undefined4 *)(in_ECX + 0x84) = uStack_4;
    }
  }
  return;
}

