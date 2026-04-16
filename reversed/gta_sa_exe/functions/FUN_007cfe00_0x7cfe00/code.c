/*
 * Decompiled function
 * Entry address: 0x7cfe00
 * Signature: undefined FUN_007cfe00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007daac0 @ 0x7daac0 | (global)
 * CALLEE: FUN_007dab30 @ 0x7dab30 | (global)
 * CALLEE: FUN_007db190 @ 0x7db190 | (global)
 * CALLEE: FUN_007db350 @ 0x7db350 | (global)
 * CALLEE: FUN_007db410 @ 0x7db410 | (global)
 * CALLEE: FUN_007dbb40 @ 0x7dbb40 | (global)
 * CALLEE: FUN_007dbcb0 @ 0x7dbcb0 | (global)
 * CALLEE: FUN_007d3480 @ 0x7d3480 | (global)
 * CALLEE: FUN_007da940 @ 0x7da940 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_007cfe00(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 0x68) & 0x400) == 0) {
    FUN_007daac0();
    FUN_007dab30();
    if ((*(byte *)(param_2 + 8) & 1) != 0) {
      FUN_007db190();
    }
    if ((*(uint *)(param_2 + 8) & 0x800) != 0) {
      FUN_007db350(param_1,*(undefined1 *)(param_2 + 0x2c));
    }
    if ((*(uint *)(param_2 + 8) & 0x1000) != 0) {
      FUN_007db410();
    }
    if ((*(byte *)(param_2 + 8) & 2) != 0) {
      FUN_007dbb40();
    }
    if ((*(byte *)(param_2 + 8) & 4) != 0) {
      FUN_007dbcb0(param_1,(double)*(float *)(param_2 + 0x80),(double)*(float *)(param_2 + 0x84),
                   (double)*(float *)(param_2 + 0x88),(double)*(float *)(param_2 + 0x8c),
                   (double)*(float *)(param_2 + 0x90),(double)*(float *)(param_2 + 0x94),
                   (double)*(float *)(param_2 + 0x98),(double)*(float *)(param_2 + 0x9c));
    }
    if ((*(int *)(param_2 + 0xc0) != 0) &&
       (uVar2 = *(uint *)(param_2 + 0xbc), uVar2 < uVar2 + *(int *)(param_2 + 0xc0) * 0x14)) {
      do {
        iVar1 = FUN_007d3480(param_1,uVar2);
        if (((iVar1 != 1) &&
            ((*(byte *)(uVar2 + 0x10) != 0 && ((*(byte *)(uVar2 + 0x10) & 2) == 0)))) &&
           (((*(byte *)(uVar2 + 3) & 0x20) != 0 ||
            ((iVar1 == 3 || ((*(uint *)(param_1 + 0x6c) & 0x10000) != 0)))))) {
          FUN_007da940(param_1,uVar2);
        }
        uVar2 = uVar2 + 0x14;
      } while (uVar2 < (uint)(*(int *)(param_2 + 0xbc) + *(int *)(param_2 + 0xc0) * 0x14));
    }
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 0x400;
  }
  return;
}

