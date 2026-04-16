/*
 * Decompiled function
 * Entry address: 0x6e3c80
 * Signature: undefined FUN_006e3c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

float10 FUN_006e3c80(undefined4 param_1)

{
  int in_ECX;
  
  switch(param_1) {
  case 0x15f:
  case 0x160:
  case 0x161:
  case 0x162:
  case 0x163:
  case 0x164:
  case 0x165:
  case 0x166:
  case 0x167:
  case 0x168:
  case 0x169:
  case 0x16a:
  case 0x16b:
    return (float10)*(float *)(in_ECX + 0xc);
  default:
    return (float10)0.0;
  case 0x175:
  case 0x176:
  case 0x177:
  case 0x178:
    return (float10)*(float *)(in_ECX + 0x14);
  case 0x17a:
  case 0x17b:
    return (float10)*(float *)(in_ECX + 0x18);
  case 0x180:
  case 0x181:
    return (float10)*(float *)(in_ECX + 0x10);
  case 0x183:
  case 0x184:
    return (float10)*(float *)(in_ECX + 0x1c);
  }
}

