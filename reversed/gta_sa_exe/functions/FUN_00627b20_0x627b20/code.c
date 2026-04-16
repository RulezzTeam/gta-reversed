/*
 * Decompiled function
 * Entry address: 0x627b20
 * Signature: undefined FUN_00627b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3a30 @ 0x4d3a30 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: byte * | byte
 * TYPE: float | float
 * TYPE: char | char
 */

uint FUN_00627b20(int param_1)

{
  byte *pbVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  int in_ECX;
  int iVar8;
  
  iVar5 = *(int *)(DAT_00b4ea34 + *(int *)(in_ECX + 0x28) * 0x14);
  if (iVar5 == 0) {
    uVar4 = FUN_004d3a30(*(int *)(in_ECX + 0x28));
    iVar5 = thunk_FUN_004017fa(uVar4);
  }
  iVar8 = iVar5 + -0xb5d4a0 >> 5;
  if (*(char *)(iVar5 + 0x10) != '\x01') {
    uVar6 = FUN_004087e0(iVar8 + 0x63e7,8);
    goto LAB_00627b69;
  }
  if (*(char *)(in_ECX + 9) == '\0') {
    FUN_004d3fb0(iVar8);
    *(undefined1 *)(in_ECX + 9) = 1;
  }
  uVar6 = *(uint *)(in_ECX + 0x24);
  if ((uVar6 == 0xbf) && (*(int *)(in_ECX + 0x2c) == 0)) goto LAB_00627b69;
  iVar5 = *(int *)(in_ECX + 0x2c);
  if (iVar5 == 0) {
    if ((*(short *)(in_ECX + 0x16) < 1) && (*(char *)(in_ECX + 0xc) != '\0')) {
LAB_00627bd9:
      if (iVar5 != 0) {
        FUN_004cebc0(&LAB_004d1390,0);
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x2c) + 0x2e);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      uVar4 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 0x28),
                           *(undefined4 *)(in_ECX + 0x24),0x40800000);
      *(undefined4 *)(in_ECX + 0x2c) = uVar4;
      uVar4 = FUN_004cebc0(&LAB_00621be0,in_ECX);
      if ((*(char *)(in_ECX + 0xf) == '\x03') && (*(char *)(in_ECX + 0x11) < '\x02')) {
        uVar4 = FUN_00407180(2,(int)*(short *)(*(int *)(in_ECX + 0x30) + 0x20));
        *(char *)(in_ECX + 0x11) = (char)uVar4;
      }
      if (iVar5 == 0) {
        uVar6 = CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(in_ECX + 0xf));
        *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)(in_ECX + 0xf);
        *(undefined1 *)(in_ECX + 0xf) = 0;
      }
      else {
        FUN_004cea80(DAT_008d2e7c);
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x2c) + 0x2e);
        *pbVar1 = *pbVar1 & 0xfe;
        *(undefined1 *)(in_ECX + 0x10) = 1;
        *(undefined1 *)(in_ECX + 0xf) = 0;
        uVar6 = FUN_005df8f0();
        if ((char)uVar6 == '\0') {
          *(undefined2 *)(in_ECX + 0x16) = 100;
        }
      }
    }
  }
  else if ((int)*(short *)(iVar5 + 0x2c) != uVar6) {
    cVar3 = *(char *)(in_ECX + 0xf);
    uVar6 = CONCAT31((int3)(uVar6 >> 8),cVar3);
    if ((((cVar3 == '\x01') || (cVar3 == '\x02')) || (cVar3 == '\x03')) &&
       (*(char *)(in_ECX + 0x10) < '\x04')) goto LAB_00627bd9;
  }
  iVar5 = *(int *)(in_ECX + 0x2c);
  if (iVar5 != 0) {
    fVar2 = *(float *)(iVar5 + 0x18);
    uVar7 = (undefined2)(uVar6 >> 0x10);
    uVar6 = CONCAT22(uVar7,(ushort)(fVar2 < 0.9) << 8 | (ushort)NAN(fVar2) << 10 |
                           (ushort)(fVar2 == 0.9) << 0xe);
    if (fVar2 >= 0.9 && (fVar2 == 0.9) == 0) {
      fVar2 = *(float *)(iVar5 + 0x1c);
      uVar6 = CONCAT22(uVar7,(ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                             (ushort)(fVar2 == 0.0) << 0xe);
      if (fVar2 >= 0.0) {
        return CONCAT31((int3)(uVar6 >> 8),1);
      }
    }
  }
LAB_00627b69:
  return uVar6 & 0xffffff00;
}

