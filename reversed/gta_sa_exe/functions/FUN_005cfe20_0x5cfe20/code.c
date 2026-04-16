/*
 * Decompiled function
 * Entry address: 0x5cfe20
 * Signature: undefined FUN_005cfe20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040838d @ 0x40838d | (global)
 * TYPE: int | int
 */

void FUN_005cfe20(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[9];
  if (iVar1 == 1) {
    unaff_ESI[10] = 1;
    unaff_ESI[0xb] = 1;
    goto LAB_005cff63;
  }
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      if (((char)unaff_ESI[0x42] == '\0') || (*(char *)((int)unaff_ESI + 0x109) == '\0')) {
        unaff_ESI[10] = 4;
        unaff_ESI[0xb] = 4;
      }
      else {
        if (*(char *)((int)unaff_ESI + 0x109) != '\x02') {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0x72;
          *(uint *)(*unaff_ESI + 0x18) = (uint)*(byte *)((int)unaff_ESI + 0x109);
          (**(code **)(*unaff_ESI + 4))();
        }
        unaff_ESI[10] = 5;
        unaff_ESI[0xb] = 4;
      }
    }
    else {
      unaff_ESI[10] = 0;
      unaff_ESI[0xb] = 0;
    }
    goto LAB_005cff63;
  }
  if ((char)unaff_ESI[0x40] == '\0') {
    if ((char)unaff_ESI[0x42] == '\0') {
      piVar2 = (int *)unaff_ESI[0x31];
      iVar1 = *piVar2;
      iVar3 = piVar2[0x15];
      iVar4 = piVar2[0x2a];
      if (iVar1 == 1) {
        if ((iVar3 == 2) && (iVar4 == 3)) {
          unaff_ESI[10] = 3;
          unaff_ESI[0xb] = 2;
          goto LAB_005cff63;
        }
      }
      else if (((iVar1 == 0x52) && (iVar3 == 0x47)) && (iVar4 == 0x42)) goto LAB_005cfee0;
      iVar5 = *unaff_ESI;
      *(int *)(iVar5 + 0x18) = iVar1;
      *(int *)(iVar5 + 0x1c) = iVar3;
      *(int *)(iVar5 + 0x20) = iVar4;
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x6f;
      (**(code **)(*unaff_ESI + 4))();
    }
    else {
      if (*(char *)((int)unaff_ESI + 0x109) == '\0') {
LAB_005cfee0:
        unaff_ESI[10] = 2;
        unaff_ESI[0xb] = 2;
        goto LAB_005cff63;
      }
      if (*(char *)((int)unaff_ESI + 0x109) != '\x01') {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x72;
        *(uint *)(*unaff_ESI + 0x18) = (uint)*(byte *)((int)unaff_ESI + 0x109);
        (**(code **)(*unaff_ESI + 4))();
      }
    }
  }
  unaff_ESI[10] = 3;
  unaff_ESI[0xb] = 2;
LAB_005cff63:
  FUN_0040838d();
  return;
}

