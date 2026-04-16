/*
 * Decompiled function
 * Entry address: 0x1458c3c
 * Signature: undefined FUN_01458c3c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145987c @ 0x145987c | (global)
 * CALLEE: FUN_01457e0c @ 0x1457e0c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: FUN_0145849c @ 0x145849c | (global)
 * CALLEE: ? @ (const, 0xc0851441, 4) | (global)
 * CALLEE: FUN_0145820c @ 0x145820c | (global)
 * CALLEE: FUN_01457f5c @ 0x1457f5c | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: FUN_014588dc @ 0x14588dc | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: ? @ (const, 0x8b000003, 4) | (global)
 * CALLEE: ? @ (const, 0xba998808, 4) | (global)
 * CALLEE: FUN_0145804c @ 0x145804c | (global)
 * CALLEE: ? @ (const, 0xe280d08a, 4) | (global)
 * CALLEE: ? @ (const, 0x70890876, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int[72] | int[72
 * TYPE: char * | char
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01458c3c(undefined4 param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_14d4 [8];
  undefined1 auStack_14cc [8];
  undefined1 auStack_14c4 [8];
  undefined1 auStack_14bc [8];
  char acStack_14b4 [4100];
  int iStack_4b0;
  undefined1 auStack_4ac [4];
  undefined1 auStack_4a8 [8];
  undefined1 auStack_4a0 [8];
  undefined1 auStack_498 [12];
  undefined4 uStack_48c;
  char *pcStack_36c;
  int iStack_368;
  undefined4 uStack_364;
  undefined4 auStack_360 [7];
  undefined1 auStack_344 [256];
  undefined1 auStack_244 [268];
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int aiStack_128 [72];
  undefined4 uStack_8;
  
  uStack_8 = 0x1458c49;
  iStack_130 = 0;
  uStack_134 = 0;
  uStack_12c = 0;
  piVar4 = aiStack_128;
  for (iVar3 = 0x49; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iVar3 = FUN_0145987c();
  if (iVar3 == 0) {
    if (((*(int *)(in_ECX + 0xa30) == 0) || (*(int *)(in_ECX + 0xa34) == 0)) ||
       (*(int *)(in_ECX + 0xa38) == 0)) {
      uStack_134 = 0;
    }
    else {
      FUN_01457e0c();
      iStack_130 = (**(code **)(in_ECX + 0xa30))(2,0);
      uVar1 = (**(code **)(in_ECX + 0xa30))(4,0);
      *(undefined4 *)(in_ECX + 0x228) = uVar1;
      if (iStack_130 == -1) {
        uStack_134 = 0;
      }
      else {
        uStack_12c = 0x128;
        uVar1 = FUN_0145c14c(0x41d628);
        FUN_0145849c(in_ECX,param_1,uVar1);
        iVar3 = (**(code **)(in_ECX + 0xa34))(iStack_130,&uStack_12c);
        if (iVar3 == 0) {
          uStack_134 = 0;
        }
        else {
          iStack_138 = 0;
          uStack_364 = 0;
          puVar5 = auStack_360;
          for (iVar3 = 0x88; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          do {
            if (aiStack_128[1] != 0) {
              iVar3 = (*(code *)0xc0851441)();
              if (aiStack_128[1] != iVar3) {
                iStack_138 = FUN_0145820c(aiStack_128[1],aiStack_128[3],&uStack_364,0x224);
                if (iStack_138 != 0) {
                  pcStack_36c = (char *)FUN_01457f5c(auStack_244);
                  _memset(acStack_14b4,0,0x1000);
                  if (pcStack_36c != (char *)0x0) {
                    _sprintf(acStack_14b4,(char *)0x41d640,pcStack_36c);
                  }
                  pcStack_36c = (char *)FUN_014588dc(aiStack_128[1]);
                  sVar2 = _strlen(pcStack_36c);
                  if (sVar2 != 0) {
                    _sprintf(acStack_14b4,"",acStack_14b4,pcStack_36c);
                  }
                  sVar2 = _strlen(acStack_14b4);
                  if (sVar2 == 0) {
                    FUN_0145849c(in_ECX,param_1,0x41d658,auStack_344);
                  }
                  else {
                    FUN_0145849c(in_ECX,param_1,0x41d64c,auStack_344,acStack_14b4);
                  }
                  uVar1 = FUN_0145c14c(FUN_0041d660,auStack_244);
                  FUN_0145849c(in_ECX,param_1,uVar1);
                  iStack_4b0 = (*(code *)0x8b000003)(0x400,0,aiStack_128[1]);
                  if (iStack_4b0 != -1) {
                    iVar3 = (*(code *)0xba998808)
                                      (iStack_4b0,auStack_14c4,auStack_14d4,auStack_14cc,
                                       auStack_14bc);
                    if (iVar3 != 0) {
                      uVar1 = FUN_0145804c(auStack_14c4,3);
                      uVar1 = FUN_0145c14c(0x41d680,uVar1);
                      FUN_0145849c(in_ECX,param_1,uVar1);
                    }
                    (*(code *)0xe280d08a)(iStack_4b0);
                  }
                  iStack_368 = (*(code *)0x70890876)(auStack_244,auStack_4ac);
                  if (iStack_368 != -1) {
                    uVar1 = FUN_0145c14c(0x41d6a8);
                    FUN_0145849c(in_ECX,param_1,uVar1);
                    uVar1 = FUN_0145804c(auStack_4a8,3);
                    uVar1 = FUN_0145c14c(0x41d6c8,uVar1);
                    FUN_0145849c(in_ECX,param_1,uVar1);
                    uVar1 = FUN_0145804c(auStack_498,3);
                    uVar1 = FUN_0145c14c(0x41d6f0,uVar1);
                    FUN_0145849c(in_ECX,param_1,uVar1);
                    uVar1 = FUN_0145804c(auStack_4a0,3);
                    uVar1 = FUN_0145c14c(0x41d71c,uVar1);
                    FUN_0145849c(in_ECX,param_1,uVar1);
                    uVar1 = FUN_0145c14c(0x41d748,uStack_48c);
                    FUN_0145849c(in_ECX,param_1,uVar1);
                    (*(code *)0xe280d08a)(iStack_368);
                  }
                }
              }
            }
            iVar3 = (**(code **)(in_ECX + 0xa38))(iStack_130,&uStack_12c);
          } while (iVar3 != 0);
          uStack_134 = 1;
        }
        (*(code *)0xe280d08a)(iStack_130);
      }
    }
  }
  else {
    uStack_134 = 0;
  }
  return uStack_134;
}

