/*
 * Decompiled function
 * Entry address: 0x6ecf0a
 * Signature: undefined FUN_006ecf0a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006ee240 @ 0x6ee240 | (global)
 * CALLEE: FUN_006ec5d0 @ 0x6ec5d0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_006ecf0a(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  int in_EAX;
  int iVar7;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  uint in_stack_00000030;
  float fStack00000034;
  float fStack00000038;
  float fStack0000003c;
  int in_stack_00000040;
  int in_stack_00000050;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  undefined4 in_stack_00000070;
  int in_stack_00000074;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  int in_stack_00000090;
  float in_stack_00000094;
  float in_stack_00000098;
  float in_stack_0000009c;
  undefined4 in_stack_000000a0;
  
  iVar7 = in_stack_00000058 - in_stack_0000005c;
  if (in_stack_0000005c == in_EAX) {
    fVar2 = (float)iVar7 / (float)(in_stack_00000074 - in_stack_0000005c);
    uVar5 = in_stack_00000030 >> 0x10;
    in_stack_00000030 = uVar5 << 0x10;
    uVar4 = (uint)in_stack_00000040._2_2_;
    in_stack_00000040 = uVar4 << 0x10;
    fVar1 = 1.0 - fVar2;
    fStack00000010 = in_stack_0000007c * fVar2 + fVar1 * in_stack_00000094;
    fStack00000008 = in_stack_00000080 * fVar2;
    fStack00000014 = fStack00000008 + fVar1 * in_stack_00000098;
    fStack0000000c = in_stack_00000084 * fVar2;
    fStack00000018 = fStack0000000c + fVar1 * in_stack_0000009c;
    fStack0000001c = in_stack_00000064 * fVar2 + fVar1 * in_stack_00000094;
    fStack00000020 = in_stack_00000068 * fVar2 + fVar1 * in_stack_00000098;
    fStack00000004 = fVar2 * in_stack_0000006c + fVar1 * in_stack_0000009c;
    iVar7 = ((in_stack_00000060 - in_stack_00000090) * iVar7) /
            (in_stack_00000074 - in_stack_0000005c) + in_stack_00000090;
    fStack00000034 = fStack0000001c;
    fStack00000038 = fStack00000020;
    fStack0000003c = fStack00000004;
    FUN_006ee240(in_stack_0000005c,iVar7,fStack0000001c,fStack00000020,fStack00000004,
                 in_stack_00000040,in_stack_00000058,iVar7,fStack00000010,fStack00000014,
                 fStack00000018,in_stack_00000030,in_stack_0000008c,in_stack_00000090,
                 in_stack_00000094,in_stack_00000098,in_stack_0000009c,in_stack_000000a0);
    fVar3 = fStack00000004;
    fVar2 = fVar1 * in_stack_00000064 + in_stack_0000007c * fVar2;
    fStack00000034 = fStack00000010;
    fStack00000038 = fStack00000014;
    fStack0000003c = fStack00000018;
    fStack00000004 = fVar1 * in_stack_00000068 + fStack00000008;
    fVar1 = fVar1 * in_stack_0000006c + fStack0000000c;
    in_stack_00000040 = uVar4 << 0x10;
    in_stack_00000030 = uVar5 << 0x10;
    uVar5 = (uint)in_stack_00000050._2_2_;
    in_stack_00000050 = uVar5 << 0x10;
    FUN_006ec5d0(in_stack_0000005c,in_stack_00000058,in_stack_00000060,iVar7,in_stack_00000064,
                 in_stack_00000068,in_stack_0000006c,in_stack_00000070,fVar2,fStack00000004,fVar1,
                 in_stack_00000050,fStack0000001c,fStack00000020,fVar3,in_stack_00000030,
                 fStack00000010,fStack00000014,fStack00000018,in_stack_00000040);
    fStack00000038 = fStack00000004;
    in_stack_00000050 = uVar5 << 0x10;
    in_stack_00000040 = uVar4 << 0x10;
    fStack00000034 = fVar2;
    fStack0000003c = fVar1;
    FUN_006ee240(in_stack_00000058,in_stack_00000060,fVar2,fStack00000004,fVar1,in_stack_00000040,
                 in_stack_00000074,in_stack_00000060,in_stack_0000007c,in_stack_00000080,
                 in_stack_00000084,in_stack_00000088,in_stack_00000058,iVar7,fStack00000010,
                 fStack00000014,fStack00000018,in_stack_00000050);
    return;
  }
  fVar1 = (float)iVar7 / (float)(in_stack_00000074 - in_stack_0000005c);
  fStack00000010 = 1.0 - fVar1;
  fStack00000020 = fStack00000010 * in_stack_0000007c + in_stack_00000094 * fVar1;
  fStack0000001c = fStack00000010 * in_stack_00000080 + in_stack_00000098 * fVar1;
  fStack00000004 = fStack00000010 * in_stack_00000084 + in_stack_0000009c * fVar1;
  fStack00000018 = fStack00000010 * in_stack_00000064;
  fStack0000000c = in_stack_00000094 * fVar1 + fStack00000018;
  fStack00000014 = fStack00000010 * in_stack_00000068;
  fStack00000008 = in_stack_00000098 * fVar1 + fStack00000014;
  fStack00000010 = fStack00000010 * in_stack_0000006c;
  fVar2 = in_stack_0000009c * fVar1 + fStack00000010;
  iVar7 = ((in_stack_00000090 - in_stack_00000060) * iVar7) /
          (in_stack_00000074 - in_stack_0000005c) + in_stack_00000060;
  uVar4 = (uint)in_stack_00000050._2_2_;
  in_stack_00000050 = uVar4 << 0x10;
  uVar5 = (uint)in_stack_00000040._2_2_;
  in_stack_00000040 = uVar5 << 0x10;
  fStack00000034 = fStack0000000c;
  fStack00000038 = fStack00000008;
  fStack0000003c = fVar2;
  FUN_006ee240(in_stack_00000058,iVar7,fStack0000000c,fStack00000008,fVar2,in_stack_00000040,
               in_stack_00000074,iVar7,fStack00000020,fStack0000001c,fStack00000004,
               in_stack_00000050,in_stack_00000074,in_stack_00000090,in_stack_00000094,
               in_stack_00000098,in_stack_0000009c,in_stack_000000a0);
  fVar6 = fStack00000004;
  fVar3 = in_stack_0000007c * fVar1 + fStack00000018;
  fStack00000034 = fStack0000000c;
  fStack00000038 = fStack00000008;
  fStack00000004 = in_stack_00000080 * fVar1 + fStack00000014;
  fVar1 = in_stack_00000084 * fVar1 + fStack00000010;
  in_stack_00000050 = uVar4 << 0x10;
  in_stack_00000040 = uVar5 << 0x10;
  in_stack_00000030 = in_stack_00000030 & 0xffff0000;
  fStack0000003c = fVar2;
  FUN_006ec5d0(in_stack_00000058,in_stack_00000074,in_stack_00000060,iVar7,fVar3,fStack00000004,
               fVar1,in_stack_00000030,in_stack_0000007c,in_stack_00000080,in_stack_00000084,
               in_stack_00000088,fStack0000000c,fStack00000008,fVar2,in_stack_00000040,
               fStack00000020,fStack0000001c,fVar6,in_stack_00000050);
  fStack00000038 = fStack00000004;
  in_stack_00000050 = uVar4 << 0x10;
  in_stack_00000040 = uVar5 << 0x10;
  fStack00000034 = fVar3;
  fStack0000003c = fVar1;
  FUN_006ee240(in_stack_0000005c,in_stack_00000060,in_stack_00000064,in_stack_00000068,
               in_stack_0000006c,in_stack_00000070,in_stack_00000058,in_stack_00000060,fVar3,
               fStack00000004,fVar1,in_stack_00000040,in_stack_00000058,iVar7,fStack0000000c,
               fStack00000008,fVar2,in_stack_00000050);
  return;
}

