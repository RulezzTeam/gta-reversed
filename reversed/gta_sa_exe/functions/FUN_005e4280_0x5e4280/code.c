/*
 * Decompiled function
 * Entry address: 0x5e4280
 * Signature: undefined FUN_005e4280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005e4280(undefined4 *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined1 auStack_c [12];
  
  if (param_3 == '\0') {
    if ((*(uint *)(in_ECX + 0x474) & 0x400) == 0) {
      puVar2 = (undefined4 *)
               FUN_0059c890(auStack_c,*(undefined4 *)(in_ECX + 0x14),&DAT_008d13a8 + param_2 * 0xc);
      *param_1 = *puVar2;
      param_1[1] = puVar2[1];
      param_1[2] = puVar2[2];
      return;
    }
  }
  else if ((*(uint *)(in_ECX + 0x474) & 0x400) == 0) {
    FUN_00532b20();
    *(uint *)(in_ECX + 0x474) = *(uint *)(in_ECX + 0x474) | 0x400;
  }
  iVar1 = FUN_00734a40(*(undefined4 *)(in_ECX + 0x18));
  if (iVar1 == 0) {
    iVar1 = *(int *)(in_ECX + 0x14);
    if (iVar1 != 0) {
      *param_1 = *(undefined4 *)(iVar1 + 0x30);
      param_1[1] = *(undefined4 *)(iVar1 + 0x34);
      param_1[2] = *(undefined4 *)(iVar1 + 0x38);
      return;
    }
    *param_1 = *(undefined4 *)(in_ECX + 4);
    param_1[1] = *(undefined4 *)(in_ECX + 8);
    param_1[2] = *(undefined4 *)(in_ECX + 0xc);
    return;
  }
  iVar3 = FUN_007c51a0(iVar1,param_2);
  iVar1 = FUN_007c5120(iVar1);
  iVar1 = iVar1 + iVar3 * 0x40;
  *param_1 = *(undefined4 *)(iVar1 + 0x30);
  param_1[1] = *(undefined4 *)(iVar1 + 0x34);
  param_1[2] = *(undefined4 *)(iVar1 + 0x38);
  return;
}

