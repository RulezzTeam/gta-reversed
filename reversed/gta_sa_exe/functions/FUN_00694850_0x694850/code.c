/*
 * Decompiled function
 * Entry address: 0x694850
 * Signature: undefined FUN_00694850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_00694850(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xbf800000;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[1] = 0x3f800000;
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 0x3f800000;
  in_ECX[5] = in_ECX[0x20];
  in_ECX[4] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = -(float)in_ECX[0x20];
  in_ECX[8] = in_ECX[0x20];
  in_ECX[9] = 0;
  in_ECX[0xb] = -(float)in_ECX[0x20];
  in_ECX[10] = -(float)in_ECX[0x20];
  in_ECX[0xc] = 0;
  in_ECX[0xd] = -(float)in_ECX[0x20];
  in_ECX[0xe] = in_ECX[0x20];
  in_ECX[0xf] = -(float)in_ECX[0x20];
  in_ECX[0x11] = 0;
  in_ECX[0x10] = -(float)in_ECX[0x20];
  in_ECX[0x12] = in_ECX[0x20];
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = -((float)in_ECX[0x20] + 0.25);
  in_ECX[0x17] = -((float)in_ECX[0x20] + 0.25);
  in_ECX[0x16] = -((float)in_ECX[0x20] + 0.25);
  in_ECX[0x18] = (float)in_ECX[0x20] + 0.25;
  in_ECX[0x19] = -((float)in_ECX[0x20] + 0.25);
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = ((float)in_ECX[0x20] + 0.25) * -2.0;
  in_ECX[0x1c] = -(float)in_ECX[0x20];
  in_ECX[0x1d] = ((float)in_ECX[0x20] + 0.25) * -2.0;
  in_ECX[0x1e] = in_ECX[0x20];
  in_ECX[0x1f] = ((float)in_ECX[0x20] + 0.25) * -2.0;
  return;
}

