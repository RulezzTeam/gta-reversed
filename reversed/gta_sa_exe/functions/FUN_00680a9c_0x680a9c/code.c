/*
 * Decompiled function
 * Entry address: 0x680a9c
 * Signature: undefined FUN_00680a9c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006803a0 @ 0x6803a0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: uint | uint
 */

uint FUN_00680a9c(void)

{
  float fVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  int *in_stack_00000060;
  
  if ((in_EAX != 0x36) && (in_EAX != 0x37)) {
    in_EAX = FUN_005df8f0();
    if (((char)in_EAX != '\0') && (in_EAX = DAT_00b72914, DAT_00b72914 == 0)) {
      fVar1 = *(float *)(unaff_EDI + 0x4c);
      in_EAX = (uint)(ushort)((ushort)(fVar1 < -0.2) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == -0.2) << 0xe);
      if (fVar1 >= -0.2 && (fVar1 == -0.2) == 0) {
        fVar1 = SQRT(*(float *)(unaff_EDI + 0x48) * *(float *)(unaff_EDI + 0x48) +
                     *(float *)(unaff_EDI + 0x44) * *(float *)(unaff_EDI + 0x44));
        in_EAX = (uint)(ushort)((ushort)(fVar1 < 0.05) << 8 | (ushort)NAN(fVar1) << 10 |
                               (ushort)(fVar1 == 0.05) << 0xe);
        if (fVar1 >= 0.05 && (fVar1 == 0.05) == 0) {
          iVar4 = 0;
          if (*(int **)(unaff_ESI + 4) != (int *)0x0) {
            iVar2 = (**(code **)(**(int **)(unaff_ESI + 4) + 0x10))();
            if (((iVar2 == 0xf0) && (iVar4 = *(int *)(unaff_ESI + 4), iVar4 != 0)) &&
               (in_EAX = 0, *(char *)(iVar4 + 0xe) != '\0')) goto LAB_00680c00;
          }
          iVar2 = FUN_006803a0();
          *in_stack_00000060 = iVar2;
          if (iVar2 != 0) {
            uVar3 = FUN_00571b70(in_stack_00000060);
            return uVar3 & 0xffffff00;
          }
          fVar1 = *(float *)(unaff_ESI + 0x14);
          in_EAX = (uint)(ushort)((ushort)(fVar1 < -1000.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == -1000.0) << 0xe);
          if ((fVar1 < -1000.0) && (iVar4 != 0)) {
            *(undefined1 *)(iVar4 + 0xe) = 1;
          }
        }
      }
    }
  }
LAB_00680c00:
  return in_EAX & 0xffffff00;
}

