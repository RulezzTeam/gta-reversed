/*
 * Decompiled function
 * Entry address: 0x62f370
 * Signature: undefined FUN_0062f370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00403793 @ 0x403793 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_006923f0 @ 0x6923f0 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

undefined4 FUN_0062f370(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if ((*(char *)(in_ECX + 0x14) == '\0') && (-1 < *(int *)(in_ECX + 8))) {
    uVar2 = FUN_00403793();
    return uVar2;
  }
  if ((*(uint *)(param_1 + 0x46c) & 0x4000000) != 0) {
    iVar3 = FUN_006010a0(0);
    if (iVar3 != 0) {
      uVar4 = 0;
      uVar2 = 0;
      FUN_006010a0(0);
      FUN_006923f0(uVar2,uVar4);
      goto LAB_0062f490;
    }
  }
  FUN_005dec00(1);
LAB_0062f490:
  if (*(char *)(in_ECX + 0x19) != '\0') {
    iVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),3);
    if (iVar3 != 0) {
      fVar1 = *(float *)(iVar3 + 0x18);
      if (fVar1 < 0.99 == 0 && (fVar1 == 0.99) == 0) {
        return CONCAT31((int3)(CONCAT22((short)((uint)iVar3 >> 0x10),
                                        (ushort)(fVar1 < 0.99) << 8 | (ushort)NAN(fVar1) << 10 |
                                        (ushort)(fVar1 == 0.99) << 0xe) >> 8),1);
      }
    }
  }
  if ((*(char *)(in_ECX + 0x18) == '\0') && (*(char *)(in_ECX + 0x14) != '\0')) {
    if (*(char *)(in_ECX + 0x15) != '\0') {
      *(uint *)(in_ECX + 0xc) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x15) = 0;
    }
    if ((uint)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc)) <= DAT_00b7cb84) {
      return 1;
    }
  }
  return 0;
}

