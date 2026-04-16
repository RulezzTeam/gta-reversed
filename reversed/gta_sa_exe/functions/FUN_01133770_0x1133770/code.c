/*
 * Decompiled function
 * Entry address: 0x1133770
 * Signature: undefined FUN_01133770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FID_conflict:__time32 @ 0x115d0de | (global)
 * CALLEE: FUN_0115d182 @ 0x115d182 | (global)
 * CALLEE: FUN_0115d18c @ 0x115d18c | (global)
 * CALLEE: FUN_0115d5b8 @ 0x115d5b8 | (global)
 * CALLEE: FUN_0115d9f0 @ 0x115d9f0 | (global)
 * CALLEE: FUN_0115d944 @ 0x115d944 | (global)
 * CALLEE: _fabs @ 0x115d504 | (global)
 * TYPE: double | double
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: byte | byte
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x01133ac5) */
/* WARNING: Removing unreachable block (ram,0x011338c1) */
/* WARNING: Removing unreachable block (ram,0x01133891) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01133770(int param_1,int param_2,int param_3,int param_4,short *param_5,undefined2 *param_6
                 ,ushort *param_7,int param_8,int param_9,undefined4 param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  float10 fVar6;
  double dVar7;
  double dStack_4108;
  double dStack_4100;
  uint uStack_40c8;
  byte abStack_409c [8];
  byte abStack_4094 [8];
  double dStack_408c;
  double dStack_4084;
  ushort uStack_4078;
  byte abStack_4074 [8];
  byte abStack_406c [8];
  byte abStack_4064 [8199];
  byte bStack_205d;
  double dStack_205c;
  byte abStack_2054 [8192];
  double dStack_54;
  undefined8 uStack_4c;
  double dStack_44;
  double dStack_3c;
  uint uStack_34;
  byte bStack_2d;
  double dStack_2c;
  double dStack_24;
  int iStack_18;
  double dStack_14;
  int iStack_8;
  
  iStack_18 = 0;
  dStack_205c = _DAT_0153ce08;
  dStack_54 = _DAT_0153ce08;
  dStack_44 = _DAT_0153ce08;
  uStack_4078 = 0;
  iStack_8 = 0;
  _memset(abStack_4064,0,0x2000);
  _memset(abStack_2054,0,0x2000);
  *param_5 = (short)((param_1 - 0xe74U >> 4 & 0xffff) << 4);
  if (param_11 == 0) {
    *param_6 = 0x10;
  }
  else {
    *param_6 = 0x40;
    *param_5 = *param_5 << 2;
  }
  for (uStack_34 = 0; (int)uStack_34 < 8; uStack_34 = uStack_34 + 1) {
    abStack_4074[uStack_34] = *(byte *)(param_2 + uStack_34);
    abStack_406c[uStack_34] = *(byte *)(param_2 + uStack_34) ^ 0xff;
    if (param_4 == 0) {
      abStack_409c[uStack_34] =
           *(byte *)(param_3 + uStack_34) ^ *(char *)(param_2 + uStack_34) + 0x37U;
    }
    else {
      abStack_409c[uStack_34] = *(char *)(param_2 + uStack_34) + 0x37;
    }
    abStack_4094[uStack_34] = abStack_409c[uStack_34] ^ 0xff;
  }
  uStack_4078 = 0x1000;
  iStack_18 = 0;
  *param_7 = 0;
  dStack_3c = _DAT_01543338;
  uStack_4c = _DAT_01543368;
  if (iStack_8 != 0) {
    FID_conflict___time32((__time32_t *)0x0);
    FUN_0115d182();
  }
  uStack_34 = 0;
  while (*param_7 < uStack_4078) {
    for (uStack_40c8 = 0; (int)uStack_40c8 < 0x10; uStack_40c8 = uStack_40c8 + 1) {
      uVar1 = uStack_40c8 & 0x8000000f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
      }
      uVar5 = uStack_34 & 0x8000000f;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
      }
      iVar2 = uStack_34 * 0x10 + uStack_40c8;
      uVar3 = (int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8 & 0x8000001f;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xffffffe0) + 1;
      }
      abStack_4064[uStack_34 * 0x10 + uStack_40c8] =
           abStack_4074[uVar1] ^ abStack_409c[uVar5] ^ (&DAT_0149d060)[uVar3];
      bStack_2d = abStack_4064[uStack_34 * 0x10 + uStack_40c8];
      if (iStack_8 != 0) {
        FUN_0115d18c();
        bStack_2d = FUN_0115d5b8();
      }
      iStack_18 = (uint)bStack_2d + iStack_18;
      uVar1 = uStack_34 & 0x8000000f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
      }
      uVar5 = uStack_40c8 & 0x8000000f;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
      }
      iVar2 = uStack_34 * 0x10 + 0x11 + uStack_40c8;
      uVar3 = (int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8 & 0x8000001f;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xffffffe0) + 1;
      }
      abStack_2054[(int)(uStack_34 * 0x10 + 0x47 + uStack_40c8) % (int)(uint)uStack_4078] =
           abStack_409c[uVar5] + abStack_4074[uVar1] ^ (&DAT_0149d060)[uVar3];
      bStack_205d = abStack_2054
                    [(int)(uStack_34 * 0x10 + 0x47 + uStack_40c8) % (int)(uint)uStack_4078];
      if (iStack_8 != 0) {
        FUN_0115d18c();
        bStack_205d = FUN_0115d5b8();
      }
      dStack_408c = (_DAT_01543280 * (double)(bStack_205d + 1)) / _DAT_01543350;
      dStack_4084 = _DAT_01543260 * ((_DAT_01543280 * (double)(bStack_2d + 1)) / _DAT_01543350) -
                    _DAT_01543280;
      dStack_24 = _DAT_01543260 * dStack_408c - _DAT_01543280;
      dStack_14 = dStack_24 * dStack_24 + dStack_4084 * dStack_4084;
      if (dStack_14 < _DAT_01543280) {
        fVar6 = (float10)FUN_0115d9f0(dStack_14);
        fVar6 = (float10)FUN_0115d944((double)((fVar6 * (float10)_DAT_01543290) / (float10)dStack_14
                                              ));
        dStack_2c = (double)(fVar6 * (float10)dStack_4084);
        dVar7 = _fabs(dStack_2c);
        if (dVar7 <= dStack_3c) {
          if (dStack_205c <= dStack_2c) {
            dStack_4100 = dStack_205c;
          }
          else {
            dStack_4100 = dStack_2c;
          }
          dStack_205c = dStack_4100;
          if (dStack_2c <= dStack_54) {
            dStack_4108 = dStack_54;
          }
          else {
            dStack_4108 = dStack_2c;
          }
          dStack_54 = dStack_4108;
          *(double *)(param_9 + (uint)*param_7 * 8) = dStack_2c;
          uVar4 = FUN_0115d5b8();
          *(undefined4 *)(param_8 + (uint)*param_7 * 4) = uVar4;
          dStack_44 = dStack_2c;
          *param_7 = *param_7 + 1;
        }
      }
    }
    uStack_34 = uStack_34 + 1;
  }
  return;
}

