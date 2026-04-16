/*
 * Decompiled function
 * Entry address: 0x5dd6c0
 * Signature: undefined FUN_005dd6c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_005dd3b0 @ 0x5dd3b0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

bool FUN_005dd6c0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puStack_8;
  
  DAT_00c39ed4 = 0;
  puVar2 = &DAT_00c38070;
  for (iVar3 = 0xb2; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puStack_8 = &DAT_00c38338;
  do {
    *puStack_8 = 0;
    puVar4 = puStack_8 + 3;
    iVar3 = 3;
    do {
      puVar4[-1] = 0xffff;
      *puVar4 = 0;
      puVar2 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
      *(undefined4 *)(puVar4 + 1) = *puVar2;
      *(undefined1 *)(puVar4 + 3) = 0xff;
      *(undefined1 *)((int)puVar4 + 7) = 0;
      *(undefined4 *)(puVar4 + 5) = 0x3f800000;
      *(undefined4 *)(puVar4 + 7) = 0x3f800000;
      *(undefined4 *)(puVar4 + 9) = 0;
      *(undefined4 *)(puVar4 + 0xb) = 0;
      *(undefined4 *)(puVar4 + 0xf) = 0;
      *(undefined4 *)(puVar4 + 0x11) = 0;
      *(undefined4 *)(puVar4 + 0xd) = 0;
      puVar4 = puVar4 + 0x14;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puStack_8 = puStack_8 + 0x3e;
  } while ((int)puStack_8 < 0xc39ed4);
  cVar1 = FUN_005dd3b0("PLANTS.DAT");
  return cVar1 != '\0';
}

