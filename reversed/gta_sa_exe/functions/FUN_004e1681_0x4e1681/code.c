/*
 * Decompiled function
 * Entry address: 0x4e1681
 * Signature: undefined FUN_004e1681(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_004e1681(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  
  FUN_004d88a0();
  cVar2 = FUN_004d88c0();
  if (cVar2 == '\0') {
    FUN_004d88a0(0,0x29);
    return;
  }
  uVar3 = FUN_004d9c10(1,5);
  iVar1 = *(int *)(*(int *)(unaff_EBX + 0x94) + 0x14);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)(*(int *)(unaff_EBX + 0x94) + 4);
  }
  else {
    puVar4 = (undefined4 *)(iVar1 + 0x30);
  }
  FUN_004efe50(0x29,uVar3,unaff_EBX,*puVar4,puVar4[1],puVar4[2],in_stack_00000014,0x3f800000,
               in_stack_0000001c,0x3f800000,0,0xa0,0x3d70d845,unaff_EBP);
  FUN_004ef820(*(undefined4 *)(unaff_EBX + 0x94));
  FUN_004efb10(unaff_EBX + 8);
  return;
}

