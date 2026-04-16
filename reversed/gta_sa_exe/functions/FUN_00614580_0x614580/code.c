/*
 * Decompiled function
 * Entry address: 0x614580
 * Signature: undefined FUN_00614580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006123a0 @ 0x6123a0 | (global)
 * CALLEE: FUN_0059eac0 @ 0x59eac0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00571a40 @ 0x571a40 | (global)
 * CALLEE: FUN_0059f160 @ 0x59f160 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0046a760 @ 0x46a760 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00614580(int param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_006123a0(param_1);
  if ((cVar1 != '\0') && (piVar2 = (int *)FUN_0059eac0(), piVar2 != (int *)0x0)) {
    FUN_00563280(param_1);
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffff7f;
    FUN_00571a40();
    FUN_0059f160(param_1);
    FUN_00563220(piVar2);
    cVar1 = FUN_0046a760(piVar2);
    if ((cVar1 == '\0') ||
       ((*(ushort *)((&DAT_00a9b0c8)[*(short *)((int)piVar2 + 0x22)] + 0x12) & 0x7800) == 0x2800)) {
      if (((int)*(short *)((int)piVar2 + 0x22) == (uint)DAT_008cd608) ||
         (((uint)piVar2[0x10] >> 0x19 & 1) != 0)) {
        (**(code **)(*piVar2 + 0x10))(0);
        piVar2[0x11] = 0;
        piVar2[0x12] = 0;
        piVar2[0x13] = -0x457ced91;
        piVar2[0x10] = piVar2[0x10] | 0x8000000;
        FUN_00542800();
        return;
      }
    }
    else {
      piVar2[7] = piVar2[7] & 0xffffff7f;
    }
  }
  return;
}

