/*
 * Decompiled function
 * Entry address: 0x504aa0
 * Signature: undefined FUN_00504aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00504aa0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    cVar1 = FUN_004d88c0(0x24,0x28);
    if (cVar1 != '\0') {
      if (*(char *)(in_ECX + 0x80) != '\x03') {
        if (*(int *)(param_1 + 0x14) == 0) {
          puVar2 = (undefined4 *)(param_1 + 4);
        }
        else {
          puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
        }
        FUN_004efe50(0x28,2,in_ECX,*puVar2,puVar2[1],puVar2[2],
                     (float)(int)*(char *)(DAT_00bd00f8 + 0x9a),0x3f28f5c3,0x3f800000,0x3f800000,0,
                     0x84,0,0);
        FUN_004ef820(param_1);
        *(undefined4 *)(in_ECX + 0x14) = 0xc;
        FUN_004efb10(in_ECX + 8);
      }
      *(undefined1 *)(in_ECX + 0x80) = 3;
      return;
    }
  }
  *(undefined1 *)(in_ECX + 0x80) = 4;
  return;
}

