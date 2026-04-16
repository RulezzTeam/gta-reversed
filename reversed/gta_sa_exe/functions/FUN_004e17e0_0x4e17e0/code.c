/*
 * Decompiled function
 * Entry address: 0x4e17e0
 * Signature: undefined FUN_004e17e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_004e17e0(int param_1,float param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 unaff_EBX;
  
  if ((*(uint *)(*(int *)(in_ECX + 0x94) + 0x46c) & 0x200) == 0) {
    cVar1 = *(char *)(DAT_00bd00f8 + param_1);
    iVar4 = FUN_004d9c10(0xfffffffd,3);
    cVar3 = FUN_004d88c0(0,0x29);
    if (cVar3 == '\0') {
      FUN_004d88a0(0,0x29);
      return;
    }
    iVar2 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
    }
    else {
      puVar5 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(0x29,(param_1 != 0x38) + '\a',in_ECX,*puVar5,puVar5[1],puVar5[2],unaff_EBX,
                 0x3f800000,(float)iVar4 + (float)(int)cVar1 + param_2,0x3f800000,0,0x80,0x3d70d845,
                 0);
    FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
    FUN_004efb10(in_ECX + 8);
  }
  return;
}

