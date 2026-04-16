/*
 * Decompiled function
 * Entry address: 0x483720
 * Signature: undefined FUN_00483720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * TYPE: ushort | ushort
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: short * | short
 */

uint FUN_00483720(uint param_1,undefined1 param_2)

{
  ushort *puVar1;
  short *psVar2;
  uint uVar3;
  ushort uVar4;
  
  uVar3 = 0xffffffff;
  switch(param_2) {
  case 0:
    break;
  case 1:
    if (0xfffd < (ushort)(&DAT_00a44112)[param_1 * 4]) {
      (&DAT_00a44112)[param_1 * 4] = 1;
      return (uint)(ushort)(&DAT_00a44112)[param_1 * 4] << 0x10 | param_1;
    }
    uVar4 = (&DAT_00a44112)[param_1 * 4] + 1;
    (&DAT_00a44112)[param_1 * 4] = uVar4;
    return (uint)uVar4 << 0x10 | param_1;
  case 2:
    puVar1 = &DAT_00a94d6c + param_1 * 0x3e;
    if (0xfffd < *puVar1) {
      *puVar1 = 1;
      return (uint)*puVar1 << 0x10 | param_1;
    }
    uVar4 = *puVar1 + 1;
    *puVar1 = uVar4;
    return (uint)uVar4 << 0x10 | param_1;
  case 3:
    if (0xfffd < (ushort)(&DAT_00a44072)[param_1 * 4]) {
      (&DAT_00a44072)[param_1 * 4] = 1;
      return (uint)(ushort)(&DAT_00a44072)[param_1 * 4] << 0x10 | param_1;
    }
    uVar4 = (&DAT_00a44072)[param_1 * 4] + 1;
    (&DAT_00a44072)[param_1 * 4] = uVar4;
    return (uint)uVar4 << 0x10 | param_1;
  case 4:
    if ((ushort)(&DAT_00a43f6a)[param_1 * 2] < 0xfffe) {
      (&DAT_00a43f6a)[param_1 * 2] = (&DAT_00a43f6a)[param_1 * 2] + 1;
    }
    else {
      (&DAT_00a43f6a)[param_1 * 2] = 1;
    }
    uVar4 = (&DAT_00a43f6a)[param_1 * 2];
    (&DAT_00a43f68)[param_1 * 4] = 1;
    return (uint)uVar4 << 0x10 | param_1;
  case 5:
    if (0xfffd < *(ushort *)(&DAT_00b71f82 + param_1 * 0x28)) {
      *(undefined2 *)(&DAT_00b71f82 + param_1 * 0x28) = 1;
      return (uint)*(ushort *)(&DAT_00b71f82 + param_1 * 0x28) << 0x10 | param_1;
    }
    uVar4 = *(ushort *)(&DAT_00b71f82 + param_1 * 0x28) + 1;
    *(ushort *)(&DAT_00b71f82 + param_1 * 0x28) = uVar4;
    return (uint)uVar4 << 0x10 | param_1;
  case 6:
    if (0xfffd < (ushort)(&DAT_00c3a120)[param_1]) {
      (&DAT_00c3a120)[param_1] = 1;
      return (uint)(ushort)(&DAT_00c3a120)[param_1] << 0x10 | param_1;
    }
    uVar4 = (&DAT_00c3a120)[param_1] + 1;
    (&DAT_00c3a120)[param_1] = uVar4;
    return (uint)uVar4 << 0x10 | param_1;
  case 7:
    FUN_004684f0();
    if (*(ushort *)((int)&DAT_00c0aff4 + param_1 * 2) < 0xfffe) {
      FUN_004684f0();
      psVar2 = (short *)((int)&DAT_00c0aff4 + param_1 * 2);
      *psVar2 = *psVar2 + 1;
    }
    else {
      FUN_004684f0();
      *(undefined2 *)((int)&DAT_00c0aff4 + param_1 * 2) = 1;
    }
    FUN_004684f0();
    return (uint)*(ushort *)((int)&DAT_00c0aff4 + param_1 * 2) << 0x10 | param_1;
  case 8:
    if ((ushort)(&DAT_00c098d0)[param_1] < 0xfffe) {
      uVar4 = (&DAT_00c098d0)[param_1] + 1;
      (&DAT_00c098d0)[param_1] = uVar4;
      return (uint)uVar4 << 0x10 | param_1;
    }
    (&DAT_00c098d0)[param_1] = 1;
    uVar3 = (uint)(ushort)(&DAT_00c098d0)[param_1] << 0x10 | param_1;
  default:
    return uVar3;
  }
  if (0xfffd < (ushort)(&DAT_00a9126a)[param_1 * 0xc]) {
    (&DAT_00a9126a)[param_1 * 0xc] = 1;
    return (uint)(ushort)(&DAT_00a9126a)[param_1 * 0xc] << 0x10 | param_1;
  }
  uVar4 = (&DAT_00a9126a)[param_1 * 0xc] + 1;
  (&DAT_00a9126a)[param_1 * 0xc] = uVar4;
  return (uint)uVar4 << 0x10 | param_1;
}

