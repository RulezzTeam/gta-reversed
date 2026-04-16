/*
 * Decompiled function
 * Entry address: 0x62f397
 * Signature: undefined FUN_0062f397(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_006923f0 @ 0x6923f0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0062f397(void)

{
  float fVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 in_ECX;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(unaff_EDI + 0xc) = in_ECX;
  *(undefined4 *)(unaff_EDI + 0x10) = in_EAX;
  *(undefined1 *)(unaff_EDI + 0x14) = 1;
  if ((*(uint *)(unaff_ESI + 0x46c) & 0x100) == 0) {
    FUN_005dec00(1);
    *(undefined4 *)(unaff_ESI + 0x538) = 1;
    if ((*(uint *)(unaff_ESI + 0x46c) & 0x4000000) == 0) {
LAB_0062f410:
      FUN_004d4610(*(undefined4 *)(unaff_ESI + 0x18),*(undefined4 *)(unaff_ESI + 0x4d4),3,
                   *(undefined4 *)(unaff_EDI + 0x1c));
    }
    else {
      iVar2 = FUN_006010a0(0);
      if (iVar2 == 0) goto LAB_0062f410;
      uVar4 = 0;
      uVar3 = 0;
      FUN_006010a0(0);
      FUN_006923f0(uVar3,uVar4);
    }
    if (*(int *)(unaff_ESI + 0x480) != 0) {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x480) + 0x14) = 0;
    }
  }
  if ((*(uint *)(unaff_ESI + 0x46c) & 0x4000000) != 0) {
    iVar2 = FUN_006010a0(0);
    if (iVar2 != 0) {
      uVar4 = 0;
      uVar3 = 0;
      FUN_006010a0(0);
      FUN_006923f0(uVar3,uVar4);
      goto LAB_0062f490;
    }
  }
  FUN_005dec00(1);
LAB_0062f490:
  if (*(char *)(unaff_EDI + 0x19) != '\0') {
    iVar2 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),3);
    if (iVar2 != 0) {
      fVar1 = *(float *)(iVar2 + 0x18);
      if (fVar1 < 0.99 == 0 && (fVar1 == 0.99) == 0) {
        return CONCAT31((int3)(CONCAT22((short)((uint)iVar2 >> 0x10),
                                        (ushort)(fVar1 < 0.99) << 8 | (ushort)NAN(fVar1) << 10 |
                                        (ushort)(fVar1 == 0.99) << 0xe) >> 8),1);
      }
    }
  }
  if ((*(char *)(unaff_EDI + 0x18) == '\0') && (*(char *)(unaff_EDI + 0x14) != '\0')) {
    if (*(char *)(unaff_EDI + 0x15) != '\0') {
      *(uint *)(unaff_EDI + 0xc) = DAT_00b7cb84;
      *(undefined1 *)(unaff_EDI + 0x15) = 0;
    }
    if ((uint)(*(int *)(unaff_EDI + 0x10) + *(int *)(unaff_EDI + 0xc)) <= DAT_00b7cb84) {
      return 1;
    }
  }
  return 0;
}

