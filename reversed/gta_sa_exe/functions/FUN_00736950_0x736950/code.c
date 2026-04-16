/*
 * Decompiled function
 * Entry address: 0x736950
 * Signature: undefined FUN_00736950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: ushort | ushort
 */

ushort FUN_00736950(float param_1,float param_2,float param_3,float param_4,float param_5,
                   float param_6,float param_7)

{
  float fVar1;
  ushort in_AX;
  float *pfVar2;
  
  pfVar2 = (float *)&DAT_00c88954;
  do {
    in_AX = CONCAT11((char)(in_AX >> 8),*(char *)(pfVar2 + 9));
    if ((*(char *)(pfVar2 + 9) != '\0') && ((pfVar2[-1] == param_1 || (param_1 == -NAN)))) {
      fVar1 = *pfVar2;
      in_AX = (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
              (ushort)(fVar1 == param_2) << 0xe;
      if (fVar1 >= param_2) {
        fVar1 = *pfVar2;
        in_AX = (ushort)(fVar1 < param_3) << 8 | (ushort)(NAN(fVar1) || NAN(param_3)) << 10 |
                (ushort)(fVar1 == param_3) << 0xe;
        if (fVar1 < param_3 != (fVar1 == param_3)) {
          fVar1 = pfVar2[1];
          in_AX = (ushort)(fVar1 < param_4) << 8 | (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                  (ushort)(fVar1 == param_4) << 0xe;
          if (fVar1 >= param_4) {
            fVar1 = pfVar2[1];
            in_AX = (ushort)(fVar1 < param_5) << 8 | (ushort)(NAN(fVar1) || NAN(param_5)) << 10 |
                    (ushort)(fVar1 == param_5) << 0xe;
            if (fVar1 < param_5 != (fVar1 == param_5)) {
              fVar1 = pfVar2[2];
              in_AX = (ushort)(fVar1 < param_6) << 8 | (ushort)(NAN(fVar1) || NAN(param_6)) << 10 |
                      (ushort)(fVar1 == param_6) << 0xe;
              if (fVar1 >= param_6) {
                fVar1 = pfVar2[2];
                in_AX = (ushort)(fVar1 < param_7) << 8 | (ushort)(NAN(fVar1) || NAN(param_7)) << 10
                        | (ushort)(fVar1 == param_7) << 0xe;
                if (fVar1 < param_7 != (fVar1 == param_7)) {
                  return CONCAT11((char)(in_AX >> 8),1);
                }
              }
            }
          }
        }
      }
    }
    pfVar2 = pfVar2 + 0x1f;
  } while ((int)pfVar2 < 0xc89114);
  return in_AX & 0xff00;
}

