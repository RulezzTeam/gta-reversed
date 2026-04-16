/*
 * Decompiled function
 * Entry address: 0x44f2c9
 * Signature: undefined FUN_0044f2c9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044f190 @ 0x44f190 | (global)
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0044f2c9(void)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  int unaff_EBX;
  uint uVar3;
  float10 fVar4;
  int iStack00000004;
  float fStack00000008;
  undefined2 *in_stack_00000018;
  undefined2 in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  uint in_stack_0000002c;
  float *in_stack_00000030;
  char in_stack_00000034;
  char in_stack_00000038;
  byte in_stack_0000003c;
  
  if (*(int *)(in_ECX + 0x804 + unaff_EBX * 4) != 0) {
    if ((in_stack_0000002c & 0xff) == 0) {
      in_stack_0000002c = *(uint *)(in_ECX + 0x10c4 + unaff_EBX * 4);
      uVar3 = 0;
    }
    else {
      uVar3 = in_stack_0000002c;
      if ((in_stack_0000002c & 0xff) == 1) {
        in_stack_0000002c = *(uint *)(in_ECX + 0xfa4 + unaff_EBX * 4);
        uVar3 = *(uint *)(in_ECX + 0x10c4 + unaff_EBX * 4);
      }
    }
    if ((int)uVar3 < (int)in_stack_0000002c) {
      iStack00000004 = uVar3 * 0x1c;
      do {
        iVar2 = *(int *)(in_ECX + 0x804 + unaff_EBX * 4) + iStack00000004;
        if ((((in_stack_00000034 == '\0') || ((*(byte *)(iVar2 + 0x18) & 0x20) == 0)) &&
            ((in_stack_00000038 == '\0' || ((*(byte *)(iVar2 + 0x19) & 2) == 0)))) &&
           (in_stack_0000003c == *(byte *)(iVar2 + 0x18) >> 7)) {
          fStack00000008 = (float)(int)*(short *)(iVar2 + 8) * 0.125;
          fVar1 = (ABS(fStack00000008 - in_stack_00000020) +
                  ABS((float)(int)*(short *)(iVar2 + 10) * 0.125 - in_stack_00000024) +
                  ABS((float)(int)*(short *)(iVar2 + 0xc) * 0.125 - in_stack_00000028) * 3.0) * 0.3;
          if (fVar1 < *in_stack_00000030) {
            fVar4 = (float10)FUN_0044f190(iVar2,in_stack_00000020,in_stack_00000024,
                                          in_stack_00000028);
            fVar4 = fVar4 * (float10)0.2 + (float10)fVar1;
            if (fVar4 < (float10)*in_stack_00000030) {
              *in_stack_00000030 = (float)fVar4;
              *in_stack_00000018 = in_stack_0000001c;
              in_stack_00000018[1] = (short)uVar3;
            }
          }
        }
        uVar3 = uVar3 + 1;
        iStack00000004 = iStack00000004 + 0x1c;
      } while ((int)uVar3 < (int)in_stack_0000002c);
    }
  }
  return;
}

