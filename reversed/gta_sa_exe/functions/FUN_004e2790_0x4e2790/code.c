/*
 * Decompiled function
 * Entry address: 0x4e2790
 * Signature: undefined FUN_004e2790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef5d0 @ 0x4ef5d0 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_004e2790(int param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  sVar3 = FUN_004ef5d0(param_1,in_ECX,*(undefined4 *)(in_ECX + 0x94));
  if (sVar3 == 0) {
    cVar2 = FUN_004d88c0(0x27,2);
    if (cVar2 == '\0') {
      cVar2 = FUN_00506d90();
      if (cVar2 != '\0') {
        return;
      }
      FUN_004d88a0(0x27,2);
      return;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
    if (iVar1 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar1 + 0x30);
    }
    FUN_004efe50(2,3,in_ECX,*puVar4,puVar4[1],puVar4[2],
                 (float)(int)*(char *)(DAT_00bd00f8 + param_1) - 20.0,0x3f800000,0x3f800000,
                 0x3f800000,0,0,0,0);
    *(undefined4 *)(in_ECX + 0x24) = 0x3f400000;
    *(undefined2 *)(in_ECX + 0x5e) = 0x84;
    *(int *)(in_ECX + 0x14) = param_1;
    FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
    FUN_004efb10(in_ECX + 8);
  }
  *(undefined4 *)(in_ECX + 0x80) = DAT_00b7cb84;
  return;
}

