/*
 * Decompiled function
 * Entry address: 0x649700
 * Signature: undefined FUN_00649700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

uint FUN_00649700(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  FUN_005dec00(1);
  if (*(int *)(in_ECX + 8) != 0) {
    iVar2 = FUN_00681740(800);
    if (iVar2 != 0) {
      *(undefined1 *)(in_ECX + 0xc) = 1;
      return *(uint *)(*(int *)(in_ECX + 8) + 0x46c) >> 8 & 0xffffff01;
    }
    if (*(char *)(in_ECX + 0xc) == '\0') {
      iVar2 = FUN_00681740(0x327);
      if (iVar2 == 0) {
        cVar1 = FUN_005df8f0();
        if ((cVar1 != '\0') || ((*(byte *)(*(int *)(in_ECX + 8) + 0x478) & 8) == 0)) {
          return *(uint *)(*(int *)(in_ECX + 8) + 0x46c) >> 8 & 0xffffff01;
        }
      }
    }
  }
  return 1;
}

