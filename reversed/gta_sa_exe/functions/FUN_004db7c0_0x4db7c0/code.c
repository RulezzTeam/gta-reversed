/*
 * Decompiled function
 * Entry address: 0x4db7c0
 * Signature: undefined FUN_004db7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_0055ead0 @ 0x55ead0 | (global)
 * CALLEE: FUN_0055eab0 @ 0x55eab0 | (global)
 * CALLEE: FUN_0055eaf0 @ 0x55eaf0 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_0055ea30 @ 0x55ea30 | (global)
 * CALLEE: FUN_0055ea90 @ 0x55ea90 | (global)
 * CALLEE: FUN_0055eb30 @ 0x55eb30 | (global)
 * CALLEE: FUN_004040c0 @ 0x4040c0 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_004db7c0(byte param_1,undefined4 param_2,float param_3)

{
  char cVar1;
  short sVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083be98;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1 < 0xc3) {
    ExceptionList = &pvStack_c;
    if (param_1 == 0x3e) {
      do {
        sVar2 = FUN_004d9c10(7,9);
      } while (sVar2 == *(short *)(in_ECX + 0x202));
    }
    else {
      ExceptionList = &pvStack_c;
      cVar1 = FUN_0055ead0(param_1);
      if (cVar1 == '\0') {
        cVar1 = FUN_0055eab0(param_1);
        if (cVar1 == '\0') {
          cVar1 = FUN_0055eaf0(param_1);
          if (cVar1 == '\0') {
            cVar1 = FUN_0055ea30(param_1);
            if (((cVar1 == '\0') && (cVar1 = FUN_0055ea90(param_1), cVar1 == '\0')) &&
               (cVar1 = FUN_0055eb30(param_1), cVar1 == '\0')) {
              do {
                sVar2 = FUN_004d9c10(1,3);
              } while (sVar2 == *(short *)(in_ECX + 0x202));
            }
            else {
              do {
                sVar2 = FUN_004d9c10(0xd,0xf);
              } while (sVar2 == *(short *)(in_ECX + 0x202));
            }
          }
          else {
            cVar1 = FUN_004d9c80((90.0 - param_3) * 0.0055555557);
            if (cVar1 == '\0') {
              do {
                sVar2 = FUN_004d9c10(4,6);
              } while (sVar2 == *(short *)(in_ECX + 0x202));
            }
            else {
              do {
                sVar2 = FUN_004d9c10(10,0xc);
              } while (sVar2 == *(short *)(in_ECX + 0x202));
            }
          }
        }
        else {
          do {
            sVar2 = FUN_004d9c10(0x13,0x15);
          } while (sVar2 == *(short *)(in_ECX + 0x202));
        }
      }
      else {
        do {
          sVar2 = FUN_004d9c10(0x10,0x12);
        } while (sVar2 == *(short *)(in_ECX + 0x202));
      }
    }
    if (-1 < sVar2) {
      FUN_004040c0();
      return;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

