/*
 * Decompiled function
 * Entry address: 0x60d5b0
 * Signature: undefined FUN_0060d5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e8030 @ 0x5e8030 | (global)
 * CALLEE: FUN_00571880 @ 0x571880 | (global)
 * CALLEE: FUN_005e4880 @ 0x5e4880 | (global)
 * CALLEE: FUN_0060cd20 @ 0x60cd20 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_005fb800 @ 0x5fb800 | (global)
 * CALLEE: FUN_005fbb70 @ 0x5fbb70 | (global)
 * CALLEE: FUN_005fb9c0 @ 0x5fb9c0 | (global)
 * CALLEE: FUN_005fc7e0 @ 0x5fc7e0 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_004e68d0 @ 0x4e68d0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060d5b0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  float10 fVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ed58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_005e8030(0);
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086d168;
  in_ECX[0x120] = &DAT_00b7cd9c + param_1 * 100;
  FUN_00571880();
  FUN_005e4880(0);
  FUN_0060cd20(param_2);
  if (in_ECX[0x1c7] != 0) {
    FUN_00571a00(in_ECX + 0x1c7);
  }
  in_ECX[0x1c7] = 0;
  FUN_005e4500(1);
  _DAT_00c0bc10 = FUN_004d3990("playidles");
  if ((char)param_2 == '\0') {
    iVar1 = in_ECX[0x120];
    uVar2 = FUN_005fb800();
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    FUN_005fbb70(5);
    (&DAT_00c09bf0)[*(int *)(in_ECX[0x120] + 0x38) * 0x2d4] = 1;
    FUN_005fb9c0(in_ECX);
    FUN_005fc7e0();
    *(uint *)(in_ECX[0x120] + 0x34) = *(uint *)(in_ECX[0x120] + 0x34) & 0xfffffeff;
    *(uint *)(in_ECX[0x120] + 0x34) = *(uint *)(in_ECX[0x120] + 0x34) & 0xfffffdff;
    *(uint *)(in_ECX[0x120] + 0x34) = *(uint *)(in_ECX[0x120] + 0x34) & 0xfffffbff;
  }
  fVar3 = (float10)FUN_00559af0(9);
  in_ECX[0x151] = (float)fVar3;
  in_ECX[0x150] = (float)fVar3;
  *(undefined1 *)((int)in_ECX + 0x72d) = 0xf;
  *(undefined1 *)((int)in_ECX + 0x72e) = 0xf;
  in_ECX[0x1e7] = 0;
  in_ECX[0x1e8] = 0;
  FUN_004e68d0();
  iVar1 = in_ECX[0x11f];
  *(undefined4 *)(iVar1 + 200) = 0x41f00000;
  *(undefined4 *)(iVar1 + 0xc4) = 2;
  in_ECX[0x11e] = in_ECX[0x11e] ^ ((param_2 & 0xff) << 0x15 ^ in_ECX[0x11e]) & 0x200000;
  ExceptionList = in_ECX;
  return;
}

