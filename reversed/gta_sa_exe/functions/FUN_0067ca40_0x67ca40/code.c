/*
 * Decompiled function
 * Entry address: 0x67ca40
 * Signature: undefined FUN_0067ca40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte * | byte
 */

undefined4 FUN_0067ca40(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0xc) == 0xbf) {
    iVar2 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x69);
    *(int *)(in_ECX + 0x14) = iVar2;
    if (iVar2 == 0) {
      uVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x6a);
      *(undefined4 *)(in_ECX + 0x14) = uVar3;
    }
    if (*(int *)(in_ECX + 0x14) != 0) {
      FUN_004cebe0(&LAB_006786b0,in_ECX);
      return 1;
    }
  }
  else {
    iVar2 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),*(int *)(in_ECX + 0xc));
    *(int *)(in_ECX + 0x14) = iVar2;
    if (iVar2 != 0) {
      FUN_004cea80(0);
      *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x18) = 0;
      *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x1c) = 0x41000000;
      pbVar1 = (byte *)(*(int *)(in_ECX + 0x14) + 0x2e);
      *pbVar1 = *pbVar1 | 5;
      pbVar1 = (byte *)(*(int *)(in_ECX + 0x14) + 0x2e);
      *pbVar1 = *pbVar1 & 0xf7;
      FUN_004cebe0(&LAB_006786b0,in_ECX);
      return 1;
    }
    iVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0xc),0x41000000);
    *(int *)(in_ECX + 0x14) = iVar2;
    *(byte *)(iVar2 + 0x2e) = *(byte *)(iVar2 + 0x2e) | 4;
    pbVar1 = (byte *)(*(int *)(in_ECX + 0x14) + 0x2e);
    *pbVar1 = *pbVar1 & 0xf7;
    FUN_004cebe0(&LAB_006786b0,in_ECX);
    if (*(int *)(in_ECX + 0xc) == 0x6a) {
      FUN_004cea80(0x3ecccccd);
    }
  }
  return 1;
}

