/*
 * Decompiled function
 * Entry address: 0x4556ca
 * Signature: undefined FUN_004556ca(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_004556ca(void)

{
  int in_EAX;
  int unaff_ESI;
  
  FUN_00587c60(7,(uint)(ushort)(&DAT_009788da)[(in_EAX >> 5) * 0x10] << 0x10 | in_EAX >> 5);
  if (*(int *)(unaff_ESI + 4) != 0) {
    FUN_00563280(*(int *)(unaff_ESI + 4));
    if (*(undefined4 **)(unaff_ESI + 4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(unaff_ESI + 4))(1);
    }
    *(undefined4 *)(unaff_ESI + 4) = 0;
  }
  *(undefined1 *)(unaff_ESI + 0x1c) = 0;
  *(byte *)(unaff_ESI + 0x1d) = *(byte *)(unaff_ESI + 0x1d) | 1;
  return;
}

