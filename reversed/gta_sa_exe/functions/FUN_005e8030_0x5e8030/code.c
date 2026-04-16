/*
 * Decompiled function
 * Entry address: 0x5e8030
 * Signature: undefined FUN_005e8030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542260 @ 0x542260 | (global)
 * CALLEE: FUN_004e4f10 @ 0x4e4f10 | (global)
 * CALLEE: FUN_005fd8c0 @ 0x5fd8c0 | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004e6aa0 @ 0x4e6aa0 | (global)
 * CALLEE: FUN_004e0e80 @ 0x4e0e80 | (global)
 * CALLEE: FUN_006089b0 @ 0x6089b0 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_006074a0 @ 0x6074a0 | (global)
 * CALLEE: FUN_00607140 @ 0x607140 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00690d20 @ 0x690d20 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00611570 @ 0x611570 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: FUN_00608da0 @ 0x608da0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004af820 @ 0x4af820 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004af890 @ 0x4af890 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * * | undefined
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_005e8030(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int iVar5;
  undefined **ppuStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_16;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083da03;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00542260();
  *in_ECX = &PTR_FUN_0086c358;
  in_ECX[0x52] = 0;
  in_ECX[0x4e] = &PTR_FUN_0086c2a8;
  in_ECX[0x7c] = 0;
  in_ECX[0x78] = &PTR_LAB_0085f438;
  *(undefined2 *)(in_ECX + 0x9a) = 0;
  in_ECX[0xa0] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0x73] = 0;
  *(undefined1 *)(in_ECX + 0x6d) = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  uStack_4._0_1_ = 1;
  uStack_4._1_3_ = 0;
  FUN_004e4f10();
  in_ECX[0xe9] = 0;
  in_ECX[0x106] = 0;
  in_ECX[0x107] = 0;
  in_ECX[0x108] = 0;
  in_ECX[0x10c] = 0;
  *(undefined1 *)((int)in_ECX + 0x412) = 0;
  in_ECX[0x109] = 0;
  *(undefined1 *)(in_ECX + 0x104) = 0;
  *(undefined1 *)((int)in_ECX + 0x411) = 0;
  in_ECX[0x10a] = 0;
  in_ECX[0x10b] = 0;
  in_ECX[0xe5] = &PTR_LAB_0086c2ac;
  in_ECX[0x10e] = 0;
  *(undefined1 *)(in_ECX + 0x10d) = 0;
  in_ECX[0x136] = 0;
  in_ECX[0x137] = 0;
  in_ECX[0x138] = 0;
  in_ECX[0x139] = 0;
  in_ECX[0x13a] = 0;
  in_ECX[0x13b] = 0;
  in_ECX[0x13c] = 0;
  uStack_4._0_1_ = 3;
  FUN_005fd8c0(in_ECX);
  in_ECX[0x150] = 0x42c80000;
  in_ECX[0x151] = 0x42c80000;
  in_ECX[0x152] = 0;
  in_ECX[0x166] = param_1;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x168,0x1c,0xd,(_func_void_void_ptr *)&LAB_00441e00,
             (_func_void_void_ptr *)&DAT_004411a0);
  uStack_4._0_1_ = 4;
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 0xfb | 3;
  in_ECX[0x10] = in_ECX[0x10] | 0x10000010;
  *(undefined1 *)(in_ECX + 0x121) = 1;
  in_ECX[0x163] = 0;
  in_ECX[0x14b] = 0;
  in_ECX[0x1d1] = 0;
  in_ECX[0x1d3] = 0;
  in_ECX[0x1d2] = 0;
  in_ECX[0x1d4] = 0;
  in_ECX[0x154] = 0;
  in_ECX[0x155] = 0;
  in_ECX[0x15b] = 0;
  in_ECX[0x15c] = 0;
  in_ECX[0x15d] = 0;
  in_ECX[0x15e] = 0;
  in_ECX[0x15f] = 0;
  in_ECX[0x14c] = 1;
  in_ECX[0x14d] = 1;
  uStack_1c = 0x3f800000;
  in_ECX[0x156] = 0;
  in_ECX[0x158] = 0x41700000;
  in_ECX[0x159] = 0x3dcccccd;
  in_ECX[0x157] = 0;
  in_ECX[0x15a] = 0;
  ppuStack_24 = (undefined **)0x0;
  uStack_20 = 0;
  in_ECX[0x160] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x719) = 0x28;
  in_ECX[0x165] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x14e] = 0;
  in_ECX[0x1cc] = 0;
  in_ECX[0x1cd] = 0x3f800000;
  in_ECX[0x1c7] = 0;
  in_ECX[0x1ce] = 0;
  in_ECX[0x1cf] = 0;
  in_ECX[0x161] = 0;
  in_ECX[0x162] = 0x47c34fff;
  in_ECX[0x23] = 0x428c0000;
  in_ECX[0x24] = 0x42c80000;
  in_ECX[0x26] = 0x3bbb3ee7;
  in_ECX[0x27] = 0x3d4ccccd;
  *(undefined1 *)(in_ECX + 0x1d5) = 0xff;
  in_ECX[0x11b] = in_ECX[0x11b] & 0xfffe2000 | 0x2000;
  uVar2 = _rand();
  in_ECX[0x11c] = 0x6100000;
  in_ECX[0x11b] = ((uVar2 & 3) == 0 | 0xffffc000) << 0x11 | in_ECX[0x11b] & 0x1ffff;
  in_ECX[0x11d] = in_ECX[0x11d] & 0x20000000 | 0x4000000;
  in_ECX[0x11e] = in_ECX[0x11e] & 0xffc21020 | 0x21000;
  FUN_004e6aa0(in_ECX);
  FUN_004e0e80(in_ECX);
  puVar3 = (undefined4 *)FUN_006089b0(in_ECX[0x166]);
  in_ECX[0x138] = *puVar3;
  in_ECX[0x139] = puVar3[1];
  in_ECX[0x13a] = puVar3[2];
  in_ECX[0x13b] = puVar3[3];
  in_ECX[0x13c] = puVar3[4];
  in_ECX[0x1c3] = 0x37;
  in_ECX[0x1c4] = 0x37;
  *(undefined1 *)(in_ECX + 0x1c6) = 0;
  puVar3 = in_ECX + 0x169;
  iVar5 = 0xd;
  do {
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3 = puVar3 + 7;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined1 *)(in_ECX + 0x1cb) = 1;
  *(undefined1 *)((int)in_ECX + 0x72d) = 4;
  *(undefined1 *)((int)in_ECX + 0x72e) = 0;
  FUN_005e6080(0,0,1);
  *(undefined1 *)((int)in_ECX + 0x71a) = 0x3c;
  *(undefined1 *)(in_ECX + 0x1d8) = 0xff;
  in_ECX[0x1d9] = 0;
  in_ECX[0x1da] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x1e1] = 0;
  *(undefined1 *)(in_ECX + 0x118) = 0;
  in_ECX[0x11a] = 0;
  in_ECX[0x1d0] = 0xffffffff;
  *(undefined2 *)((int)in_ECX + 0x756) = 0;
  *(undefined1 *)((int)in_ECX + 0x72f) = 0;
  in_ECX[0x153] = 0;
  in_ECX[0x164] = 0;
  in_ECX[0x13d] = 0;
  in_ECX[0x13e] = 0;
  in_ECX[0x13f] = 0;
  in_ECX[0x140] = 0;
  *(undefined2 *)(in_ECX + 0x141) = 0;
  *(undefined2 *)((int)in_ECX + 0x506) = 0;
  *(undefined2 *)(in_ECX + 0x142) = 0;
  *(undefined2 *)((int)in_ECX + 0x50a) = 0;
  in_ECX[0x1e2] = 0;
  in_ECX[0x1e3] = 0;
  in_ECX[0x1e6] = 0xffffffff;
  iVar5 = FUN_006074a0(0x294);
  uStack_4._0_1_ = 5;
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00607140(in_ECX);
  }
  in_ECX[0x11f] = uVar4;
  uStack_4._0_1_ = 4;
  uVar1 = (undefined1)uStack_4;
  uStack_4._0_1_ = 4;
  in_ECX[0x120] = 0;
  if ((in_ECX[0x166] != 0) && (uVar1 = (undefined1)uStack_4, in_ECX[0x166] != 1)) {
    iVar5 = FUN_0061a5a0(0x20);
    uStack_4._0_1_ = 6;
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00690d20();
    }
    uStack_4._0_1_ = 4;
    FUN_00681b60(uVar4,3);
    uVar1 = (undefined1)uStack_4;
  }
  uStack_4._0_1_ = uVar1;
  iVar5 = FUN_0061a5a0(0x20);
  uStack_4._0_1_ = 7;
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0062f310(0,1,0,0x41000000);
  }
  uStack_4._0_1_ = 4;
  FUN_00681af0(uVar4,4,0);
  in_ECX[0x1d6] = 0;
  in_ECX[0x1e4] = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x1e5) = 0xffff;
  FUN_00611570();
  in_ECX[0x11d] = in_ECX[0x11d] & 0xdfffffff;
  in_ECX[0x11e] = in_ECX[0x11e] & 0xffffffdf;
  if (((DAT_0096913f != '\0') && (in_ECX[0x166] != 0)) && (in_ECX[0x166] != 1)) {
    uVar4 = FUN_00608830(0);
    FUN_00608da0(4,uVar4);
    uVar4 = FUN_0056e210(0xffffffff);
    FUN_004af820(uVar4);
    ppuStack_24 = &PTR_FUN_00858e68;
    uStack_4._0_1_ = 8;
    uStack_16 = 1000;
    FUN_004ab420(&ppuStack_24,0);
    uStack_4 = CONCAT31(uStack_4._1_3_,4);
    ppuStack_24 = &PTR_FUN_00858e68;
    FUN_004af890();
  }
  ExceptionList = pvStack_c;
  return;
}

