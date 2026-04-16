/*
 * Decompiled function
 * Entry address: 0x68b7e0
 * Signature: undefined FUN_0068b7e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005df030 @ 0x5df030 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: char | char
 * TYPE: uint * | uint
 * TYPE: int * | int
 */

void FUN_0068b7e0(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  iVar3 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x8b,0x40800000);
  *(int *)(in_ECX + 0x10) = iVar3;
  *(byte *)(iVar3 + 0x2e) = *(byte *)(iVar3 + 0x2e) | 1;
  FUN_004cebc0(&LAB_0068b7d0,in_ECX);
  cVar2 = FUN_005df8f0();
  if (cVar2 != '\0') {
    FUN_005effe0(0xd,0,0x3f800000,1,1,1);
  }
  cVar2 = FUN_005df030();
  if (cVar2 != '\0') {
    FUN_005e4500(0x3f);
  }
  if (*(int *)(param_1 + 0x598) == 6) {
    iVar3 = *(int *)(*(int *)(in_ECX + 8) + 0x598);
    if (((iVar3 == 0) || (iVar3 == 1)) &&
       (iVar3 = *(int *)(*(int *)(in_ECX + 8) + 0x480), *(int *)(iVar3 + 8) == 0)) {
      piVar4 = (int *)(iVar3 + 8);
      *piVar4 = param_1;
      FUN_00571b70(piVar4);
    }
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 8) + 0x474);
  *puVar1 = *puVar1 | 0x40;
  FUN_005e4500(0x31);
  return;
}

