/*
 * Decompiled function
 * Entry address: 0x7b9037
 * Signature: undefined FUN_007b9037(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b9037(void)

{
  ushort in_XMM0_Wa;
  ushort in_XMM0_Wb;
  ushort in_XMM0_Wc;
  ushort in_XMM0_Wd;
  ushort in_XMM0_We;
  ushort in_XMM0_Wf;
  ushort in_XMM0_Wg;
  ushort in_XMM0_Wh;
  undefined1 auVar1 [16];
  
  auVar1._0_2_ = -(ushort)((_DAT_008de360 & in_XMM0_Wa) == 0);
  auVar1._2_2_ = -(ushort)((uRam008de362 & in_XMM0_Wb) == 0);
  auVar1._4_2_ = -(ushort)((uRam008de364 & in_XMM0_Wc) == 0);
  auVar1._6_2_ = -(ushort)((uRam008de366 & in_XMM0_Wd) == 0);
  auVar1._8_2_ = -(ushort)((uRam008de368 & in_XMM0_We) == 0);
  auVar1._10_2_ = -(ushort)((uRam008de36a & in_XMM0_Wf) == 0);
  auVar1._12_2_ = -(ushort)((uRam008de36c & in_XMM0_Wg) == 0);
  auVar1._14_2_ = -(ushort)((uRam008de36e & in_XMM0_Wh) == 0);
  if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar1 >> 0x17,0) & 1) != 0) || (SUB161(auVar1 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar1 >> 0x27,0) & 1) != 0) || (SUB161(auVar1 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar1 >> 0x37,0) & 1) != 0) || (SUB161(auVar1 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar1 >> 0x47,0) & 1) != 0) || (SUB161(auVar1 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar1 >> 0x57,0) & 1) != 0) || (SUB161(auVar1 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar1 >> 0x67,0) & 1) != 0) || (SUB161(auVar1 >> 0x6f,0) & 1) != 0) ||
      (auVar1._14_2_ >> 7 & 1) != 0) || (auVar1._14_2_ & 0x8000) != 0) {
    return;
  }
  return;
}

