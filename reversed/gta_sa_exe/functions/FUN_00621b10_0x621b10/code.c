/*
 * Decompiled function
 * Entry address: 0x621b10
 * Signature: undefined FUN_00621b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

bool FUN_00621b10(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (*(uint *)(in_ECX + 0x18) < DAT_00b7cb84) {
    *(undefined1 *)(in_ECX + 0x1c) = 0;
    if (*(int *)(in_ECX + 0x34) != 0) {
      if (*(int *)(param_1 + 0x14) == 0) {
        puVar2 = (undefined4 *)(param_1 + 4);
      }
      else {
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      uStack_c = *puVar2;
      fStack_4 = (float)puVar2[2] + 0.5;
      uStack_8 = puVar2[1];
      DAT_00b7cd68 = *(int *)(in_ECX + 0x34);
      cVar1 = FUN_0056a490(&uStack_c,param_2,1,0,0,0,0,1,0);
      if (cVar1 == '\0') {
        *(undefined1 *)(in_ECX + 0x1c) = 1;
      }
      DAT_00b7cd68 = 0;
    }
    _rand();
    iVar3 = FUN_00821b40();
    *(uint *)(in_ECX + 0x18) = (DAT_00b7cb84 - iVar3) + 0x6d6;
  }
  return *(char *)(in_ECX + 0x1c) == '\0';
}

