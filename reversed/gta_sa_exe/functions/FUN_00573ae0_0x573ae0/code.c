/*
 * Decompiled function
 * Entry address: 0x573ae0
 * Signature: undefined FUN_00573ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506de0 @ 0x506de0 | (global)
 * CALLEE: FUN_00506e10 @ 0x506e10 | (global)
 * CALLEE: FUN_00506f90 @ 0x506f90 | (global)
 * CALLEE: FUN_00506f80 @ 0x506f80 | (global)
 * CALLEE: FUN_0049ea40 @ 0x49ea40 | (global)
 * CALLEE: FUN_00747200 @ 0x747200 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00573ae0(undefined1 param_1)

{
  int in_ECX;
  
  switch(param_1) {
  case 3:
    *(undefined1 *)(in_ECX + 0x4f) = 0x40;
    *(undefined1 *)(in_ECX + 0x50) = 0x40;
    *(undefined1 *)(in_ECX + 0x4e) = 1;
    *(undefined1 *)(in_ECX + 0x51) = 1;
    *(undefined1 *)(in_ECX + 0x4d) = 1;
    *(undefined1 *)(in_ECX + 0xc5) = 0;
    *(undefined1 *)(in_ECX + 0xb0) = 0;
    FUN_00506de0(DAT_00ba6798);
    FUN_00506e10(DAT_00ba6797);
    FUN_00506f90(DAT_00ba6799);
    FUN_00506f80();
    return;
  case 4:
  case 0x1b:
    FUN_0049ea40(2);
    *(undefined4 *)(in_ECX + 0x3c) = 0x100;
    FUN_00747200(0x3f000000,1);
    *(undefined4 *)(in_ECX + 0x40) = 0x3f99999a;
    _DAT_008cd800 = 0x3f99999a;
    *(undefined1 *)(in_ECX + 0x4c) = 1;
    *(undefined1 *)(in_ECX + 0x21) = 1;
    *(undefined1 *)(in_ECX + 0xe8) = 1;
    *(undefined1 *)(in_ECX + 0xc4) = 1;
    *(undefined4 *)(in_ECX + 200) = 1;
    *(undefined4 *)(in_ECX + 0xcc) = 1;
    *(undefined1 *)(in_ECX + 0x4b) = 0;
    *(undefined1 *)(in_ECX + 0x4a) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 0xd4);
    *(undefined **)(in_ECX + 0x45) = &DAT_01010101;
    *(undefined1 *)(in_ECX + 0x49) = 1;
    *(undefined1 *)(in_ECX + 0x44) = 0;
    return;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    goto switchD_00573afc_caseD_5;
  case 0x24:
    *(undefined1 *)(in_ECX + 0xd0) = 0;
    DAT_00ba6744._1_1_ = 0;
    DAT_00c1cc02 = 0;
    _DAT_00b6ec1c = 0x3b23d70a;
    DAT_00b6ec2e = 1;
    DAT_00c1cc03 = 1;
    *(undefined1 *)(in_ECX + 0xb1) = 0;
    *(undefined1 *)(in_ECX + 0xb2) = 0;
    *(undefined1 *)(in_ECX + 0xb3) = 0;
    *(undefined1 *)(in_ECX + 0xb4) = 0;
    *(undefined1 *)(in_ECX + 0xb5) = 0;
    *(undefined1 *)(in_ECX + 0xb6) = 0;
switchD_00573afc_caseD_5:
    return;
  default:
    return;
  }
}

