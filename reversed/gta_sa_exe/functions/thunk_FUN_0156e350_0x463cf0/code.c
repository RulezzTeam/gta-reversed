/*
 * Decompiled function
 * Entry address: 0x463cf0
 * Signature: undefined thunk_FUN_0156e350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 * TYPE: uint | uint
 */

void thunk_FUN_0156e350(int param_1,undefined2 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar1 = *(undefined2 **)(in_ECX + 0x14);
  *param_2 = *puVar1;
  uVar2 = (uint)(ushort)puVar1[1];
  if ((short)puVar1[2] < 0) {
    uVar4 = *(undefined4 *)((int)&DAT_00a49960 + uVar2);
  }
  else {
    if (*(char *)(in_ECX + 0xdc) == '\0') {
      puVar3 = (undefined4 *)(in_ECX + 0x3c + uVar2 * 4);
    }
    else {
      puVar3 = &DAT_00a48960 + uVar2;
    }
    uVar4 = *puVar3;
  }
  *param_3 = uVar4;
  if (param_1 != 0) {
    *(undefined2 **)(in_ECX + 0x14) = puVar1 + 3;
  }
  return;
}

