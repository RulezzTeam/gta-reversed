/*
 * Decompiled function
 * Entry address: 0x5078f0
 * Signature: undefined FUN_005078f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dd4a0 @ 0x4dd4a0 | (global)
 * CALLEE: FUN_00507750 @ 0x507750 | (global)
 * CALLEE: FUN_004da050 @ 0x4da050 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005075b0 @ 0x5075b0 | (global)
 * CALLEE: FUN_00503450 @ 0x503450 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d9870 @ 0x4d9870 | (global)
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_005078f0(void)

{
  char cVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c67b;
  pvStack_c = ExceptionList;
  uVar3 = 0x33;
  ExceptionList = &pvStack_c;
  FUN_004dd4a0(0x33,0,0x3f800000);
  FUN_00507750();
  FUN_004da050();
  pvVar2 = operator_new(0xa8);
  if (pvVar2 == (void *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005075b0(uVar3,pvVar2);
  }
  *(undefined4 *)(in_ECX + 0x1e34) = uVar3;
  FUN_00503450();
  do {
    pvVar2 = (void *)0x2;
    cVar1 = FUN_004d88c0(0x27);
    if (cVar1 != '\0') {
      cVar1 = FUN_004d88c0(0x1b,3);
      if (cVar1 != '\0') {
        cVar1 = FUN_004d88c0(0x8a,0x13);
        if (cVar1 != '\0') {
          cVar1 = FUN_004d88c0(0,0x29);
          if (cVar1 != '\0') {
            cVar1 = FUN_004d88c0(0x3b,0);
            if (cVar1 != '\0') {
              cVar1 = FUN_004d88c0(0x34,4);
              if (cVar1 != '\0') {
                cVar1 = FUN_004d88c0(0x8f,5);
                if (cVar1 != '\0') {
                  cVar1 = FUN_004d88c0(0x33,0x1f);
                  if (cVar1 != '\0') {
                    cVar1 = FUN_004d88c0(0x69,6);
                    if (cVar1 != '\0') {
                      cVar1 = FUN_004d88c0(0x4a,0x11);
                      if (cVar1 != '\0') {
                        cVar1 = FUN_004d88c0(0x80,0x20);
                        if (cVar1 != '\0') {
                          cVar1 = FUN_004d88c0(0xd,0x12);
                          if (cVar1 != '\0') {
                            ExceptionList = pvVar2;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004d9870();
  } while( true );
}

