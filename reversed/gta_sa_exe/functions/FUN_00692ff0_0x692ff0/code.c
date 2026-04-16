/*
 * Decompiled function
 * Entry address: 0x692ff0
 * Signature: undefined FUN_00692ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4410 @ 0x4d4410 | (global)
 * CALLEE: FUN_004d3a30 @ 0x4d3a30 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_00692ff0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  
  if (in_ECX[0xc] == 0) {
    iVar2 = in_ECX[9];
    if ((iVar2 != 0) && (in_ECX[0xb] == 0)) {
      iVar4 = *(int *)(DAT_00b4ea34 + iVar2 * 0x14);
      if (iVar4 == 0) {
        uVar3 = FUN_004d3a30(iVar2);
        iVar4 = thunk_FUN_004017fa(uVar3);
      }
      iVar2 = iVar4 + -0xb5d4a0 >> 5;
      if (*(char *)(iVar4 + 0x10) == '\0') {
        FUN_004087e0(iVar2 + 0x63e7,8);
        return;
      }
      FUN_004d3fb0(iVar2);
      in_ECX[0xb] = iVar4;
    }
    iVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),in_ECX[9],in_ECX[8],0x40800000);
    in_ECX[0xe] = iVar2;
    *(byte *)(iVar2 + 0x2e) = *(byte *)(iVar2 + 0x2e) | 4;
    iVar2 = (**(code **)(*in_ECX + 0x10))();
    if (iVar2 == 0x133) {
      *(byte *)(in_ECX[0xe] + 0x2f) = *(byte *)(in_ECX[0xe] + 0x2f) | 4;
    }
  }
  else {
    uVar1 = in_ECX[10];
    in_ECX[10] = uVar1 | 0x414;
    iVar2 = FUN_004d4410(*(undefined4 *)(param_1 + 0x18),in_ECX[0xc],uVar1 | 0x414,0x40800000);
    in_ECX[0xe] = iVar2;
  }
  iVar2 = (**(code **)(*in_ECX + 0x10))();
  if (iVar2 == 0x134) {
    FUN_004cebe0(FUN_00691740,in_ECX);
    return;
  }
  FUN_004cebc0(FUN_00691740,in_ECX);
  return;
}

