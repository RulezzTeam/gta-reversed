/*
 * Decompiled function
 * Entry address: 0x4f3e80
 * Signature: undefined FUN_004f3e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008211fd @ 0x8211fd | (global)
 * CALLEE: FUN_004f3db0 @ 0x4f3db0 | (global)
 * CALLEE: FUN_004f3bd0 @ 0x4f3bd0 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_004f3e80(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_008211fd();
  }
  uVar5 = *(int *)(param_1 + 0x14) - param_2;
  if (param_3 < uVar5) {
    uVar5 = param_3;
  }
  if (in_ECX != param_1) {
    cVar1 = FUN_004f3bd0(uVar5,1);
    if (cVar1 != '\0') {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        param_1 = param_1 + 4;
      }
      else {
        param_1 = *(int *)(param_1 + 4);
      }
      piVar2 = (int *)(in_ECX + 4);
      piVar4 = piVar2;
      if (0xf < *(uint *)(in_ECX + 0x18)) {
        piVar4 = (undefined4 *)*piVar2;
      }
      puVar6 = (undefined4 *)(param_1 + param_2);
      for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        piVar4 = piVar4 + 1;
      }
      for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)piVar4 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        piVar4 = (undefined4 *)((int)piVar4 + 1);
      }
      *(uint *)(in_ECX + 0x14) = uVar5;
      if (0xf < *(uint *)(in_ECX + 0x18)) {
        piVar2 = (int *)*piVar2;
      }
      *(undefined1 *)((int)piVar2 + uVar5) = 0;
    }
    return;
  }
  FUN_004f3db0(uVar5 + param_2,0xffffffff);
  FUN_004f3db0(0,param_2);
  return;
}

