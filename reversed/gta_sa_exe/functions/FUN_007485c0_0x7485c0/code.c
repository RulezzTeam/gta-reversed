/*
 * Decompiled function
 * Entry address: 0x7485c0
 * Signature: undefined FUN_007485c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007477c0 @ 0x7477c0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00530b00 @ 0x530b00 | (global)
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: undefined4[11] | undefined4[11
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007485c0(void)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *puStack_48;
  uint uStack_3c;
  uint uStack_30;
  undefined4 auStack_2c [11];
  
  puVar2 = &DAT_00c92148;
  do {
    *(undefined4 *)(puVar2 + -4) = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2 = puVar2 + 0x10;
  } while ((int)puVar2 < 0xc92168);
  puStack_48 = (undefined4 *)0x7485ea;
  FUN_007477c0();
  if (*(int *)(DAT_00c17054 + 0x20) != 0) {
    DAT_00c92148 = 1;
    auStack_2c[0] = 0x2c;
    puStack_48 = auStack_2c;
    (**(code **)(**(int **)(DAT_00c17054 + 0x20) + 0xc))(*(int **)(DAT_00c17054 + 0x20));
    puStack_48 = (undefined4 *)0x14;
    uStack_3c = 0;
    (**(code **)(**(int **)(DAT_00c17054 + 0x20) + 0x14))
              (*(int **)(DAT_00c17054 + 0x20),0x18,&puStack_48);
    DAT_00c9214c = uStack_30 & 0xffff;
    DAT_00c92150 = uStack_30 >> 0x10;
    puStack_48 = (undefined4 *)0x20;
    FUN_00530b00();
  }
  piVar1 = *(int **)(DAT_00c17054 + 0x24);
  if (piVar1 != (int *)0x0) {
    puStack_48 = (undefined4 *)0x18;
    (**(code **)(*piVar1 + 0x14))(piVar1);
    _DAT_00c9215c = uStack_3c & 0xffff;
    _DAT_00c92160 = uStack_3c >> 0x10;
    DAT_00c92158 = 1;
  }
  return;
}

