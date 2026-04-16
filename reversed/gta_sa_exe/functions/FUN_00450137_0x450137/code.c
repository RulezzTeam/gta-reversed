/*
 * Decompiled function
 * Entry address: 0x450137
 * Signature: undefined FUN_00450137(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: short * | short
 * TYPE: float10 | float10
 * TYPE: undefined2 | undefined2
 */

void FUN_00450137(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte in_CL;
  int iVar10;
  int iVar11;
  short *unaff_EBX;
  uint unaff_EBP;
  uint uVar12;
  uint unaff_ESI;
  uint *puVar13;
  uint *unaff_EDI;
  float10 in_ST0;
  float10 fVar14;
  undefined2 uStack00000010;
  uint uStack00000014;
  uint in_stack_00000018;
  uint *in_stack_0000001c;
  uint in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  uint in_stack_00000034;
  int in_stack_00000038;
  float fStack00000040;
  float fStack00000044;
  float fStack00000048;
  float fStack0000006c;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  char in_stack_00000080;
  undefined4 *in_stack_00000084;
  uint *in_stack_00000088;
  float *in_stack_0000008c;
  float in_stack_00000090;
  float in_stack_00000094;
  char in_stack_00000098;
  uint in_stack_000000a0;
  
  do {
    uVar7 = _uStack00000010;
    _uStack00000010 = CONCAT22((short)unaff_EBP,uStack00000010);
    uVar12 = unaff_EBP;
    do {
      unaff_EDI = unaff_EDI + 1;
      in_stack_00000034 = in_stack_00000034 - 1;
      if (in_stack_00000034 == 0) {
        do {
          do {
            do {
              uVar12 = uVar12 + 1;
              unaff_EBX = unaff_EBX + 0xe;
              if ((int)in_stack_000000a0 <= (int)uVar12) {
                do {
                  do {
                    puVar13 = in_stack_0000001c;
                    in_stack_00000018 = in_stack_00000018 + 1;
                    in_stack_0000001c = puVar13 + 1;
                    if (0x47 < (int)in_stack_00000018) {
                      if ((float10)in_stack_00000094 <= in_ST0) {
                        *(undefined2 *)in_stack_00000084 = 0xffff;
                        *(undefined2 *)in_stack_00000088 = 0xffff;
                        *in_stack_0000008c = 0.0;
                        return;
                      }
                      *in_stack_00000084 = _uStack00000010;
                      *in_stack_00000088 = unaff_ESI;
                      iVar10 = (unaff_ESI >> 0x10) * 0x1c;
                      iVar9 = (unaff_EBP & 0xffff) * 0x1c;
                      iVar8 = *(int *)(in_stack_00000038 + 0x804 + (uVar7 & 0xffff) * 4);
                      iVar3 = *(int *)(in_stack_00000038 + 0x804 + (unaff_ESI & 0xffff) * 4);
                      iVar11 = iVar10 + iVar3;
                      fStack0000006c = (float)(int)*(short *)(iVar11 + 0xc) * 0.125;
                      fVar4 = (float)(int)*(short *)(iVar9 + 8 + iVar8) * 0.125 -
                              (float)(int)*(short *)(iVar10 + 8 + iVar3) * 0.125;
                      fVar5 = (float)(int)*(short *)(iVar9 + 10 + iVar8) * 0.125 -
                              (float)(int)*(short *)(iVar11 + 10) * 0.125;
                      fStack00000048 =
                           (float)(int)*(short *)(iVar9 + iVar8 + 0xc) * 0.125 - fStack0000006c;
                      uStack00000014 = unaff_ESI;
                      fStack00000040 = fVar4;
                      fStack00000044 = fVar5;
                      FUN_0059c910();
                      fVar14 = (float10)fpatan(-(float10)fVar4,(float10)fVar5);
                      *in_stack_0000008c = (float)(fVar14 * (float10)57.295776);
                      return;
                    }
                  } while (puVar13[-0x22f] == 0);
                  if (in_stack_00000080 == '\0') {
                    in_stack_000000a0 = *in_stack_0000001c;
                    in_stack_00000020 = 0;
                  }
                  else if (in_stack_00000080 == '\x01') {
                    in_stack_00000020 = *in_stack_0000001c;
                    in_stack_000000a0 = puVar13[-0x47];
                  }
                } while ((int)in_stack_000000a0 <= (int)in_stack_00000020);
                unaff_EBX = (short *)(in_stack_00000020 * 0x1c + 10 + puVar13[-0x22f]);
                uVar12 = in_stack_00000020;
              }
            } while ((in_stack_00000098 != '\0') && ((*(byte *)(unaff_EBX + 7) & 0x20) != 0));
            bVar1 = *(byte *)(unaff_EBX + 7);
          } while (in_CL != bVar1 >> 7);
          in_stack_00000024 = (float)(int)unaff_EBX[-1] * 0.125;
          in_stack_00000028 = (float)((float10)(int)*unaff_EBX * (float10)0.125);
          in_stack_0000002c = (float)((float10)(int)unaff_EBX[1] * (float10)0.125);
          fVar14 = ABS((float10)in_stack_00000024 - (float10)in_stack_00000074) +
                   ABS((float10)(int)*unaff_EBX * (float10)0.125 - (float10)in_stack_00000078) +
                   ABS((float10)(int)unaff_EBX[1] * (float10)0.125 - (float10)in_stack_0000007c) *
                   (float10)3.0;
          in_stack_00000030 = (float)fVar14;
        } while ((in_ST0 <= fVar14) || (in_stack_00000034 = bVar1 & 0xf, (bVar1 & 0xf) == 0));
        unaff_EDI = (uint *)(in_stack_0000001c[-0x1a0] + unaff_EBX[3] * 4);
      }
      uVar2 = *unaff_EDI;
      iVar8 = *(int *)(in_stack_00000038 + 0x804 + (uVar2 & 0xffff) * 4);
    } while (((iVar8 == 0) ||
             (((iVar8 = (uVar2 >> 0x10) * 0x1c + iVar8, in_stack_00000098 != '\0' &&
               ((*(byte *)(iVar8 + 0x18) & 0x20) != 0)) || (in_CL != *(byte *)(iVar8 + 0x18) >> 7)))
             ) || (fVar4 = in_stack_00000024 - (float)(int)*(short *)(iVar8 + 8) * 0.125,
                  fVar5 = in_stack_00000028 - (float)(int)*(short *)(iVar8 + 10) * 0.125,
                  fVar6 = in_stack_0000002c - (float)(int)*(short *)(iVar8 + 0xc) * 0.125,
                  SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) <= in_stack_00000090));
    in_ST0 = (float10)in_stack_00000030;
    _uStack00000010 = in_stack_00000018 & 0xffff;
    unaff_EBP = uVar12;
    unaff_ESI = uVar2;
  } while( true );
}

