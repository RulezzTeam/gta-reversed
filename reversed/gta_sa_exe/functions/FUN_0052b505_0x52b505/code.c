/*
 * Decompiled function
 * Entry address: 0x52b505
 * Signature: undefined FUN_0052b505(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00600ff0 @ 0x600ff0 | (global)
 * CALLEE: FUN_0050bab0 @ 0x50bab0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540530 @ 0x540530 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: bool | bool
 */

void FUN_0052b505(void)

{
  uint *puVar1;
  int *piVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int in_EDX;
  int unaff_ESI;
  float10 fVar7;
  undefined4 in_stack_00000010;
  int in_stack_00000094;
  
  piVar2 = (int *)(in_EDX + 0x390 + unaff_ESI);
  *(undefined1 *)(unaff_ESI + 0x32) = 0;
  if (*piVar2 == 0) {
    *piVar2 = *(int *)(unaff_ESI + 0x958);
    FUN_00571b70((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
  }
  sVar3 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
  if ((sVar3 == 0x11) ||
     (((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3 &&
      ((((sVar3 == 0x10 || (sVar3 == 7)) || (sVar3 == 0x22)) ||
       (((sVar3 == 0x2e || (sVar3 == 0x2d)) || ((sVar3 == 8 || (sVar3 == 0x33)))))))))) {
    iVar6 = FUN_0056e210(0xffffffff);
    if (*(char *)(iVar6 + 0x1c) < '\0') {
      iVar6 = FUN_0056e210(0xffffffff);
      *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & 0xffffff7f;
      FUN_0056e210(0xffffffff);
      iVar6 = FUN_00600ff0(0);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0)) {
        puVar1 = (uint *)(*(int *)(iVar6 + 8) + 0x1c);
        *puVar1 = *puVar1 & 0xffffff7f;
      }
    }
  }
  else {
    iVar6 = FUN_0056e210(0xffffffff);
    *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 0x80;
  }
  if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) == 0xf) {
    iVar6 = FUN_0056e210(0xffffffff);
    *(uint *)(iVar6 + 0x1c) =
         *(uint *)(iVar6 + 0x1c) ^ ((uint)DAT_008cc380 << 7 ^ *(uint *)(iVar6 + 0x1c)) & 0x80;
  }
  bVar4 = false;
  if ((in_stack_00000010._2_1_ == '\0') && (*(int *)(unaff_ESI + 0xb0) == 2)) {
    FUN_0050bab0();
    bVar4 = true;
    *(undefined1 *)(unaff_ESI + 0x1a) = 1;
    iVar6 = FUN_0056e210(0xffffffff);
    if (iVar6 != 0) {
      fVar7 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x10),
                                    *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x14));
      *(float *)(unaff_ESI + 0x120) = (float)fVar7;
    }
  }
  sVar3 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
  if ((((in_stack_00000094 != sVar3) || (bVar4)) || (sVar3 == 4)) || (sVar3 == 0x12)) {
    FUN_0053fb70(0);
    cVar5 = FUN_00540530();
    if ((((cVar5 != '\0') && (DAT_00a43088 != '\x01')) &&
        ((*(char *)(unaff_ESI + 0x2b) == '\x01' || (*(int *)(unaff_ESI + 0xb0) == 2)))) &&
       (*(char *)(unaff_ESI + 0x3d) == '\0')) {
      if (*(int *)(unaff_ESI + 0xb0) == 2) {
        if (DAT_00b6ec34 != '\x01') {
          return;
        }
        iVar6 = FUN_0053fb70(0);
        if (*(short *)(iVar6 + 0x10e) != 0) {
          return;
        }
      }
      FUN_00506ea0(0x20,0,0x3f800000);
    }
  }
  return;
}

