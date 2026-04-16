/*
 * Decompiled function
 * Entry address: 0x145910c
 * Signature: undefined FUN_0145910c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: FUN_0145849c @ 0x145849c | (global)
 * CALLEE: FUN_0145e44c @ 0x145e44c | (global)
 * CALLEE: FUN_0145e8ec @ 0x145e8ec | (global)
 * CALLEE: FUN_0145ef7c @ 0x145ef7c | (global)
 * CALLEE: FUN_0146798c @ 0x146798c | (global)
 * CALLEE: ? @ (const, 0xe280d08a, 4) | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: FUN_014721bc @ 0x14721bc | (global)
 * CALLEE: FUN_0146588c @ 0x146588c | (global)
 * CALLEE: FUN_0147210c @ 0x147210c | (global)
 * CALLEE: FUN_01467b3c @ 0x1467b3c | (global)
 * CALLEE: FUN_0145b98c @ 0x145b98c | (global)
 * CALLEE: const_iterator::operator== @ 0x145ff2c | const_iterator
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: FUN_01457d9c @ 0x1457d9c | (global)
 * CALLEE: FUN_0145a56c @ 0x145a56c | (global)
 * CALLEE: FUN_0145e60c @ 0x145e60c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0145910c(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 in_ECX;
  char *pcVar7;
  undefined1 auStack_1760 [4];
  undefined1 auStack_175c [4];
  undefined1 auStack_1758 [4];
  undefined1 auStack_1754 [260];
  undefined4 uStack_1650;
  undefined1 auStack_164c [32];
  undefined1 auStack_162c [32];
  undefined1 auStack_160c [385];
  undefined1 auStack_148b [256];
  undefined1 auStack_138b [256];
  char acStack_128b [256];
  undefined1 auStack_118b [256];
  undefined1 auStack_108b [256];
  undefined4 uStack_f8b;
  undefined4 uStack_f87;
  undefined4 uStack_f83;
  undefined4 uStack_f7f;
  undefined4 uStack_f7b;
  undefined1 auStack_f6f [64];
  undefined1 auStack_f2f [256];
  undefined1 auStack_e2f [256];
  undefined1 auStack_d2f [256];
  undefined1 auStack_c2f [256];
  undefined1 auStack_b2f [256];
  undefined1 auStack_a2f [256];
  undefined1 auStack_92f [256];
  undefined1 auStack_82f [256];
  undefined1 auStack_72f [256];
  undefined1 auStack_62f [256];
  undefined1 auStack_52f [256];
  undefined1 auStack_42f [256];
  undefined1 auStack_32f [259];
  undefined1 auStack_22c [512];
  undefined1 auStack_2c [32];
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x1459119;
  uVar2 = FUN_0145c14c(0x41d764);
  FUN_0145849c(in_ECX,param_1,uVar2);
  cVar1 = FUN_0145e44c();
  for (uStack_8._3_1_ = cVar1; uStack_8._3_1_ != '\0'; uStack_8._3_1_ = FUN_0145e60c(uStack_8._3_1_)
      ) {
    iVar3 = FUN_0145e8ec(CONCAT31((int3)((uint)auStack_164c >> 8),uStack_8._3_1_),auStack_162c,
                         auStack_2c,auStack_164c);
    if (iVar3 == 0) {
      FUN_0145849c(in_ECX,param_1,0x41d7b4,0x41d7ac);
    }
    else {
      FUN_0145849c(in_ECX,param_1,0x41d778,auStack_2c);
      uVar2 = FUN_0145c14c(0x41d780,auStack_164c);
      FUN_0145849c(in_ECX,param_1,uVar2);
      uVar2 = FUN_0145c14c(0x41d794,auStack_162c);
      FUN_0145849c(in_ECX,param_1,uVar2);
    }
    iStack_c = FUN_0145ef7c(uStack_8._3_1_);
    FUN_0146798c(CONCAT31((int3)((uint)auStack_22c >> 8),uStack_8._3_1_),iStack_c,auStack_160c,
                 auStack_22c,0x200);
    if (iStack_c != 0) {
      (*(code *)0xe280d08a)(iStack_c);
    }
    sVar4 = _strlen(acStack_128b);
    if (sVar4 != 0) {
      FUN_014721bc();
      uVar5 = FUN_0146588c(acStack_128b);
      puVar6 = (undefined4 *)FUN_0147210c(auStack_1754);
      uVar2 = *puVar6;
      puVar6 = (undefined4 *)FUN_01467b3c(auStack_1758);
      puVar6 = (undefined4 *)FUN_0145b98c(auStack_175c,*puVar6,uVar2,uVar5);
      uStack_1650 = *puVar6;
      uVar2 = FUN_0147210c(auStack_1760);
      cVar1 = const_iterator__operator__(uVar2);
      if (cVar1 != '\0') {
        pcVar7 = acStack_128b;
        FUN_0146588c(acStack_128b);
        uVar2 = allocator<>(pcVar7);
        uVar2 = FUN_01457d9c(uVar2,pcVar7);
        FUN_0145a56c(uVar2);
      }
    }
    uVar2 = FUN_0145c14c(0x41d7bc);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d7d8,auStack_148b);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d7f4,auStack_138b);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d80c,acStack_128b);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d824,auStack_118b);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d83c,auStack_108b);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d858,uStack_f8b);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d878,uStack_f87);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d894,uStack_f83);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d8b8,uStack_f7f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d8cc,uStack_f7b);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d8e8,auStack_f6f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d90c,auStack_f2f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d928);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d940,auStack_e2f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d95c,auStack_d2f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d97c,auStack_c2f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d9a0,auStack_b2f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d9c0,auStack_a2f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41d9e0,auStack_92f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41da00,auStack_82f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41da24,auStack_72f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41da48,auStack_62f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41da68,auStack_52f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41da88,auStack_42f);
    FUN_0145849c(in_ECX,param_1,uVar2);
    uVar2 = FUN_0145c14c(0x41daa8,auStack_32f);
    FUN_0145849c(in_ECX,param_1,uVar2);
  }
  return 1;
}

