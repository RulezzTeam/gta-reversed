/*
 * Decompiled function
 * Entry address: 0x4f3f60
 * Signature: undefined FUN_004f3f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f3e80 @ 0x4f3e80 | (global)
 * CALLEE: FUN_004f3bd0 @ 0x4f3bd0 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_004f3f60(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  uVar3 = *(uint *)(in_ECX + 0x18);
  piVar4 = (int *)(in_ECX + 4);
  piVar2 = piVar4;
  if (0xf < uVar3) {
    piVar2 = (undefined4 *)*piVar4;
  }
  if (piVar2 <= param_1) {
    piVar2 = piVar4;
    if (0xf < uVar3) {
      piVar2 = (int *)*piVar4;
    }
    if (param_1 < (undefined4 *)(*(int *)(in_ECX + 0x14) + (int)piVar2)) {
      if (0xf < uVar3) {
        piVar4 = (int *)*piVar4;
      }
      FUN_004f3e80(in_ECX,(int)param_1 - (int)piVar4,param_2);
      return;
    }
  }
  cVar1 = FUN_004f3bd0(param_2,1);
  if (cVar1 != '\0') {
    piVar2 = piVar4;
    if (0xf < *(uint *)(in_ECX + 0x18)) {
      piVar2 = (undefined4 *)*piVar4;
    }
    for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *piVar2 = *param_1;
      param_1 = param_1 + 1;
      piVar2 = piVar2 + 1;
    }
    for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)piVar2 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      piVar2 = (undefined4 *)((int)piVar2 + 1);
    }
    *(uint *)(in_ECX + 0x14) = param_2;
    if (0xf < *(uint *)(in_ECX + 0x18)) {
      piVar4 = (int *)*piVar4;
    }
    *(undefined1 *)(param_2 + (int)piVar4) = 0;
  }
  return;
}

