/*
 * Decompiled function
 * Entry address: 0x54db10
 * Signature: undefined FUN_0054db10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_00547b80 @ 0x547b80 | (global)
 * CALLEE: FUN_0059b6a0 @ 0x59b6a0 | (global)
 * CALLEE: thunk_FUN_01570050 @ 0x4072e0 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00546670 @ 0x546670 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_0054ba60 @ 0x54ba60 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_00542560 @ 0x542560 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: void * | void
 */

void FUN_0054db10(void)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *in_ECX;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  void *pvStack_18;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_0083ca68;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  (**(code **)(*in_ECX + 0x24))(&fStack_70);
  in_ECX[0x35] = 0;
  if (((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x10) || ((*(byte *)(in_ECX + 0x10) & 0xe0) != 0))
  {
    if ((*(byte *)(in_ECX + 0x10) & 0xe0) != 0) {
      in_ECX[0x14] = 0;
      in_ECX[0x15] = 0;
      in_ECX[0x16] = 0;
    }
    in_ECX[7] = in_ECX[7] & 0xffffffefU | 0x20;
    FUN_00542560();
    ExceptionList = pvStack_18;
    return;
  }
  if ((((uint)in_ECX[7] >> 0xc & 1) != 0) &&
     ((((*(byte *)((int)in_ECX + 0x36) & 7) == 3 &&
       (((in_ECX[0x15a] == 0 || (uVar1 = *(uint *)(in_ECX[0x15a] + 0x40), (uVar1 & 4) == 0)) ||
        ((uVar1 & 8) != 0)))) || (DAT_00b7cd6c != '\0')))) {
    FUN_00822130();
    FUN_0040fef0();
    FUN_00822130();
    FUN_0040fef0();
  }
  FUN_0059bcf0();
  puStack_10 = (undefined1 *)0x0;
  FUN_00547b80();
  FUN_0059b6a0();
  thunk_FUN_01570050();
  bVar2 = false;
  if ((*(byte *)((int)in_ECX + 0x36) & 7) == 2) {
    in_ECX[0x10] = in_ECX[0x10] | 0x8000;
  }
  FUN_008219f0((double)(fStack_74 * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  FUN_008219f0((double)(fStack_68 * 0.02 + 60.0));
  iVar5 = FUN_00821b40();
  FUN_008219f0((double)(fStack_6c * 0.02 + 60.0));
  iVar6 = FUN_00821b40();
  FUN_008219f0((double)(fStack_70 * 0.02 + 60.0));
  iVar7 = FUN_00821b40();
  for (; iVar8 = iVar4, iVar5 <= iVar7; iVar5 = iVar5 + 1) {
    for (; iVar8 <= iVar6; iVar8 = iVar8 + 1) {
      cVar3 = FUN_00546670(iVar8,iVar5);
      if (cVar3 != '\0') {
        bVar2 = true;
      }
    }
  }
  in_ECX[0x10] = in_ECX[0x10] & 0xffff7fff;
  if ((bVar2) || ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) {
    if (DAT_00b7cd78 == -1) {
      thunk_FUN_00408258();
      DAT_00b7cd78 = 1;
    }
    else {
      DAT_00b7cd78 = DAT_00b7cd78 + 1;
    }
    bVar2 = false;
    FUN_008219f0((double)(fStack_74 * 0.02 + 60.0));
    iVar4 = FUN_00821b40();
    FUN_008219f0((double)(fStack_68 * 0.02 + 60.0));
    iVar6 = FUN_00821b40();
    FUN_008219f0((double)(fStack_6c * 0.02 + 60.0));
    iVar7 = FUN_00821b40();
    FUN_008219f0((double)(fStack_70 * 0.02 + 60.0));
    iVar8 = FUN_00821b40();
    iVar5 = iVar4;
    if (iVar6 <= iVar8) {
      do {
        for (; iVar5 <= iVar7; iVar5 = iVar5 + 1) {
          cVar3 = FUN_0054ba60(iVar5,iVar6);
          if (cVar3 != '\0') {
            if (DAT_00b7cd6c == '\0') {
              FUN_0059bbc0();
              goto LAB_0054de38;
            }
            bVar2 = true;
          }
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar4;
      } while (iVar6 <= iVar8);
      if (bVar2) {
        FUN_0059bbc0();
        goto LAB_0054de38;
      }
    }
  }
  iVar5 = in_ECX[5];
  in_ECX[7] = in_ECX[7] & 0xffffffefU | 0x20;
  fStack_2c = *(float *)(iVar5 + 0x38) - fStack_2c;
  fStack_30 = *(float *)(iVar5 + 0x34) - fStack_30;
  fStack_34 = *(float *)(iVar5 + 0x30) - fStack_34;
  in_ECX[0x35] = (int)SQRT(fStack_2c * fStack_2c + fStack_30 * fStack_30 + fStack_34 * fStack_34);
  FUN_00542560();
LAB_0054de38:
  puStack_10 = (undefined1 *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_18;
  return;
}

