/*
 * Decompiled function
 * Entry address: 0x46a9c0
 * Signature: undefined thunk_FUN_015628a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 */

void thunk_FUN_015628a0(undefined2 param_1,char *param_2,undefined1 param_3)

{
  undefined2 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  
  bVar3 = false;
  uVar5 = 0;
  do {
    if (bVar3) goto LAB_015628c5;
    if (*(short *)(in_ECX + uVar5 * 0x14) == -1) {
      bVar3 = true;
    }
    else {
      uVar5 = (uint)(byte)((char)uVar5 + 1);
    }
  } while ((byte)uVar5 < 0x46);
  if (bVar3) {
LAB_015628c5:
    puVar1 = (undefined2 *)(in_ECX + uVar5 * 0x14);
    *puVar1 = param_1;
    iVar4 = uVar5 * 0x14 - (int)param_2;
    do {
      cVar2 = *param_2;
      param_2[in_ECX + 0xc + iVar4] = cVar2;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
    *(undefined1 *)(puVar1 + 1) = param_3;
    *(undefined1 *)((int)puVar1 + 3) = 0xff;
    *(undefined1 *)(puVar1 + 2) = 1;
    *(undefined4 *)(puVar1 + 4) = 0x40a00000;
  }
  return;
}

