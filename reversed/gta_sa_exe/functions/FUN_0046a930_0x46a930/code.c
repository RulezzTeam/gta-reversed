/*
 * Decompiled function
 * Entry address: 0x46a930
 * Signature: undefined FUN_0046a930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 */

void FUN_0046a930(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
                 undefined1 param_5,float param_6)

{
  undefined2 *puVar1;
  bool bVar2;
  int in_ECX;
  uint uVar3;
  
  bVar2 = false;
  uVar3 = 0;
  do {
    if (bVar2) goto LAB_0046a955;
    if (*(short *)(in_ECX + uVar3 * 0x14) == -1) {
      bVar2 = true;
    }
    else {
      uVar3 = (uint)(byte)((char)uVar3 + 1);
    }
  } while ((byte)uVar3 < 0x46);
  if (bVar2) {
LAB_0046a955:
    puVar1 = (undefined2 *)(in_ECX + uVar3 * 0x14);
    *puVar1 = param_1;
    puVar1[7] = param_3;
    *(undefined1 *)((int)puVar1 + 3) = param_5;
    puVar1[6] = param_2;
    *(undefined1 *)(puVar1 + 1) = param_4;
    *(undefined1 *)(puVar1 + 2) = 1;
    if (param_6 < 0.0 != (param_6 == 0.0)) {
      *(undefined4 *)(puVar1 + 4) = 0x40a00000;
      return;
    }
    *(float *)(puVar1 + 4) = param_6;
  }
  return;
}

