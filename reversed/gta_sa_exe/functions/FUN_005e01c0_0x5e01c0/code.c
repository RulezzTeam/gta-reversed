/*
 * Decompiled function
 * Entry address: 0x5e01c0
 * Signature: undefined FUN_005e01c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_005e01c0(undefined4 *param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_c [12];
  
  if (param_3 == '\0') {
    if ((*(uint *)(in_ECX + 0x474) & 0x400) == 0) {
      puVar4 = (undefined4 *)
               FUN_0059c890(auStack_c,*(undefined4 *)(in_ECX + 0x14),&DAT_008d13a8 + param_2 * 0xc);
      *param_1 = *puVar4;
      param_1[1] = puVar4[1];
      param_1[2] = puVar4[2];
      return;
    }
  }
  else if ((*(uint *)(in_ECX + 0x474) & 0x400) == 0) {
    FUN_00532b20();
    *(uint *)(in_ECX + 0x474) = *(uint *)(in_ECX + 0x474) | 0x400;
  }
  uVar1 = FUN_00734a40(*(undefined4 *)(in_ECX + 0x18));
  iVar2 = FUN_007c51a0(uVar1,param_2);
  iVar3 = FUN_007c5120(uVar1);
  FUN_007edd90(param_1,param_1,1,iVar3 + iVar2 * 0x40);
  return;
}

