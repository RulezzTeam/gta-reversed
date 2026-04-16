/*
 * Decompiled function
 * Entry address: 0x4e8e40
 * Signature: undefined FUN_004e8e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_0040a0ed @ 0x40a0ed | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_004e8e40(void)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 uStack_20;
  
  puVar4 = &uStack_20;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0xffff;
  cVar3 = '\0';
  *(undefined1 *)((int)puVar4 + 2) = 0xff;
  fVar5 = (float10)FUN_00558e40(0x136);
  if (fVar5 == (float10)0.0) {
LAB_004e8e94:
    fVar5 = (float10)FUN_00558e40(0x138);
    if (fVar5 != (float10)0.0) {
      uStack_20._0_1_ = 0xf;
      goto LAB_004e8eb3;
    }
  }
  else {
    fVar5 = (float10)FUN_00558e40(0x137);
    if (fVar5 != (float10)0.0) goto LAB_004e8e94;
    uStack_20._0_1_ = 0xe;
LAB_004e8eb3:
    cVar3 = '\x01';
  }
  fVar5 = (float10)FUN_00558e40(0x139);
  if (fVar5 == (float10)0.0) {
    *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0xc;
LAB_004e8f15:
    cVar3 = cVar3 + '\x01';
  }
  else {
    fVar5 = (float10)FUN_00558e40(0x139);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x138);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0xd;
        goto LAB_004e8f15;
      }
    }
  }
  fVar5 = (float10)FUN_00558e40(0x13b);
  if (fVar5 != (float10)0.0) {
    fVar5 = (float10)FUN_00558e40(0x13c);
    if (fVar5 == (float10)0.0) {
      *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 6;
      cVar3 = cVar3 + '\x01';
    }
  }
  fVar5 = (float10)FUN_00558e40(0x12e);
  if (fVar5 == (float10)0.0) {
LAB_004e8f93:
    fVar5 = (float10)FUN_00558e40(0x13c);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x13d);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 4;
        goto LAB_004e8ff3;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x13d);
    if (fVar5 != (float10)0.0) {
      *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 5;
      goto LAB_004e8ff3;
    }
  }
  else {
    fVar5 = (float10)FUN_00558e40(0x13a);
    if (fVar5 != (float10)0.0) goto LAB_004e8f93;
    *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 3;
LAB_004e8ff3:
    cVar3 = cVar3 + '\x01';
  }
  fVar5 = (float10)FUN_00558e40(0x13e);
  if (fVar5 == (float10)0.0) {
    *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 7;
LAB_004e903b:
    cVar3 = cVar3 + '\x01';
  }
  else {
    fVar5 = (float10)FUN_00558e40(0x13e);
    if (fVar5 != (float10)0.0) {
      *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 8;
      goto LAB_004e903b;
    }
  }
  fVar5 = (float10)FUN_00558e40(0x13f);
  if (fVar5 == (float10)0.0) {
    *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 9;
LAB_004e90db:
    cVar3 = cVar3 + '\x01';
  }
  else {
    fVar5 = (float10)FUN_00558e40(0x13f);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x130);
      if (fVar5 == (float10)0.0) {
        fVar5 = (float10)FUN_00558e40(0x140);
        if (fVar5 == (float10)0.0) {
          *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 10;
          goto LAB_004e90db;
        }
      }
    }
    fVar5 = (float10)FUN_00558e40(0x140);
    if (fVar5 != (float10)0.0) {
      *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0xb;
      goto LAB_004e90db;
    }
  }
  fVar5 = (float10)FUN_00558e40(0x141);
  if (fVar5 == (float10)0.0) {
    *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x1b;
LAB_004e9123:
    cVar3 = cVar3 + '\x01';
  }
  else {
    fVar5 = (float10)FUN_00558e40(0x141);
    if (fVar5 != (float10)0.0) {
      *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x1c;
      goto LAB_004e9123;
    }
  }
  fVar5 = (float10)FUN_00558e40(0x142);
  if (fVar5 == (float10)0.0) {
    *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x1d;
LAB_004e916b:
    cVar3 = cVar3 + '\x01';
  }
  else {
    fVar5 = (float10)FUN_00558e40(0x142);
    if (fVar5 != (float10)0.0) {
      *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x1e;
      goto LAB_004e916b;
    }
  }
  fVar5 = (float10)FUN_00558e40(0x143);
  if (fVar5 == (float10)0.0) {
    *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0;
LAB_004e91f1:
    cVar3 = cVar3 + '\x01';
  }
  else {
    fVar5 = (float10)FUN_00558e40(0x144);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x145);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 1;
        goto LAB_004e91f1;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x146);
    if (fVar5 != (float10)0.0) {
      *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 2;
      goto LAB_004e91f1;
    }
  }
  fVar5 = (float10)FUN_00558e40(0x12e);
  if (fVar5 == (float10)0.0) {
    *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x10;
  }
  else {
    fVar5 = (float10)FUN_00558e40(0x12e);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x12f);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x11;
        goto LAB_004e947f;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x12f);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x143);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x12;
        goto LAB_004e947f;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x143);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x130);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x13;
        goto LAB_004e947f;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x130);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x131);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x14;
        goto LAB_004e947f;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x131);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x132);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x15;
        goto LAB_004e947f;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x132);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x133);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x16;
        goto LAB_004e947f;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x133);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x134);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x17;
        goto LAB_004e947f;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x134);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0x135);
      if (fVar5 == (float10)0.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x18;
        goto LAB_004e947f;
      }
    }
    fVar5 = (float10)FUN_00558e40(0x135);
    if (fVar5 != (float10)0.0) {
      fVar5 = (float10)FUN_00558e40(0xb5);
      if (fVar5 != (float10)4.0) {
        *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x19;
        goto LAB_004e947f;
      }
    }
    fVar5 = (float10)FUN_00558e40(0xb5);
    if (fVar5 != (float10)4.0) goto LAB_004e9481;
    *(undefined1 *)((int)&uStack_20 + (int)cVar3) = 0x1a;
  }
LAB_004e947f:
  cVar3 = cVar3 + '\x01';
LAB_004e9481:
  iVar2 = FUN_004d9c10(0,cVar3 + -1);
  if (0 < cVar3 + -1) {
    uVar1 = FUN_0040a0ed();
    return uVar1;
  }
  return *(undefined1 *)((int)&uStack_20 + iVar2);
}

