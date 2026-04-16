/*
 * Decompiled function
 * Entry address: 0x1157d60
 * Signature: undefined FUN_01157d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01157940 @ 0x1157940 | (global)
 * CALLEE: FUN_011579f0 @ 0x11579f0 | (global)
 * CALLEE: FUN_01157b20 @ 0x1157b20 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined2 * | undefined2
 * TYPE: char | char
 */

undefined4 FUN_01157d60(uint param_1,char param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int *in_EAX;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 uStack_112;
  undefined1 uStack_111;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 auStack_100 [64];
  
  puVar2 = param_3;
  iStack_110 = *in_EAX;
  if ((iStack_110 < 0xf) && (0x100 < iStack_110)) {
    return 0xffffffff;
  }
  if (param_2 == '\0') {
    iVar3 = FUN_01157940();
    if (iVar3 == 0) {
      *(undefined2 *)in_ECX = *puVar2;
      *(undefined4 *)((int)in_ECX + 2) = uStack_10c;
      return 0;
    }
  }
  else if (param_2 == '\x01') {
    iVar3 = FUN_011579f0(&uStack_108,&uStack_104,&uStack_112,&uStack_111);
    if (iVar3 == 0) {
      *in_ECX = uStack_108;
      *(undefined1 *)(in_ECX + 2) = uStack_112;
      in_ECX[1] = uStack_104;
      *(undefined1 *)((int)in_ECX + 9) = uStack_111;
      uVar1 = *puVar2;
      in_ECX[3] = uStack_10c;
      *(undefined2 *)((int)in_ECX + 10) = uVar1;
      return 0;
    }
  }
  else {
    if ((param_2 != '\x02') && (param_2 != '\x03')) {
      return 0xfffffffd;
    }
    iVar3 = FUN_01157b20(&param_1,auStack_100);
    puVar5 = auStack_100;
    for (uVar4 = param_1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *in_ECX = *puVar5;
      puVar5 = puVar5 + 1;
      in_ECX = in_ECX + 1;
    }
    for (param_1 = param_1 & 3; param_1 != 0; param_1 = param_1 - 1) {
      *(undefined1 *)in_ECX = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      in_ECX = (undefined4 *)((int)in_ECX + 1);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 0xfffffffc;
}

