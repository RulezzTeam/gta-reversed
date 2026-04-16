/*
 * Decompiled function
 * Entry address: 0x624f30
 * Signature: undefined FUN_00624f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_0061c3d0 @ 0x61c3d0 | (global)
 * CALLEE: FUN_0061c420 @ 0x61c420 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00608f00 @ 0x608f00 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_004ceb70 @ 0x4ceb70 | (global)
 * CALLEE: FUN_0061e8e0 @ 0x61e8e0 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: char | char
 */

void FUN_00624f30(int param_1)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int in_ECX;
  int iVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar5 = 0;
  if ((*(uint *)(param_1 + 0x46c) & 0x4000000) != 0) {
    iVar5 = FUN_006010a0(1);
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  if (iVar2 != 0) {
    if ((((*(char *)(in_ECX + 0xf) == '\a') && (-8.0 < *(float *)(iVar2 + 0x1c))) &&
        (0.0 < *(float *)(iVar2 + 0x18))) && (*(char *)(in_ECX + 0x10) < '\x04')) {
      *(undefined4 *)(iVar2 + 0x1c) = 0xc1000000;
    }
    FUN_004cebc0(&LAB_004d1390,0);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  cVar4 = *(char *)(in_ECX + 0xf);
  switch(cVar4) {
  case '\0':
  case '\x06':
    uVar9 = 0x40800000;
    goto LAB_00625211;
  case '\x01':
  case '\x02':
  case '\x03':
    if (cVar4 == '\x01') {
      if ((((*(float *)(in_ECX + 0x14) == 0.0) && (*(float *)(in_ECX + 0x18) == 0.0)) ||
          ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 5 & 1) != 0)) &&
         ((iVar5 == 0 || (cVar3 = FUN_0061c3d0(), cVar3 == '\0')))) {
LAB_0062502d:
        if (cVar4 == '\x03') {
          *(undefined2 *)(in_ECX + 0x36) = *(undefined2 *)(in_ECX + 0x34);
        }
        if (((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0) ||
           ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 0xd & 1) == 0)) {
          uVar9 = *(undefined4 *)(*(int *)(in_ECX + 0x30) + 0x1c);
          uVar7 = *(undefined4 *)(param_1 + 0x18);
          uVar8 = 0xe0;
        }
        else {
          uVar9 = *(undefined4 *)(*(int *)(in_ECX + 0x30) + 0x1c);
          uVar7 = *(undefined4 *)(param_1 + 0x18);
          uVar8 = 0xe1;
        }
        uVar9 = FUN_004d4610(uVar7,uVar9,uVar8,0x41000000);
        *(undefined4 *)(in_ECX + 0x2c) = uVar9;
        if ((*(char *)(in_ECX + 0x10) == '\x04') &&
           ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 0xe & 1) != 0)) {
          fVar6 = (float10)FUN_00608f00(*(uint *)(param_1 + 0x46c) >> 0x1a & 0xffffff01);
          FUN_004cea80((float)fVar6);
          pbVar1 = (byte *)(*(int *)(in_ECX + 0x2c) + 0x2e);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        FUN_004cebe0(&LAB_0061f3a0,in_ECX);
        *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)(in_ECX + 0xf);
        *(undefined1 *)(in_ECX + 0xf) = 0;
        return;
      }
      if ((*(char *)(in_ECX + 0x10) == '\x02') || (*(char *)(in_ECX + 0x10) == '\x03')) {
        *(undefined1 *)(in_ECX + 0x10) = 1;
        return;
      }
    }
    else if ((iVar5 == 0) || (cVar3 = FUN_0061c420(), cVar3 == '\0')) goto LAB_0062502d;
    break;
  case '\x04':
    if ((iVar5 == 0) || (cVar4 = FUN_0061c420(), cVar4 == '\0')) {
      if (*(char *)(in_ECX + 0x10) != '\x04') {
        *(ushort *)(in_ECX + 0x36) =
             ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 0xb & 1) != 0) + 1;
      }
      if (*(short *)(in_ECX + 0x36) < 1) {
        *(undefined1 *)(in_ECX + 0xf) = 0;
        *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)(in_ECX + 0xf);
        *(undefined1 *)(in_ECX + 0xf) = 0;
        return;
      }
      if (((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0) ||
         ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 0xd & 1) == 0)) {
        uVar9 = *(undefined4 *)(*(int *)(in_ECX + 0x30) + 0x1c);
        uVar7 = *(undefined4 *)(param_1 + 0x18);
        uVar8 = 0xe2;
      }
      else {
        uVar9 = *(undefined4 *)(*(int *)(in_ECX + 0x30) + 0x1c);
        uVar7 = *(undefined4 *)(param_1 + 0x18);
        uVar8 = 0xe3;
      }
      uVar9 = FUN_004d4610(uVar7,uVar9,uVar8,0x41000000);
      *(undefined4 *)(in_ECX + 0x2c) = uVar9;
      FUN_004ceb70(0);
      FUN_004cebe0(&LAB_0061f3a0,in_ECX);
      *(short *)(in_ECX + 0x36) = *(short *)(in_ECX + 0x36) + -1;
      *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)(in_ECX + 0xf);
      *(undefined1 *)(in_ECX + 0xf) = 0;
      return;
    }
    break;
  case '\x05':
    if ((iVar5 == 0) || (cVar4 = FUN_0061c3d0(), cVar4 == '\0')) {
      uVar9 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),DAT_00c17730,
                           *(uint *)(param_1 + 0x46c) >> 0x1a & 1 | 0xd6,0x41000000);
      *(undefined4 *)(in_ECX + 0x2c) = uVar9;
      FUN_004cebe0(&LAB_0061f3a0,in_ECX);
      *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)(in_ECX + 0xf);
      *(undefined1 *)(in_ECX + 0xf) = 0;
      return;
    }
    break;
  case '\a':
    uVar9 = 0x41000000;
LAB_00625211:
    FUN_0061e8e0(param_1,uVar9);
    *(undefined1 *)(in_ECX + 8) = 1;
switchD_00624fb7_default:
    *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)(in_ECX + 0xf);
    *(undefined1 *)(in_ECX + 0xf) = 0;
    break;
  default:
    goto switchD_00624fb7_default;
  }
  return;
}

