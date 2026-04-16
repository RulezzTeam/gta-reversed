/*
 * Decompiled function
 * Entry address: 0x4e8410
 * Signature: undefined FUN_004e8410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char | char
 */

void FUN_004e8410(void)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  if (DAT_00b62c73 != '\x03') {
    iVar2 = (uint)DAT_00b70154 - (int)(char)DAT_00b62c5a;
    if (iVar2 < 0) {
      cVar1 = DAT_00b70155 + -1;
      if (cVar1 < '\0') {
        cVar1 = DAT_00b70155 + '\v';
      }
      iVar2 = iVar2 + (uint)(byte)(&DAT_008ccf24)[cVar1];
    }
    if ((int)(uint)DAT_00b62c58 <=
        (int)((iVar2 * 0x18 - (int)(char)DAT_00b62c59) + (uint)DAT_00b70153)) {
      DAT_00b62c73 = '\x03';
    }
  }
  fVar3 = (float10)FUN_00558e40(0xb5);
  if ((float10)(int)DAT_00b62c71 < fVar3) {
    FUN_00558e40(0xb5);
    DAT_00b62c71 = FUN_00821b40();
    if ((DAT_00b62c71 == '\x01') || (DAT_00b62c71 == '\x02')) {
      DAT_00b62c72 = DAT_00b62c71 + -1;
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0x18;
      DAT_00b62c73 = '\x01';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x147);
  if ((float10)(int)DAT_00b62c70 < fVar3) {
    FUN_00558e40(0x147);
    DAT_00b62c70 = FUN_00821b40();
    if (DAT_00b62c70 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\0';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x148);
  if ((float10)(int)DAT_00b62c6f < fVar3) {
    FUN_00558e40(0x148);
    DAT_00b62c6f = FUN_00821b40();
    if (DAT_00b62c6f == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x01';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x149);
  if ((float10)(int)DAT_00b62c6e < fVar3) {
    FUN_00558e40(0x149);
    DAT_00b62c6e = FUN_00821b40();
    if (DAT_00b62c6e == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x02';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x13e);
  if ((float10)(int)DAT_00b62c6d < fVar3) {
    FUN_00558e40(0x13e);
    DAT_00b62c6d = FUN_00821b40();
    if (DAT_00b62c6d == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x03';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x140);
  if ((float10)(int)DAT_00b62c6c < fVar3) {
    FUN_00558e40(0x140);
    DAT_00b62c6c = FUN_00821b40();
    if (DAT_00b62c6c == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x04';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x14a);
  if ((float10)(int)DAT_00b62c6b < fVar3) {
    FUN_00558e40(0x14a);
    DAT_00b62c6b = FUN_00821b40();
    if (DAT_00b62c6b == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x05';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x14b);
  if ((float10)(int)DAT_00b62c6a < fVar3) {
    FUN_00558e40(0x14b);
    DAT_00b62c6a = FUN_00821b40();
    if (DAT_00b62c6a == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x06';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x14c);
  if ((float10)(int)DAT_00b62c69 < fVar3) {
    FUN_00558e40(0x14c);
    DAT_00b62c69 = FUN_00821b40();
    if (DAT_00b62c69 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\a';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x14d);
  if ((float10)(int)DAT_00b62c68 < fVar3) {
    FUN_00558e40(0x14d);
    DAT_00b62c68 = FUN_00821b40();
    if (DAT_00b62c68 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\b';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x137);
  if ((float10)(int)DAT_00b62c67 < fVar3) {
    FUN_00558e40(0x137);
    DAT_00b62c67 = FUN_00821b40();
    if (DAT_00b62c67 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\t';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x143);
  if ((float10)(int)DAT_00b62c66 < fVar3) {
    FUN_00558e40(0x143);
    DAT_00b62c66 = FUN_00821b40();
    if (DAT_00b62c66 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\n';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x134);
  if ((float10)(int)DAT_00b62c65 < fVar3) {
    FUN_00558e40(0x134);
    DAT_00b62c65 = FUN_00821b40();
    if (DAT_00b62c65 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\v';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x136);
  if ((float10)(int)DAT_00b62c64 < fVar3) {
    FUN_00558e40(0x136);
    DAT_00b62c64 = FUN_00821b40();
    if (DAT_00b62c64 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\f';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x14f);
  if ((float10)(int)DAT_00b62c63 < fVar3) {
    FUN_00558e40(0x14f);
    DAT_00b62c63 = FUN_00821b40();
    if (DAT_00b62c63 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\r';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x150);
  if ((float10)(int)DAT_00b62c62 < fVar3) {
    FUN_00558e40(0x150);
    DAT_00b62c62 = FUN_00821b40();
    if (DAT_00b62c62 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x0e';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x151);
  if ((float10)(int)DAT_00b62c61 < fVar3) {
    FUN_00558e40(0x151);
    DAT_00b62c61 = FUN_00821b40();
    if (DAT_00b62c61 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x0f';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x12e);
  if ((float10)(int)DAT_00b62c60 < fVar3) {
    FUN_00558e40(0x12e);
    DAT_00b62c60 = FUN_00821b40();
    if (DAT_00b62c60 == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x10';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x152);
  if ((float10)(int)DAT_00b62c5f < fVar3) {
    FUN_00558e40(0x152);
    DAT_00b62c5f = FUN_00821b40();
    if (DAT_00b62c5f == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x11';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x153);
  if ((float10)(int)DAT_00b62c5e < fVar3) {
    FUN_00558e40(0x153);
    DAT_00b62c5e = FUN_00821b40();
    if (DAT_00b62c5e == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x12';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x154);
  if ((float10)(int)DAT_00b62c5d < fVar3) {
    FUN_00558e40(0x154);
    DAT_00b62c5d = FUN_00821b40();
    if (DAT_00b62c5d == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x13';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x155);
  if ((float10)(int)DAT_00b62c5c < fVar3) {
    FUN_00558e40(0x155);
    DAT_00b62c5c = FUN_00821b40();
    if (DAT_00b62c5c == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x14';
    }
  }
  fVar3 = (float10)FUN_00558e40(0x156);
  if ((float10)(int)DAT_00b62c5b < fVar3) {
    FUN_00558e40(0x156);
    DAT_00b62c5b = FUN_00821b40();
    if (DAT_00b62c5b == '\x01') {
      DAT_00b62c5a = DAT_00b70154;
      DAT_00b62c59 = DAT_00b70153;
      DAT_00b62c58 = 0xa8;
      DAT_00b62c73 = '\x02';
      DAT_00b62c72 = '\x15';
    }
  }
  return;
}

