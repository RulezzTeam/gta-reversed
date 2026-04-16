/*
 * Decompiled function
 * Entry address: 0x456de0
 * Signature: undefined FUN_00456de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_00456de0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = &DAT_009788c4;
  iVar2 = 0;
  do {
    if ((char)piVar1[6] == '\x16') {
      FUN_00587c60(7,(uint)(ushort)(&DAT_009788da)[(iVar2 >> 5) * 0x10] << 0x10 | iVar2 >> 5);
      if (*piVar1 != 0) {
        FUN_00563280(*piVar1);
        if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar1)(1);
        }
        *piVar1 = 0;
      }
      *(undefined1 *)(piVar1 + 6) = 0;
      *(byte *)((int)piVar1 + 0x19) = *(byte *)((int)piVar1 + 0x19) | 1;
    }
    piVar1 = piVar1 + 8;
    iVar2 = iVar2 + 0x20;
  } while ((int)piVar1 < 0x97d644);
  return;
}

