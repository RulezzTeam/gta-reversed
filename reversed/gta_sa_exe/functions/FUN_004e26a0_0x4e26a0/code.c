/*
 * Decompiled function
 * Entry address: 0x4e26a0
 * Signature: undefined FUN_004e26a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_004e26a0(void)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  short sVar4;
  int in_ECX;
  int unaff_EBX;
  
  cVar2 = FUN_004d88c0(0x80,0x20);
  if (cVar2 == '\0') {
    FUN_004d88a0(0x80,0x20);
    return;
  }
  cVar2 = *(char *)(DAT_00bd00f8 + unaff_EBX);
  sVar4 = *(short *)(in_ECX + 0x7e) + 1;
  if (4 < sVar4) {
    sVar4 = 0;
  }
  *(short *)(in_ECX + 0x7e) = sVar4;
  iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
  }
  else {
    puVar3 = (undefined4 *)(iVar1 + 0x30);
  }
  FUN_004efe50(0x20,sVar4,in_ECX,*puVar3,puVar3[1],puVar3[2],(float)(int)cVar2,0x3f800000,0x3f800000
               ,0x3f800000,0,0,0,0);
  *(undefined4 *)(in_ECX + 0x28) = 0x3d70d845;
  FUN_004ef2b0(0x80,1);
  FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
  FUN_004efb10(in_ECX + 8);
  return;
}

