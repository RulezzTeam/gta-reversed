/*
 * Decompiled function
 * Entry address: 0x447e40
 * Signature: undefined FUN_00447e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0156c970 @ 0x408c70 | (global)
 * CALLEE: thunk_FUN_0156a100 @ 0x407820 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006c8d60 @ 0x6c8d60 | (global)
 * CALLEE: FUN_006ce370 @ 0x6ce370 | (global)
 * CALLEE: FUN_006c4190 @ 0x6c4190 | (global)
 * CALLEE: FUN_006c8e20 @ 0x6c8e20 | (global)
 * CALLEE: FUN_006bf430 @ 0x6bf430 | (global)
 * CALLEE: FUN_006bf820 @ 0x6bf820 | (global)
 * CALLEE: FUN_006d03a0 @ 0x6d03a0 | (global)
 * CALLEE: FUN_006f2940 @ 0x6f2940 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_006e3400 @ 0x6e3400 | (global)
 * CALLEE: FUN_006d0c00 @ 0x6d0c00 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

int FUN_00447e40(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  float fVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *in_ECX;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837993;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004087e0(*(undefined2 *)((int)in_ECX + 0x12),8);
  psVar11 = (short *)(in_ECX + 5);
  iVar10 = 0xf;
  do {
    if (*psVar11 != -1) {
      thunk_FUN_0156c970((int)*psVar11,0);
    }
    psVar11 = psVar11 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if ((&DAT_008e4cd0)[(uint)*(ushort *)((int)in_ECX + 0x12) * 0x14] != '\x01') {
    ExceptionList = pvStack_c;
    return 0;
  }
  iVar10 = 0;
  psVar11 = (short *)(in_ECX + 5);
  do {
    if ((*psVar11 != -1) && (cVar6 = thunk_FUN_0156a100((int)*psVar11), cVar6 == '\0')) {
      ExceptionList = pvStack_c;
      return 0;
    }
    iVar10 = iVar10 + 1;
    psVar11 = psVar11 + 1;
  } while (iVar10 < 0xf);
  DAT_008a6459 = *(undefined1 *)(in_ECX + 0xe);
  DAT_008a6458 = *(undefined1 *)((int)in_ECX + 0x37);
  switch(*(undefined4 *)((&DAT_00a9b0c8)[*(ushort *)((int)in_ECX + 0x12)] + 0x3c)) {
  case 1:
    iVar10 = FUN_006e2d50(0x99c);
    uStack_4 = 0;
    if (iVar10 != 0) {
      iVar10 = FUN_006c8d60(*(undefined2 *)((int)in_ECX + 0x12),1);
      goto LAB_004480d9;
    }
    break;
  case 2:
    iVar10 = FUN_006e2d50(0x9bc);
    uStack_4 = 1;
    if (iVar10 != 0) {
      iVar10 = FUN_006ce370(*(undefined2 *)((int)in_ECX + 0x12),1);
      goto LAB_004480d9;
    }
    break;
  case 3:
    iVar10 = FUN_006e2d50(0xa18);
    uStack_4 = 2;
    if (iVar10 != 0) {
      iVar10 = FUN_006c4190(*(undefined2 *)((int)in_ECX + 0x12),1);
      goto LAB_004480d9;
    }
    break;
  case 4:
    iVar10 = FUN_006e2d50(0xa04);
    uStack_4 = 3;
    if (iVar10 != 0) {
      iVar10 = FUN_006c8e20(*(undefined2 *)((int)in_ECX + 0x12),1);
      goto LAB_004480d9;
    }
    break;
  case 5:
    iVar10 = FUN_006e2d50(0x7e8);
    uStack_4 = 7;
    if (iVar10 != 0) {
      iVar10 = FUN_006f2940(*(undefined2 *)((int)in_ECX + 0x12),1);
      goto LAB_004480d9;
    }
    break;
  default:
    iVar10 = FUN_006e2d50(0x988);
    uStack_4 = 8;
    if (iVar10 != 0) {
      iVar10 = FUN_006b0a90(*(undefined2 *)((int)in_ECX + 0x12),1,1);
      goto LAB_004480d9;
    }
    break;
  case 9:
    iVar10 = FUN_006e2d50(0x814);
    uStack_4 = 4;
    if (iVar10 != 0) {
      iVar10 = FUN_006bf430(*(undefined2 *)((int)in_ECX + 0x12),1);
      *(byte *)(iVar10 + 0x614) = *(byte *)(iVar10 + 0x614) | 0x10;
      goto LAB_004480d9;
    }
    goto LAB_00448040;
  case 10:
    iVar10 = FUN_006e2d50(0x838);
    uStack_4 = 5;
    if (iVar10 != 0) {
      iVar10 = FUN_006bf820(*(undefined2 *)((int)in_ECX + 0x12),1);
      *(byte *)(iVar10 + 0x614) = *(byte *)(iVar10 + 0x614) | 0x10;
      goto LAB_004480d9;
    }
LAB_00448040:
    iVar10 = 0;
    bRam00000614 = bRam00000614 | 0x10;
    goto LAB_004480d9;
  case 0xb:
    iVar10 = FUN_006e2d50(0x9f4);
    uStack_4 = 6;
    if (iVar10 != 0) {
      iVar10 = FUN_006d03a0(*(undefined2 *)((int)in_ECX + 0x12),1);
      goto LAB_004480d9;
    }
  }
  iVar10 = 0;
LAB_004480d9:
  uVar1 = in_ECX[2];
  uVar2 = in_ECX[1];
  uStack_4 = 0xffffffff;
  if (*(int *)(iVar10 + 0x14) == 0) {
    *(undefined4 *)(iVar10 + 4) = *in_ECX;
    *(undefined4 *)(iVar10 + 8) = uVar2;
    *(undefined4 *)(iVar10 + 0xc) = uVar1;
  }
  else {
    *(undefined4 *)(*(int *)(iVar10 + 0x14) + 0x30) = *in_ECX;
    *(undefined4 *)(*(int *)(iVar10 + 0x14) + 0x34) = uVar2;
    *(undefined4 *)(*(int *)(iVar10 + 0x14) + 0x38) = uVar1;
  }
  cVar6 = *(char *)(in_ECX + 0xf);
  cVar3 = *(char *)((int)in_ECX + 0x3e);
  fVar5 = (float)(int)*(char *)((int)in_ECX + 0x3d) * 0.01;
  *(float *)(*(int *)(iVar10 + 0x14) + 0x10) = (float)(int)cVar6 * 0.01;
  *(float *)(*(int *)(iVar10 + 0x14) + 0x14) = fVar5;
  *(float *)(*(int *)(iVar10 + 0x14) + 0x18) = (float)(int)cVar3 * 0.01;
  **(float **)(iVar10 + 0x14) = fVar5;
  *(float *)(*(int *)(iVar10 + 0x14) + 4) = -((float)(int)cVar6 * 0.01);
  *(undefined4 *)(*(int *)(iVar10 + 0x14) + 8) = 0;
  *(byte *)(iVar10 + 0x36) = *(byte *)(iVar10 + 0x36) & 7 | 0x20;
  *(undefined4 *)(*(int *)(iVar10 + 0x14) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar10 + 0x14) + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar10 + 0x14) + 0x28) = 0x3f800000;
  *(undefined4 *)(iVar10 + 0x460) = 0;
  *(undefined1 *)(iVar10 + 0x1d2) = *(undefined1 *)((int)in_ECX + 0x36);
  *(undefined4 *)(iVar10 + 0x38c) = in_ECX[3];
  *(byte *)(iVar10 + 0x428) = *(byte *)(iVar10 + 0x428) & 0x7f;
  *(byte *)(iVar10 + 0x42a) = *(byte *)(iVar10 + 0x42a) | 2;
  *(undefined4 *)(iVar10 + 0x4f8) = 1;
  if (*(int *)(iVar10 + 0x590) == 0) {
    *(byte *)(iVar10 + 0x4a8) =
         *(byte *)(iVar10 + 0x4a8) ^ (*(byte *)((int)in_ECX + 0x39) ^ *(byte *)(iVar10 + 0x4a8)) & 7
    ;
  }
  if ((*(byte *)(in_ECX + 4) & 1) != 0) {
    *(uint *)(iVar10 + 0x40) = *(uint *)(iVar10 + 0x40) | 0x40000;
  }
  if ((*(byte *)(in_ECX + 4) & 2) != 0) {
    *(uint *)(iVar10 + 0x40) = *(uint *)(iVar10 + 0x40) | 0x80000;
  }
  if ((*(byte *)(in_ECX + 4) & 4) != 0) {
    *(uint *)(iVar10 + 0x40) = *(uint *)(iVar10 + 0x40) | 0x800000;
  }
  if ((*(byte *)(in_ECX + 4) & 8) != 0) {
    *(uint *)(iVar10 + 0x40) = *(uint *)(iVar10 + 0x40) | 0x100000;
  }
  if ((*(byte *)(in_ECX + 4) & 0x10) != 0) {
    *(uint *)(iVar10 + 0x40) = *(uint *)(iVar10 + 0x40) | 0x200000;
  }
  if ((*(byte *)(in_ECX + 4) & 0x20) != 0) {
    *(byte *)(iVar10 + 0x42e) = *(byte *)(iVar10 + 0x42e) | 0x10;
    *(undefined1 *)(iVar10 + 0x1be) = 1;
  }
  if ((*(byte *)(in_ECX + 4) & 0x40) != 0) {
    *(uint *)(iVar10 + 0x38c) = *(uint *)(iVar10 + 0x38c) | 0x20000;
  }
  if (*(char *)(in_ECX + 4) < '\0') {
    *(uint *)(iVar10 + 0x38c) = *(uint *)(iVar10 + 0x38c) | 0x80000;
  }
  puVar8 = (undefined2 *)(iVar10 + 0x43a);
  puVar7 = in_ECX + 5;
  iVar9 = 0xf;
  do {
    *puVar8 = *(undefined2 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 2);
    puVar8 = puVar8 + 1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  FUN_006e3400();
  FUN_006d0c00((int)*(char *)((int)in_ECX + 0x3a));
  *(byte *)(iVar10 + 0x428) = *(byte *)(iVar10 + 0x428) & 0xef;
  *(undefined1 *)(iVar10 + 0x48a) = *(undefined1 *)((int)in_ECX + 0x3b);
  *(undefined1 *)(iVar10 + 0x434) = *(undefined1 *)((int)in_ECX + 0x32);
  *(undefined1 *)(iVar10 + 0x435) = *(undefined1 *)((int)in_ECX + 0x33);
  *(undefined1 *)(iVar10 + 0x436) = *(undefined1 *)(in_ECX + 0xd);
  uVar4 = *(undefined1 *)((int)in_ECX + 0x35);
  *(byte *)(iVar10 + 0x42f) = *(byte *)(iVar10 + 0x42f) | 4;
  *(undefined1 *)(iVar10 + 0x437) = uVar4;
  ExceptionList = (void *)(int)cVar3;
  return iVar10;
}

