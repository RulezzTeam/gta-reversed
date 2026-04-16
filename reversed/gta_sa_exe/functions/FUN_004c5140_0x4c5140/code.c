/*
 * Decompiled function
 * Entry address: 0x4c5140
 * Signature: undefined FUN_004c5140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_00749f70 @ 0x749f70 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_00734b10 @ 0x734b10 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_004d60e0 @ 0x4d60e0 | (global)
 * CALLEE: FUN_007cd5a0 @ 0x7cd5a0 | (global)
 * CALLEE: FUN_004d6720 @ 0x4d6720 | (global)
 * CALLEE: FUN_004d39f0 @ 0x4d39f0 | (global)
 * CALLEE: FUN_004d4410 @ 0x4d4410 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004c5140(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    return 0;
  }
  FUN_004c4ba0();
  uVar1 = FUN_00749f70(*(undefined4 *)(in_ECX + 0x1c));
  iVar2 = FUN_00734820(uVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_007c7550(*(undefined4 *)(iVar2 + 0x18));
    if ((iVar2 != 0) && ((*(byte *)(in_ECX + 0x13) & 2) == 0)) {
      puVar3 = (undefined4 *)FUN_00734b10(uVar1);
      FUN_00749b70(uVar1,&LAB_004c4ef0,puVar3);
      uVar4 = FUN_004d60e0(puVar3);
      FUN_007cd5a0(puVar3[8],uVar4);
      *puVar3 = 0x3000;
    }
  }
  if ((*(byte *)(in_ECX + 0x13) & 1) != 0) {
    FUN_004d6720(uVar1);
    iVar2 = FUN_004d39f0(*(undefined4 *)(in_ECX + 4),&DAT_00b5d4a0 + *(int *)(in_ECX + 0x20) * 0x20)
    ;
    if (iVar2 != 0) {
      FUN_004d4410(uVar1,iVar2,2,0x3f800000);
    }
  }
  FUN_004c4bb0();
  return uVar1;
}

