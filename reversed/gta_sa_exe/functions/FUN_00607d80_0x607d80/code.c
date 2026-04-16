/*
 * Decompiled function
 * Entry address: 0x607d80
 * Signature: undefined FUN_00607d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00603a30 @ 0x603a30 | (global)
 * CALLEE: FUN_00607a90 @ 0x607a90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_00607d80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  uint *in_ECX;
  undefined4 uStack_4;
  
  uVar2 = param_1;
  uVar1 = DAT_00b7cb84;
  if ((char)in_ECX[2] == '\0') {
    in_ECX[1] = DAT_008d2358;
    *in_ECX = uVar1;
    *(undefined1 *)(in_ECX + 2) = 1;
  }
  if (*(char *)((int)in_ECX + 9) != '\0') {
    *in_ECX = DAT_00b7cb84;
    *(undefined1 *)((int)in_ECX + 9) = 0;
  }
  uVar1 = DAT_008d2358;
  if (in_ECX[1] + *in_ECX <= DAT_00b7cb84) {
    *in_ECX = DAT_00b7cb84;
    in_ECX[1] = uVar1;
    *(undefined1 *)(in_ECX + 2) = 1;
    cVar3 = FUN_00603a30(param_1);
    if (cVar3 != '\0') {
      uStack_4 = 0;
      param_1 = 0xffffffff;
      FUN_00607a90(uVar2,0xffffffff,param_2,param_3,&uStack_4,&param_1);
    }
  }
  return;
}

