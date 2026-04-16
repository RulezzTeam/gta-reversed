/*
 * Decompiled function
 * Entry address: 0x148cbdc
 * Signature: undefined FUN_0148cbdc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_0148cbdc(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar2 = param_1[3];
  uVar1 = *param_1 + -0x28955b88 + ((uVar4 ^ uVar2) & uVar3 ^ uVar2) + *param_2;
  uVar5 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar3;
  uVar1 = uVar2 + 0xe8c7b756 + ((uVar3 ^ uVar4) & uVar5 ^ uVar4) + param_2[1];
  uVar2 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar5;
  uVar1 = uVar4 + 0x242070db + ((uVar5 ^ uVar3) & uVar2 ^ uVar3) + param_2[2];
  uVar4 = (uVar1 * 0x20000 | uVar1 >> 0xf) + uVar2;
  uVar1 = uVar3 + 0xc1bdceee + ((uVar2 ^ uVar5) & uVar4 ^ uVar5) + param_2[3];
  uVar6 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar4;
  uVar1 = uVar5 + 0xf57c0faf + ((uVar4 ^ uVar2) & uVar6 ^ uVar2) + param_2[4];
  uVar3 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar6;
  uVar1 = uVar2 + 0x4787c62a + ((uVar6 ^ uVar4) & uVar3 ^ uVar4) + param_2[5];
  uVar2 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar3;
  uVar1 = uVar4 + 0xa8304613 + ((uVar3 ^ uVar6) & uVar2 ^ uVar6) + param_2[6];
  uVar7 = (uVar1 * 0x20000 | uVar1 >> 0xf) + uVar2;
  uVar1 = uVar6 + 0xfd469501 + ((uVar2 ^ uVar3) & uVar7 ^ uVar3) + param_2[7];
  uVar4 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar7;
  uVar1 = uVar3 + 0x698098d8 + ((uVar7 ^ uVar2) & uVar4 ^ uVar2) + param_2[8];
  uVar5 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar4;
  uVar1 = uVar2 + 0x8b44f7af + ((uVar4 ^ uVar7) & uVar5 ^ uVar7) + param_2[9];
  uVar6 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar5;
  uVar1 = (uVar7 - 0xa44f) + ((uVar5 ^ uVar4) & uVar6 ^ uVar4) + param_2[10];
  uVar3 = (uVar1 * 0x20000 | uVar1 >> 0xf) + uVar6;
  uVar1 = uVar4 + 0x895cd7be + ((uVar6 ^ uVar5) & uVar3 ^ uVar5) + param_2[0xb];
  uVar2 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar3;
  uVar1 = uVar5 + 0x6b901122 + ((uVar3 ^ uVar6) & uVar2 ^ uVar6) + param_2[0xc];
  uVar7 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar2;
  uVar1 = uVar6 + 0xfd987193 + ((uVar2 ^ uVar3) & uVar7 ^ uVar3) + param_2[0xd];
  uVar4 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar7;
  uVar1 = uVar3 + 0xa679438e + ((uVar7 ^ uVar2) & uVar4 ^ uVar2) + param_2[0xe];
  uVar5 = (uVar1 * 0x20000 | uVar1 >> 0xf) + uVar4;
  uVar1 = uVar2 + 0x49b40821 + ((uVar4 ^ uVar7) & uVar5 ^ uVar7) + param_2[0xf];
  uVar6 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar5;
  uVar1 = uVar7 + 0xf61e2562 + ((uVar6 ^ uVar5) & uVar4 ^ uVar5) + param_2[1];
  uVar3 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar6;
  uVar1 = uVar4 + 0xc040b340 + ((uVar3 ^ uVar6) & uVar5 ^ uVar6) + param_2[6];
  uVar2 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar1 = uVar5 + 0x265e5a51 + ((uVar2 ^ uVar3) & uVar6 ^ uVar3) + param_2[0xb];
  uVar7 = (uVar1 * 0x4000 | uVar1 >> 0x12) + uVar2;
  uVar1 = uVar6 + 0xe9b6c7aa + ((uVar7 ^ uVar2) & uVar3 ^ uVar2) + *param_2;
  uVar4 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar7;
  uVar1 = uVar3 + 0xd62f105d + ((uVar4 ^ uVar7) & uVar2 ^ uVar7) + param_2[5];
  uVar5 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar4;
  uVar1 = uVar2 + 0x2441453 + ((uVar5 ^ uVar4) & uVar7 ^ uVar4) + param_2[10];
  uVar6 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar5;
  uVar1 = uVar7 + 0xd8a1e681 + ((uVar6 ^ uVar5) & uVar4 ^ uVar5) + param_2[0xf];
  uVar3 = (uVar1 * 0x4000 | uVar1 >> 0x12) + uVar6;
  uVar1 = uVar4 + 0xe7d3fbc8 + ((uVar3 ^ uVar6) & uVar5 ^ uVar6) + param_2[4];
  uVar2 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar3;
  uVar1 = uVar5 + 0x21e1cde6 + ((uVar2 ^ uVar3) & uVar6 ^ uVar3) + param_2[9];
  uVar7 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar2;
  uVar1 = uVar6 + 0xc33707d6 + ((uVar7 ^ uVar2) & uVar3 ^ uVar2) + param_2[0xe];
  uVar4 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar7;
  uVar1 = uVar3 + 0xf4d50d87 + ((uVar4 ^ uVar7) & uVar2 ^ uVar7) + param_2[3];
  uVar5 = (uVar1 * 0x4000 | uVar1 >> 0x12) + uVar4;
  uVar1 = uVar2 + 0x455a14ed + ((uVar5 ^ uVar4) & uVar7 ^ uVar4) + param_2[8];
  uVar6 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar5;
  uVar1 = uVar7 + 0xa9e3e905 + ((uVar6 ^ uVar5) & uVar4 ^ uVar5) + param_2[0xd];
  uVar3 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar6;
  uVar1 = uVar4 + 0xfcefa3f8 + ((uVar3 ^ uVar6) & uVar5 ^ uVar6) + param_2[2];
  uVar2 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar1 = uVar5 + 0x676f02d9 + ((uVar2 ^ uVar3) & uVar6 ^ uVar3) + param_2[7];
  uVar7 = (uVar1 * 0x4000 | uVar1 >> 0x12) + uVar2;
  uVar1 = uVar6 + 0x8d2a4c8a + ((uVar7 ^ uVar2) & uVar3 ^ uVar2) + param_2[0xc];
  uVar4 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar7;
  uVar1 = (uVar3 - 0x5c6be) + (uVar4 ^ uVar7 ^ uVar2) + param_2[5];
  uVar5 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar4;
  uVar1 = uVar2 + 0x8771f681 + (uVar5 ^ uVar4 ^ uVar7) + param_2[8];
  uVar6 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
  uVar1 = uVar7 + 0x6d9d6122 + (uVar6 ^ uVar5 ^ uVar4) + param_2[0xb];
  uVar3 = (uVar1 * 0x10000 | uVar1 >> 0x10) + uVar6;
  uVar1 = uVar4 + 0xfde5380c + (uVar3 ^ uVar6 ^ uVar5) + param_2[0xe];
  uVar2 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar3;
  uVar1 = uVar5 + 0xa4beea44 + (uVar2 ^ uVar3 ^ uVar6) + param_2[1];
  uVar7 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar2;
  uVar1 = uVar6 + 0x4bdecfa9 + (uVar7 ^ uVar2 ^ uVar3) + param_2[4];
  uVar4 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar7;
  uVar1 = uVar3 + 0xf6bb4b60 + (uVar4 ^ uVar7 ^ uVar2) + param_2[7];
  uVar5 = (uVar1 * 0x10000 | uVar1 >> 0x10) + uVar4;
  uVar1 = uVar2 + 0xbebfbc70 + (uVar5 ^ uVar4 ^ uVar7) + param_2[10];
  uVar6 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar5;
  uVar1 = uVar7 + 0x289b7ec6 + (uVar6 ^ uVar5 ^ uVar4) + param_2[0xd];
  uVar3 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar6;
  uVar1 = uVar4 + 0xeaa127fa + (uVar3 ^ uVar6 ^ uVar5) + *param_2;
  uVar2 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar3;
  uVar1 = uVar5 + 0xd4ef3085 + (uVar2 ^ uVar3 ^ uVar6) + param_2[3];
  uVar7 = (uVar1 * 0x10000 | uVar1 >> 0x10) + uVar2;
  uVar1 = uVar6 + 0x4881d05 + (uVar7 ^ uVar2 ^ uVar3) + param_2[6];
  uVar4 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar7;
  uVar1 = uVar3 + 0xd9d4d039 + (uVar4 ^ uVar7 ^ uVar2) + param_2[9];
  uVar5 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar4;
  uVar1 = uVar2 + 0xe6db99e5 + (uVar5 ^ uVar4 ^ uVar7) + param_2[0xc];
  uVar6 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar5;
  uVar1 = uVar7 + 0x1fa27cf8 + (uVar6 ^ uVar5 ^ uVar4) + param_2[0xf];
  uVar3 = (uVar1 * 0x10000 | uVar1 >> 0x10) + uVar6;
  uVar1 = uVar4 + 0xc4ac5665 + (uVar3 ^ uVar6 ^ uVar5) + param_2[2];
  uVar2 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar3;
  uVar1 = uVar5 + 0xf4292244 + ((~uVar6 | uVar2) ^ uVar3) + *param_2;
  uVar7 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar2;
  uVar1 = uVar6 + 0x432aff97 + ((~uVar3 | uVar7) ^ uVar2) + param_2[7];
  uVar4 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar7;
  uVar1 = uVar3 + 0xab9423a7 + ((~uVar2 | uVar4) ^ uVar7) + param_2[0xe];
  uVar5 = (uVar1 * 0x8000 | uVar1 >> 0x11) + uVar4;
  uVar1 = uVar2 + 0xfc93a039 + ((~uVar7 | uVar5) ^ uVar4) + param_2[5];
  uVar6 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar5;
  uVar1 = uVar7 + 0x655b59c3 + ((~uVar4 | uVar6) ^ uVar5) + param_2[0xc];
  uVar3 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar6;
  uVar1 = uVar4 + 0x8f0ccc92 + ((~uVar5 | uVar3) ^ uVar6) + param_2[3];
  uVar2 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar3;
  uVar1 = (uVar5 - 0x100b83) + ((~uVar6 | uVar2) ^ uVar3) + param_2[10];
  uVar7 = (uVar1 * 0x8000 | uVar1 >> 0x11) + uVar2;
  uVar1 = uVar6 + 0x85845dd1 + ((~uVar3 | uVar7) ^ uVar2) + param_2[1];
  uVar4 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar7;
  uVar1 = uVar3 + 0x6fa87e4f + ((~uVar2 | uVar4) ^ uVar7) + param_2[8];
  uVar5 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar4;
  uVar1 = uVar2 + 0xfe2ce6e0 + ((~uVar7 | uVar5) ^ uVar4) + param_2[0xf];
  uVar6 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
  uVar1 = uVar7 + 0xa3014314 + ((~uVar4 | uVar6) ^ uVar5) + param_2[6];
  uVar3 = (uVar1 * 0x8000 | uVar1 >> 0x11) + uVar6;
  uVar1 = uVar4 + 0x4e0811a1 + ((~uVar5 | uVar3) ^ uVar6) + param_2[0xd];
  uVar2 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar3;
  uVar1 = uVar5 + 0xf7537e82 + ((~uVar6 | uVar2) ^ uVar3) + param_2[4];
  uVar5 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar2;
  uVar1 = uVar6 + 0xbd3af235 + ((~uVar3 | uVar5) ^ uVar2) + param_2[0xb];
  uVar4 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar5;
  uVar1 = uVar3 + 0x2ad7d2bb + ((~uVar2 | uVar4) ^ uVar5) + param_2[2];
  uVar3 = (uVar1 * 0x8000 | uVar1 >> 0x11) + uVar4;
  uVar1 = uVar2 + 0xeb86d391 + ((~uVar5 | uVar3) ^ uVar4) + param_2[9];
  *param_1 = *param_1 + uVar5;
  param_1[1] = param_1[1] + (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar3;
  param_1[2] = param_1[2] + uVar3;
  param_1[3] = param_1[3] + uVar4;
  return;
}

