/*
 * Decompiled function
 * Entry address: 0x6e2b47
 * Signature: undefined FUN_006e2b47(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156dab0 @ 0x45ebb0 | (global)
 * CALLEE: FUN_006d6410 @ 0x6d6410 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * CALLEE: FUN_00424000 @ 0x424000 | (global)
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_00556000 @ 0x556000 | (global)
 * CALLEE: FUN_00556780 @ 0x556780 | (global)
 * CALLEE: FUN_0043df20 @ 0x43df20 | (global)
 * CALLEE: FUN_006d0a10 @ 0x6d0a10 | (global)
 * CALLEE: FUN_00542450 @ 0x542450 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_006e2b47(void)

{
  int iVar1;
  undefined4 *in_ECX;
  ushort uVar2;
  uint uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_00871e80;
  uStack00000004 = 1;
  thunk_FUN_0156dab0();
  *(undefined2 *)(in_ECX + 0x117) = 0;
  FUN_006d6410();
  iVar1 = ((int)in_ECX - *DAT_00b74494) / 0xa18;
  FUN_00587c60(1,(uint)*(byte *)(DAT_00b74494[1] + iVar1) + iVar1 * 0x100);
  if ((int *)in_ECX[0x118] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x118] + 0x54))();
  }
  uVar2 = 0;
  if (*(char *)(in_ECX + 0x122) != '\0') {
    do {
      if ((int *)in_ECX[uVar2 + 0x119] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[uVar2 + 0x119] + 0x54))();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(byte *)(in_ECX + 0x122));
  }
  if (in_ECX[0x124] != 0) {
    FUN_005393f0();
    in_ECX[0x124] = 0;
  }
  FUN_00424000();
  if ((*(byte *)(in_ECX + 0x10a) & 2) != 0) {
    DAT_009690a8 = DAT_009690a8 + -1;
    *(byte *)(in_ECX + 0x10a) = *(byte *)(in_ECX + 0x10a) & 0xfd;
  }
  if ((*(byte *)(in_ECX + 0x10a) & 4) != 0) {
    DAT_009690ac = DAT_009690ac + -1;
    *(byte *)(in_ECX + 0x10a) = *(byte *)(in_ECX + 0x10a) & 0xfb;
  }
  if (-1 < *(char *)((int)in_ECX + 0x48b)) {
    (&DAT_00c1cc08)[*(char *)((int)in_ECX + 0x48b)] = 0;
    *(undefined1 *)((int)in_ECX + 0x48b) = 0xff;
  }
  if (in_ECX[0x15e] != 0) {
    FUN_004a9810(in_ECX[0x15e]);
    in_ECX[0x15e] = 0;
  }
  if (in_ECX[0x15f] != 0) {
    FUN_004a9810(in_ECX[0x15f]);
    in_ECX[0x15f] = 0;
  }
  if (in_ECX[0x160] != 0) {
    FUN_004a9810(in_ECX[0x160]);
    in_ECX[0x160] = 0;
  }
  if (in_ECX[0x162] != 0) {
    FUN_007f3820(in_ECX[0x162]);
    in_ECX[0x162] = 0;
  }
  iVar1 = FUN_00556000((int)in_ECX + 0x1d);
  if (-1 < iVar1) {
    FUN_00556780();
  }
  if (((in_ECX[0x10] & 0x20000000) == 0) && ((float)in_ECX[0x130] < 250.0)) {
    FUN_0043df20();
  }
  uStack00000004 = uStack00000004 & 0xffffff00;
  FUN_006d0a10();
  uStack00000004 = 0xffffffff;
  FUN_00542450();
  ExceptionList = pvStack_4;
  return;
}

