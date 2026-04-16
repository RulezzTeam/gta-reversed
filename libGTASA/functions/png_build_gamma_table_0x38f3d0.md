# Function: `png_build_gamma_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38f3d0` |
| **Signature** | `void png_build_gamma_table(png_structrp png_ptr, int bit_depth)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 562 |
| **Body Range** | `0x38f3d0` .. `0x38fc97` |

## Function Metadata

**Comment:**

png.c:4202
DWARF DIE: 16bd57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38f3d0
 * Signature: void png_build_gamma_table(png_structrp png_ptr, int bit_depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_destroy_gamma_table @ 0x38f284 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: pow @ 0x329170 | <EXTERNAL>
 * CALLEE: png_calloc @ 0x327040 | (global)
 * CALLEE: png_build_16bit_table @ 0x38fc98 | (global)
 * TYPE: uint | uint
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: double | double
 * TYPE: png_uint_16 * | png_uint_16
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef png_uint_16pp png_uint_16 * * | typedef png_uint_16pp png_uint_16
 */

/* png.c:4202
   DWARF DIE: 16bd57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_build_gamma_table(png_structrp png_ptr,int bit_depth)

{
  uint uVar1;
  png_bytep ppVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  png_bytep ppVar14;
  png_uint_16pp pppVar15;
  png_uint_16 *ppVar16;
  uint uVar17;
  png_fixed_point pVar18;
  png_byte pVar19;
  uint uVar20;
  ulong uVar21;
  int iVar22;
  long lVar23;
  uint uVar24;
  double dVar25;
  double dVar26;
  
  if ((png_ptr->gamma_table != (png_bytep)0x0) || (png_ptr->gamma_16_table != (png_uint_16pp)0x0)) {
    png_warning(png_ptr,"gamma table being rebuilt");
    png_destroy_gamma_table(png_ptr);
  }
  iVar22 = 100000;
  if (bit_depth < 9) {
    if (0 < png_ptr->screen_gamma) {
      iVar22 = (png_ptr->colorspace).gamma;
                    /* Begin: inline png_fixed_point png_reciprocal2(png_fixed_point a,
                       png_fixed_point b) */
      if (iVar22 != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: double r@[???] */
        dVar25 = (1e+15 / (double)iVar22) / (double)png_ptr->screen_gamma + 0.5;
        dVar26 = (double)(long)dVar25;
        if ((-2147483648.0 <= dVar26) && (dVar26 <= 2147483647.0)) {
          iVar22 = (int)dVar25;
          goto LAB_0038f590;
        }
      }
      iVar22 = 0;
    }
LAB_0038f590:
                    /* Begin: inline void png_build_8bit_table(png_structrp png_ptr, png_bytepp
                       ptable, png_fixed_point gamma_val)
                       Unresolved local var: png_bytep table@[???]
                       Unresolved local var: uint i@[???] */
    ppVar14 = png_malloc(png_ptr,0x100);
                    /* Begin: inline int png_gamma_significant(png_fixed_point gamma_val) */
    png_ptr->gamma_table = ppVar14;
    if (iVar22 - 95000U < 0x2711) {
      ppVar14[8] = '\b';
      ppVar14[9] = '\t';
      ppVar14[10] = '\n';
      ppVar14[0xb] = '\v';
      ppVar14[0xc] = '\f';
      ppVar14[0xd] = '\r';
      ppVar14[0xe] = '\x0e';
      ppVar14[0xf] = '\x0f';
      ppVar14[0] = '\0';
      ppVar14[1] = '\x01';
      ppVar14[2] = '\x02';
      ppVar14[3] = '\x03';
      ppVar14[4] = '\x04';
      ppVar14[5] = '\x05';
      ppVar14[6] = '\x06';
      ppVar14[7] = '\a';
      ppVar14[0x18] = '\x18';
      ppVar14[0x19] = '\x19';
      ppVar14[0x1a] = '\x1a';
      ppVar14[0x1b] = '\x1b';
      ppVar14[0x1c] = '\x1c';
      ppVar14[0x1d] = '\x1d';
      ppVar14[0x1e] = '\x1e';
      ppVar14[0x1f] = '\x1f';
      ppVar14[0x10] = '\x10';
      ppVar14[0x11] = '\x11';
      ppVar14[0x12] = '\x12';
      ppVar14[0x13] = '\x13';
      ppVar14[0x14] = '\x14';
      ppVar14[0x15] = '\x15';
      ppVar14[0x16] = '\x16';
      ppVar14[0x17] = '\x17';
      ppVar14[0x28] = '(';
      ppVar14[0x29] = ')';
      ppVar14[0x2a] = '*';
      ppVar14[0x2b] = '+';
      ppVar14[0x2c] = ',';
      ppVar14[0x2d] = '-';
      ppVar14[0x2e] = '.';
      ppVar14[0x2f] = '/';
      ppVar14[0x20] = ' ';
      ppVar14[0x21] = '!';
      ppVar14[0x22] = '\"';
      ppVar14[0x23] = '#';
      ppVar14[0x24] = '$';
      ppVar14[0x25] = '%';
      ppVar14[0x26] = '&';
      ppVar14[0x27] = '\'';
      ppVar14[0x38] = '8';
      ppVar14[0x39] = '9';
      ppVar14[0x3a] = ':';
      ppVar14[0x3b] = ';';
      ppVar14[0x3c] = '<';
      ppVar14[0x3d] = '=';
      ppVar14[0x3e] = '>';
      ppVar14[0x3f] = '?';
      ppVar14[0x30] = '0';
      ppVar14[0x31] = '1';
      ppVar14[0x32] = '2';
      ppVar14[0x33] = '3';
      ppVar14[0x34] = '4';
      ppVar14[0x35] = '5';
      ppVar14[0x36] = '6';
      ppVar14[0x37] = '7';
      ppVar14[0x48] = 'H';
      ppVar14[0x49] = 'I';
      ppVar14[0x4a] = 'J';
      ppVar14[0x4b] = 'K';
      ppVar14[0x4c] = 'L';
      ppVar14[0x4d] = 'M';
      ppVar14[0x4e] = 'N';
      ppVar14[0x4f] = 'O';
      ppVar14[0x40] = '@';
      ppVar14[0x41] = 'A';
      ppVar14[0x42] = 'B';
      ppVar14[0x43] = 'C';
      ppVar14[0x44] = 'D';
      ppVar14[0x45] = 'E';
      ppVar14[0x46] = 'F';
      ppVar14[0x47] = 'G';
      ppVar14[0x58] = 'X';
      ppVar14[0x59] = 'Y';
      ppVar14[0x5a] = 'Z';
      ppVar14[0x5b] = '[';
      ppVar14[0x5c] = '\\';
      ppVar14[0x5d] = ']';
      ppVar14[0x5e] = '^';
      ppVar14[0x5f] = '_';
      ppVar14[0x50] = 'P';
      ppVar14[0x51] = 'Q';
      ppVar14[0x52] = 'R';
      ppVar14[0x53] = 'S';
      ppVar14[0x54] = 'T';
      ppVar14[0x55] = 'U';
      ppVar14[0x56] = 'V';
      ppVar14[0x57] = 'W';
      ppVar14[0xa8] = 0xa8;
      ppVar14[0xa9] = 0xa9;
      ppVar14[0xaa] = 0xaa;
      ppVar14[0xab] = 0xab;
      ppVar14[0xac] = 0xac;
      ppVar14[0xad] = 0xad;
      ppVar14[0xae] = 0xae;
      ppVar14[0xaf] = 0xaf;
      ppVar14[0xa0] = 0xa0;
      ppVar14[0xa1] = 0xa1;
      ppVar14[0xa2] = 0xa2;
      ppVar14[0xa3] = 0xa3;
      ppVar14[0xa4] = 0xa4;
      ppVar14[0xa5] = 0xa5;
      ppVar14[0xa6] = 0xa6;
      ppVar14[0xa7] = 0xa7;
      ppVar14[0xb8] = 0xb8;
      ppVar14[0xb9] = 0xb9;
      ppVar14[0xba] = 0xba;
      ppVar14[0xbb] = 0xbb;
      ppVar14[0xbc] = 0xbc;
      ppVar14[0xbd] = 0xbd;
      ppVar14[0xbe] = 0xbe;
      ppVar14[0xbf] = 0xbf;
      ppVar14[0xb0] = 0xb0;
      ppVar14[0xb1] = 0xb1;
      ppVar14[0xb2] = 0xb2;
      ppVar14[0xb3] = 0xb3;
      ppVar14[0xb4] = 0xb4;
      ppVar14[0xb5] = 0xb5;
      ppVar14[0xb6] = 0xb6;
      ppVar14[0xb7] = 0xb7;
      ppVar14[0x68] = 'h';
      ppVar14[0x69] = 'i';
      ppVar14[0x6a] = 'j';
      ppVar14[0x6b] = 'k';
      ppVar14[0x6c] = 'l';
      ppVar14[0x6d] = 'm';
      ppVar14[0x6e] = 'n';
      ppVar14[0x6f] = 'o';
      ppVar14[0x60] = '`';
      ppVar14[0x61] = 'a';
      ppVar14[0x62] = 'b';
      ppVar14[99] = 'c';
      ppVar14[100] = 'd';
      ppVar14[0x65] = 'e';
      ppVar14[0x66] = 'f';
      ppVar14[0x67] = 'g';
      ppVar14[0x78] = 'x';
      ppVar14[0x79] = 'y';
      ppVar14[0x7a] = 'z';
      ppVar14[0x7b] = '{';
      ppVar14[0x7c] = '|';
      ppVar14[0x7d] = '}';
      ppVar14[0x7e] = '~';
      ppVar14[0x7f] = '\x7f';
      ppVar14[0x70] = 'p';
      ppVar14[0x71] = 'q';
      ppVar14[0x72] = 'r';
      ppVar14[0x73] = 's';
      ppVar14[0x74] = 't';
      ppVar14[0x75] = 'u';
      ppVar14[0x76] = 'v';
      ppVar14[0x77] = 'w';
      ppVar14[0x88] = 0x88;
      ppVar14[0x89] = 0x89;
      ppVar14[0x8a] = 0x8a;
      ppVar14[0x8b] = 0x8b;
      ppVar14[0x8c] = 0x8c;
      ppVar14[0x8d] = 0x8d;
      ppVar14[0x8e] = 0x8e;
      ppVar14[0x8f] = 0x8f;
      ppVar14[0x80] = 0x80;
      ppVar14[0x81] = 0x81;
      ppVar14[0x82] = 0x82;
      ppVar14[0x83] = 0x83;
      ppVar14[0x84] = 0x84;
      ppVar14[0x85] = 0x85;
      ppVar14[0x86] = 0x86;
      ppVar14[0x87] = 0x87;
      ppVar14[0x98] = 0x98;
      ppVar14[0x99] = 0x99;
      ppVar14[0x9a] = 0x9a;
      ppVar14[0x9b] = 0x9b;
      ppVar14[0x9c] = 0x9c;
      ppVar14[0x9d] = 0x9d;
      ppVar14[0x9e] = 0x9e;
      ppVar14[0x9f] = 0x9f;
      ppVar14[0x90] = 0x90;
      ppVar14[0x91] = 0x91;
      ppVar14[0x92] = 0x92;
      ppVar14[0x93] = 0x93;
      ppVar14[0x94] = 0x94;
      ppVar14[0x95] = 0x95;
      ppVar14[0x96] = 0x96;
      ppVar14[0x97] = 0x97;
      ppVar14[200] = 200;
      ppVar14[0xc9] = 0xc9;
      ppVar14[0xca] = 0xca;
      ppVar14[0xcb] = 0xcb;
      ppVar14[0xcc] = 0xcc;
      ppVar14[0xcd] = 0xcd;
      ppVar14[0xce] = 0xce;
      ppVar14[0xcf] = 0xcf;
      ppVar14[0xc0] = 0xc0;
      ppVar14[0xc1] = 0xc1;
      ppVar14[0xc2] = 0xc2;
      ppVar14[0xc3] = 0xc3;
      ppVar14[0xc4] = 0xc4;
      ppVar14[0xc5] = 0xc5;
      ppVar14[0xc6] = 0xc6;
      ppVar14[199] = 199;
      ppVar14[0xd8] = 0xd8;
      ppVar14[0xd9] = 0xd9;
      ppVar14[0xda] = 0xda;
      ppVar14[0xdb] = 0xdb;
      ppVar14[0xdc] = 0xdc;
      ppVar14[0xdd] = 0xdd;
      ppVar14[0xde] = 0xde;
      ppVar14[0xdf] = 0xdf;
      ppVar14[0xd0] = 0xd0;
      ppVar14[0xd1] = 0xd1;
      ppVar14[0xd2] = 0xd2;
      ppVar14[0xd3] = 0xd3;
      ppVar14[0xd4] = 0xd4;
      ppVar14[0xd5] = 0xd5;
      ppVar14[0xd6] = 0xd6;
      ppVar14[0xd7] = 0xd7;
      ppVar14[0xe8] = 0xe8;
      ppVar14[0xe9] = 0xe9;
      ppVar14[0xea] = 0xea;
      ppVar14[0xeb] = 0xeb;
      ppVar14[0xec] = 0xec;
      ppVar14[0xed] = 0xed;
      ppVar14[0xee] = 0xee;
      ppVar14[0xef] = 0xef;
      ppVar14[0xe0] = 0xe0;
      ppVar14[0xe1] = 0xe1;
      ppVar14[0xe2] = 0xe2;
      ppVar14[0xe3] = 0xe3;
      ppVar14[0xe4] = 0xe4;
      ppVar14[0xe5] = 0xe5;
      ppVar14[0xe6] = 0xe6;
      ppVar14[0xe7] = 0xe7;
      ppVar14[0xf8] = 0xf8;
      ppVar14[0xf9] = 0xf9;
      ppVar14[0xfa] = 0xfa;
      ppVar14[0xfb] = 0xfb;
      ppVar14[0xfc] = 0xfc;
      ppVar14[0xfd] = 0xfd;
      ppVar14[0xfe] = 0xfe;
      ppVar14[0xff] = 0xff;
      ppVar14[0xf0] = 0xf0;
      ppVar14[0xf1] = 0xf1;
      ppVar14[0xf2] = 0xf2;
      ppVar14[0xf3] = 0xf3;
      ppVar14[0xf4] = 0xf4;
      ppVar14[0xf5] = 0xf5;
      ppVar14[0xf6] = 0xf6;
      ppVar14[0xf7] = 0xf7;
    }
    else {
      lVar23 = 0;
      do {
        uVar20 = (uint)lVar23;
                    /* Begin: inline png_byte png_gamma_8bit_correct(uint value, png_fixed_point
                       gamma_val) */
        dVar25 = pow((double)(int)uVar20 / 255.0,(double)iVar22 * 1e-05);
        dVar26 = pow((double)(int)(uVar20 + 1) / 255.0,(double)iVar22 * 1e-05);
        pVar19 = (png_byte)(int)(dVar26 * 255.0 + 0.5);
        uVar17 = uVar20;
        if (uVar20 - 1 < 0xfe) {
          uVar17 = (int)(dVar25 * 255.0 + 0.5);
        }
        ppVar2 = ppVar14 + lVar23;
        if (0xfd < uVar20) {
          pVar19 = (char)lVar23 + '\x01';
        }
        lVar23 = lVar23 + 2;
        *ppVar2 = (png_byte)uVar17;
        ppVar2[1] = pVar19;
      } while (lVar23 != 0x100);
    }
    if ((png_ptr->transformations & 0x600080) != 0) {
                    /* Begin: inline png_fixed_point png_reciprocal(png_fixed_point a)
                       Unresolved local var: double r@[???] */
      dVar25 = 10000000000.0 / (double)(png_ptr->colorspace).gamma + 0.5;
      dVar26 = (double)(long)dVar25;
      bVar11 = false;
      bVar12 = false;
      bVar13 = false;
      if (-2147483648.0 <= dVar26) {
        bVar11 = false;
        bVar12 = false;
        bVar13 = true;
        if (!NAN(dVar26)) {
          bVar11 = dVar26 < 2147483647.0;
          bVar12 = dVar26 == 2147483647.0;
          bVar13 = false;
        }
      }
      iVar22 = (int)dVar25;
                    /* Begin: inline void png_build_8bit_table(png_structrp png_ptr, png_bytepp
                       ptable, png_fixed_point gamma_val)
                       Unresolved local var: uint i@[???]
                       Unresolved local var: png_bytep table@[???] */
      if (!bVar12 && bVar11 == bVar13) {
        iVar22 = 0;
      }
      ppVar14 = png_malloc(png_ptr,0x100);
                    /* Begin: inline int png_gamma_significant(png_fixed_point gamma_val) */
      png_ptr->gamma_to_1 = ppVar14;
      if (iVar22 - 95000U < 0x2711) {
        ppVar14[8] = '\b';
        ppVar14[9] = '\t';
        ppVar14[10] = '\n';
        ppVar14[0xb] = '\v';
        ppVar14[0xc] = '\f';
        ppVar14[0xd] = '\r';
        ppVar14[0xe] = '\x0e';
        ppVar14[0xf] = '\x0f';
        ppVar14[0] = '\0';
        ppVar14[1] = '\x01';
        ppVar14[2] = '\x02';
        ppVar14[3] = '\x03';
        ppVar14[4] = '\x04';
        ppVar14[5] = '\x05';
        ppVar14[6] = '\x06';
        ppVar14[7] = '\a';
        ppVar14[0x18] = '\x18';
        ppVar14[0x19] = '\x19';
        ppVar14[0x1a] = '\x1a';
        ppVar14[0x1b] = '\x1b';
        ppVar14[0x1c] = '\x1c';
        ppVar14[0x1d] = '\x1d';
        ppVar14[0x1e] = '\x1e';
        ppVar14[0x1f] = '\x1f';
        ppVar14[0x10] = '\x10';
        ppVar14[0x11] = '\x11';
        ppVar14[0x12] = '\x12';
        ppVar14[0x13] = '\x13';
        ppVar14[0x14] = '\x14';
        ppVar14[0x15] = '\x15';
        ppVar14[0x16] = '\x16';
        ppVar14[0x17] = '\x17';
        ppVar14[0x28] = '(';
        ppVar14[0x29] = ')';
        ppVar14[0x2a] = '*';
        ppVar14[0x2b] = '+';
        ppVar14[0x2c] = ',';
        ppVar14[0x2d] = '-';
        ppVar14[0x2e] = '.';
        ppVar14[0x2f] = '/';
        ppVar14[0x20] = ' ';
        ppVar14[0x21] = '!';
        ppVar14[0x22] = '\"';
        ppVar14[0x23] = '#';
        ppVar14[0x24] = '$';
        ppVar14[0x25] = '%';
        ppVar14[0x26] = '&';
        ppVar14[0x27] = '\'';
        ppVar14[0x38] = '8';
        ppVar14[0x39] = '9';
        ppVar14[0x3a] = ':';
        ppVar14[0x3b] = ';';
        ppVar14[0x3c] = '<';
        ppVar14[0x3d] = '=';
        ppVar14[0x3e] = '>';
        ppVar14[0x3f] = '?';
        ppVar14[0x30] = '0';
        ppVar14[0x31] = '1';
        ppVar14[0x32] = '2';
        ppVar14[0x33] = '3';
        ppVar14[0x34] = '4';
        ppVar14[0x35] = '5';
        ppVar14[0x36] = '6';
        ppVar14[0x37] = '7';
        ppVar14[0x48] = 'H';
        ppVar14[0x49] = 'I';
        ppVar14[0x4a] = 'J';
        ppVar14[0x4b] = 'K';
        ppVar14[0x4c] = 'L';
        ppVar14[0x4d] = 'M';
        ppVar14[0x4e] = 'N';
        ppVar14[0x4f] = 'O';
        ppVar14[0x40] = '@';
        ppVar14[0x41] = 'A';
        ppVar14[0x42] = 'B';
        ppVar14[0x43] = 'C';
        ppVar14[0x44] = 'D';
        ppVar14[0x45] = 'E';
        ppVar14[0x46] = 'F';
        ppVar14[0x47] = 'G';
        ppVar14[0x58] = 'X';
        ppVar14[0x59] = 'Y';
        ppVar14[0x5a] = 'Z';
        ppVar14[0x5b] = '[';
        ppVar14[0x5c] = '\\';
        ppVar14[0x5d] = ']';
        ppVar14[0x5e] = '^';
        ppVar14[0x5f] = '_';
        ppVar14[0x50] = 'P';
        ppVar14[0x51] = 'Q';
        ppVar14[0x52] = 'R';
        ppVar14[0x53] = 'S';
        ppVar14[0x54] = 'T';
        ppVar14[0x55] = 'U';
        ppVar14[0x56] = 'V';
        ppVar14[0x57] = 'W';
        ppVar14[0xa8] = 0xa8;
        ppVar14[0xa9] = 0xa9;
        ppVar14[0xaa] = 0xaa;
        ppVar14[0xab] = 0xab;
        ppVar14[0xac] = 0xac;
        ppVar14[0xad] = 0xad;
        ppVar14[0xae] = 0xae;
        ppVar14[0xaf] = 0xaf;
        ppVar14[0xa0] = 0xa0;
        ppVar14[0xa1] = 0xa1;
        ppVar14[0xa2] = 0xa2;
        ppVar14[0xa3] = 0xa3;
        ppVar14[0xa4] = 0xa4;
        ppVar14[0xa5] = 0xa5;
        ppVar14[0xa6] = 0xa6;
        ppVar14[0xa7] = 0xa7;
        ppVar14[0xb8] = 0xb8;
        ppVar14[0xb9] = 0xb9;
        ppVar14[0xba] = 0xba;
        ppVar14[0xbb] = 0xbb;
        ppVar14[0xbc] = 0xbc;
        ppVar14[0xbd] = 0xbd;
        ppVar14[0xbe] = 0xbe;
        ppVar14[0xbf] = 0xbf;
        ppVar14[0xb0] = 0xb0;
        ppVar14[0xb1] = 0xb1;
        ppVar14[0xb2] = 0xb2;
        ppVar14[0xb3] = 0xb3;
        ppVar14[0xb4] = 0xb4;
        ppVar14[0xb5] = 0xb5;
        ppVar14[0xb6] = 0xb6;
        ppVar14[0xb7] = 0xb7;
        ppVar14[0x68] = 'h';
        ppVar14[0x69] = 'i';
        ppVar14[0x6a] = 'j';
        ppVar14[0x6b] = 'k';
        ppVar14[0x6c] = 'l';
        ppVar14[0x6d] = 'm';
        ppVar14[0x6e] = 'n';
        ppVar14[0x6f] = 'o';
        ppVar14[0x60] = '`';
        ppVar14[0x61] = 'a';
        ppVar14[0x62] = 'b';
        ppVar14[99] = 'c';
        ppVar14[100] = 'd';
        ppVar14[0x65] = 'e';
        ppVar14[0x66] = 'f';
        ppVar14[0x67] = 'g';
        ppVar14[0x78] = 'x';
        ppVar14[0x79] = 'y';
        ppVar14[0x7a] = 'z';
        ppVar14[0x7b] = '{';
        ppVar14[0x7c] = '|';
        ppVar14[0x7d] = '}';
        ppVar14[0x7e] = '~';
        ppVar14[0x7f] = '\x7f';
        ppVar14[0x70] = 'p';
        ppVar14[0x71] = 'q';
        ppVar14[0x72] = 'r';
        ppVar14[0x73] = 's';
        ppVar14[0x74] = 't';
        ppVar14[0x75] = 'u';
        ppVar14[0x76] = 'v';
        ppVar14[0x77] = 'w';
        ppVar14[0x88] = 0x88;
        ppVar14[0x89] = 0x89;
        ppVar14[0x8a] = 0x8a;
        ppVar14[0x8b] = 0x8b;
        ppVar14[0x8c] = 0x8c;
        ppVar14[0x8d] = 0x8d;
        ppVar14[0x8e] = 0x8e;
        ppVar14[0x8f] = 0x8f;
        ppVar14[0x80] = 0x80;
        ppVar14[0x81] = 0x81;
        ppVar14[0x82] = 0x82;
        ppVar14[0x83] = 0x83;
        ppVar14[0x84] = 0x84;
        ppVar14[0x85] = 0x85;
        ppVar14[0x86] = 0x86;
        ppVar14[0x87] = 0x87;
        ppVar14[0x98] = 0x98;
        ppVar14[0x99] = 0x99;
        ppVar14[0x9a] = 0x9a;
        ppVar14[0x9b] = 0x9b;
        ppVar14[0x9c] = 0x9c;
        ppVar14[0x9d] = 0x9d;
        ppVar14[0x9e] = 0x9e;
        ppVar14[0x9f] = 0x9f;
        ppVar14[0x90] = 0x90;
        ppVar14[0x91] = 0x91;
        ppVar14[0x92] = 0x92;
        ppVar14[0x93] = 0x93;
        ppVar14[0x94] = 0x94;
        ppVar14[0x95] = 0x95;
        ppVar14[0x96] = 0x96;
        ppVar14[0x97] = 0x97;
        ppVar14[200] = 200;
        ppVar14[0xc9] = 0xc9;
        ppVar14[0xca] = 0xca;
        ppVar14[0xcb] = 0xcb;
        ppVar14[0xcc] = 0xcc;
        ppVar14[0xcd] = 0xcd;
        ppVar14[0xce] = 0xce;
        ppVar14[0xcf] = 0xcf;
        ppVar14[0xc0] = 0xc0;
        ppVar14[0xc1] = 0xc1;
        ppVar14[0xc2] = 0xc2;
        ppVar14[0xc3] = 0xc3;
        ppVar14[0xc4] = 0xc4;
        ppVar14[0xc5] = 0xc5;
        ppVar14[0xc6] = 0xc6;
        ppVar14[199] = 199;
        ppVar14[0xd8] = 0xd8;
        ppVar14[0xd9] = 0xd9;
        ppVar14[0xda] = 0xda;
        ppVar14[0xdb] = 0xdb;
        ppVar14[0xdc] = 0xdc;
        ppVar14[0xdd] = 0xdd;
        ppVar14[0xde] = 0xde;
        ppVar14[0xdf] = 0xdf;
        ppVar14[0xd0] = 0xd0;
        ppVar14[0xd1] = 0xd1;
        ppVar14[0xd2] = 0xd2;
        ppVar14[0xd3] = 0xd3;
        ppVar14[0xd4] = 0xd4;
        ppVar14[0xd5] = 0xd5;
        ppVar14[0xd6] = 0xd6;
        ppVar14[0xd7] = 0xd7;
        ppVar14[0xe8] = 0xe8;
        ppVar14[0xe9] = 0xe9;
        ppVar14[0xea] = 0xea;
        ppVar14[0xeb] = 0xeb;
        ppVar14[0xec] = 0xec;
        ppVar14[0xed] = 0xed;
        ppVar14[0xee] = 0xee;
        ppVar14[0xef] = 0xef;
        ppVar14[0xe0] = 0xe0;
        ppVar14[0xe1] = 0xe1;
        ppVar14[0xe2] = 0xe2;
        ppVar14[0xe3] = 0xe3;
        ppVar14[0xe4] = 0xe4;
        ppVar14[0xe5] = 0xe5;
        ppVar14[0xe6] = 0xe6;
        ppVar14[0xe7] = 0xe7;
        ppVar14[0xf8] = 0xf8;
        ppVar14[0xf9] = 0xf9;
        ppVar14[0xfa] = 0xfa;
        ppVar14[0xfb] = 0xfb;
        ppVar14[0xfc] = 0xfc;
        ppVar14[0xfd] = 0xfd;
        ppVar14[0xfe] = 0xfe;
        ppVar14[0xff] = 0xff;
        ppVar14[0xf0] = 0xf0;
        ppVar14[0xf1] = 0xf1;
        ppVar14[0xf2] = 0xf2;
        ppVar14[0xf3] = 0xf3;
        ppVar14[0xf4] = 0xf4;
        ppVar14[0xf5] = 0xf5;
        ppVar14[0xf6] = 0xf6;
        ppVar14[0xf7] = 0xf7;
      }
      else {
        lVar23 = 0;
        do {
          uVar20 = (uint)lVar23;
                    /* Begin: inline png_byte png_gamma_8bit_correct(uint value, png_fixed_point
                       gamma_val) */
          dVar25 = pow((double)(int)uVar20 / 255.0,(double)iVar22 * 1e-05);
          dVar26 = pow((double)(int)(uVar20 + 1) / 255.0,(double)iVar22 * 1e-05);
          pVar19 = (png_byte)(int)(dVar26 * 255.0 + 0.5);
          uVar17 = uVar20;
          if (uVar20 - 1 < 0xfe) {
            uVar17 = (int)(dVar25 * 255.0 + 0.5);
          }
          ppVar2 = ppVar14 + lVar23;
          if (0xfd < uVar20) {
            pVar19 = (char)lVar23 + '\x01';
          }
          lVar23 = lVar23 + 2;
          *ppVar2 = (png_byte)uVar17;
          ppVar2[1] = pVar19;
        } while (lVar23 != 0x100);
      }
      if (png_ptr->screen_gamma < 1) {
        iVar22 = (png_ptr->colorspace).gamma;
      }
      else {
                    /* Begin: inline png_fixed_point png_reciprocal(png_fixed_point a)
                       Unresolved local var: double r@[???] */
        dVar25 = 10000000000.0 / (double)png_ptr->screen_gamma + 0.5;
        dVar26 = (double)(long)dVar25;
        bVar11 = false;
        bVar12 = false;
        bVar13 = false;
        if (-2147483648.0 <= dVar26) {
          bVar11 = false;
          bVar12 = false;
          bVar13 = true;
          if (!NAN(dVar26)) {
            bVar11 = dVar26 < 2147483647.0;
            bVar12 = dVar26 == 2147483647.0;
            bVar13 = false;
          }
        }
        iVar22 = (int)dVar25;
        if (!bVar12 && bVar11 == bVar13) {
          iVar22 = 0;
        }
      }
                    /* Begin: inline void png_build_8bit_table(png_structrp png_ptr, png_bytepp
                       ptable, png_fixed_point gamma_val)
                       Unresolved local var: png_bytep table@[???]
                       Unresolved local var: uint i@[???] */
      ppVar14 = png_malloc(png_ptr,0x100);
                    /* Begin: inline int png_gamma_significant(png_fixed_point gamma_val) */
      png_ptr->gamma_from_1 = ppVar14;
      if (iVar22 - 95000U < 0x2711) {
        ppVar14[8] = '\b';
        ppVar14[9] = '\t';
        ppVar14[10] = '\n';
        ppVar14[0xb] = '\v';
        ppVar14[0xc] = '\f';
        ppVar14[0xd] = '\r';
        ppVar14[0xe] = '\x0e';
        ppVar14[0xf] = '\x0f';
        ppVar14[0] = '\0';
        ppVar14[1] = '\x01';
        ppVar14[2] = '\x02';
        ppVar14[3] = '\x03';
        ppVar14[4] = '\x04';
        ppVar14[5] = '\x05';
        ppVar14[6] = '\x06';
        ppVar14[7] = '\a';
        ppVar14[0x18] = '\x18';
        ppVar14[0x19] = '\x19';
        ppVar14[0x1a] = '\x1a';
        ppVar14[0x1b] = '\x1b';
        ppVar14[0x1c] = '\x1c';
        ppVar14[0x1d] = '\x1d';
        ppVar14[0x1e] = '\x1e';
        ppVar14[0x1f] = '\x1f';
        ppVar14[0x10] = '\x10';
        ppVar14[0x11] = '\x11';
        ppVar14[0x12] = '\x12';
        ppVar14[0x13] = '\x13';
        ppVar14[0x14] = '\x14';
        ppVar14[0x15] = '\x15';
        ppVar14[0x16] = '\x16';
        ppVar14[0x17] = '\x17';
        ppVar14[0x28] = '(';
        ppVar14[0x29] = ')';
        ppVar14[0x2a] = '*';
        ppVar14[0x2b] = '+';
        ppVar14[0x2c] = ',';
        ppVar14[0x2d] = '-';
        ppVar14[0x2e] = '.';
        ppVar14[0x2f] = '/';
        ppVar14[0x20] = ' ';
        ppVar14[0x21] = '!';
        ppVar14[0x22] = '\"';
        ppVar14[0x23] = '#';
        ppVar14[0x24] = '$';
        ppVar14[0x25] = '%';
        ppVar14[0x26] = '&';
        ppVar14[0x27] = '\'';
        ppVar14[0x38] = '8';
        ppVar14[0x39] = '9';
        ppVar14[0x3a] = ':';
        ppVar14[0x3b] = ';';
        ppVar14[0x3c] = '<';
        ppVar14[0x3d] = '=';
        ppVar14[0x3e] = '>';
        ppVar14[0x3f] = '?';
        ppVar14[0x30] = '0';
        ppVar14[0x31] = '1';
        ppVar14[0x32] = '2';
        ppVar14[0x33] = '3';
        ppVar14[0x34] = '4';
        ppVar14[0x35] = '5';
        ppVar14[0x36] = '6';
        ppVar14[0x37] = '7';
        ppVar14[0x48] = 'H';
        ppVar14[0x49] = 'I';
        ppVar14[0x4a] = 'J';
        ppVar14[0x4b] = 'K';
        ppVar14[0x4c] = 'L';
        ppVar14[0x4d] = 'M';
        ppVar14[0x4e] = 'N';
        ppVar14[0x4f] = 'O';
        ppVar14[0x40] = '@';
        ppVar14[0x41] = 'A';
        ppVar14[0x42] = 'B';
        ppVar14[0x43] = 'C';
        ppVar14[0x44] = 'D';
        ppVar14[0x45] = 'E';
        ppVar14[0x46] = 'F';
        ppVar14[0x47] = 'G';
        ppVar14[0x58] = 'X';
        ppVar14[0x59] = 'Y';
        ppVar14[0x5a] = 'Z';
        ppVar14[0x5b] = '[';
        ppVar14[0x5c] = '\\';
        ppVar14[0x5d] = ']';
        ppVar14[0x5e] = '^';
        ppVar14[0x5f] = '_';
        ppVar14[0x50] = 'P';
        ppVar14[0x51] = 'Q';
        ppVar14[0x52] = 'R';
        ppVar14[0x53] = 'S';
        ppVar14[0x54] = 'T';
        ppVar14[0x55] = 'U';
        ppVar14[0x56] = 'V';
        ppVar14[0x57] = 'W';
        ppVar14[0xa8] = 0xa8;
        ppVar14[0xa9] = 0xa9;
        ppVar14[0xaa] = 0xaa;
        ppVar14[0xab] = 0xab;
        ppVar14[0xac] = 0xac;
        ppVar14[0xad] = 0xad;
        ppVar14[0xae] = 0xae;
        ppVar14[0xaf] = 0xaf;
        ppVar14[0xa0] = 0xa0;
        ppVar14[0xa1] = 0xa1;
        ppVar14[0xa2] = 0xa2;
        ppVar14[0xa3] = 0xa3;
        ppVar14[0xa4] = 0xa4;
        ppVar14[0xa5] = 0xa5;
        ppVar14[0xa6] = 0xa6;
        ppVar14[0xa7] = 0xa7;
        ppVar14[0xb8] = 0xb8;
        ppVar14[0xb9] = 0xb9;
        ppVar14[0xba] = 0xba;
        ppVar14[0xbb] = 0xbb;
        ppVar14[0xbc] = 0xbc;
        ppVar14[0xbd] = 0xbd;
        ppVar14[0xbe] = 0xbe;
        ppVar14[0xbf] = 0xbf;
        ppVar14[0xb0] = 0xb0;
        ppVar14[0xb1] = 0xb1;
        ppVar14[0xb2] = 0xb2;
        ppVar14[0xb3] = 0xb3;
        ppVar14[0xb4] = 0xb4;
        ppVar14[0xb5] = 0xb5;
        ppVar14[0xb6] = 0xb6;
        ppVar14[0xb7] = 0xb7;
        ppVar14[0x68] = 'h';
        ppVar14[0x69] = 'i';
        ppVar14[0x6a] = 'j';
        ppVar14[0x6b] = 'k';
        ppVar14[0x6c] = 'l';
        ppVar14[0x6d] = 'm';
        ppVar14[0x6e] = 'n';
        ppVar14[0x6f] = 'o';
        ppVar14[0x60] = '`';
        ppVar14[0x61] = 'a';
        ppVar14[0x62] = 'b';
        ppVar14[99] = 'c';
        ppVar14[100] = 'd';
        ppVar14[0x65] = 'e';
        ppVar14[0x66] = 'f';
        ppVar14[0x67] = 'g';
        ppVar14[0x78] = 'x';
        ppVar14[0x79] = 'y';
        ppVar14[0x7a] = 'z';
        ppVar14[0x7b] = '{';
        ppVar14[0x7c] = '|';
        ppVar14[0x7d] = '}';
        ppVar14[0x7e] = '~';
        ppVar14[0x7f] = '\x7f';
        ppVar14[0x70] = 'p';
        ppVar14[0x71] = 'q';
        ppVar14[0x72] = 'r';
        ppVar14[0x73] = 's';
        ppVar14[0x74] = 't';
        ppVar14[0x75] = 'u';
        ppVar14[0x76] = 'v';
        ppVar14[0x77] = 'w';
        ppVar14[0x88] = 0x88;
        ppVar14[0x89] = 0x89;
        ppVar14[0x8a] = 0x8a;
        ppVar14[0x8b] = 0x8b;
        ppVar14[0x8c] = 0x8c;
        ppVar14[0x8d] = 0x8d;
        ppVar14[0x8e] = 0x8e;
        ppVar14[0x8f] = 0x8f;
        ppVar14[0x80] = 0x80;
        ppVar14[0x81] = 0x81;
        ppVar14[0x82] = 0x82;
        ppVar14[0x83] = 0x83;
        ppVar14[0x84] = 0x84;
        ppVar14[0x85] = 0x85;
        ppVar14[0x86] = 0x86;
        ppVar14[0x87] = 0x87;
        ppVar14[0x98] = 0x98;
        ppVar14[0x99] = 0x99;
        ppVar14[0x9a] = 0x9a;
        ppVar14[0x9b] = 0x9b;
        ppVar14[0x9c] = 0x9c;
        ppVar14[0x9d] = 0x9d;
        ppVar14[0x9e] = 0x9e;
        ppVar14[0x9f] = 0x9f;
        ppVar14[0x90] = 0x90;
        ppVar14[0x91] = 0x91;
        ppVar14[0x92] = 0x92;
        ppVar14[0x93] = 0x93;
        ppVar14[0x94] = 0x94;
        ppVar14[0x95] = 0x95;
        ppVar14[0x96] = 0x96;
        ppVar14[0x97] = 0x97;
        ppVar14[200] = 200;
        ppVar14[0xc9] = 0xc9;
        ppVar14[0xca] = 0xca;
        ppVar14[0xcb] = 0xcb;
        ppVar14[0xcc] = 0xcc;
        ppVar14[0xcd] = 0xcd;
        ppVar14[0xce] = 0xce;
        ppVar14[0xcf] = 0xcf;
        ppVar14[0xc0] = 0xc0;
        ppVar14[0xc1] = 0xc1;
        ppVar14[0xc2] = 0xc2;
        ppVar14[0xc3] = 0xc3;
        ppVar14[0xc4] = 0xc4;
        ppVar14[0xc5] = 0xc5;
        ppVar14[0xc6] = 0xc6;
        ppVar14[199] = 199;
        ppVar14[0xd8] = 0xd8;
        ppVar14[0xd9] = 0xd9;
        ppVar14[0xda] = 0xda;
        ppVar14[0xdb] = 0xdb;
        ppVar14[0xdc] = 0xdc;
        ppVar14[0xdd] = 0xdd;
        ppVar14[0xde] = 0xde;
        ppVar14[0xdf] = 0xdf;
        ppVar14[0xd0] = 0xd0;
        ppVar14[0xd1] = 0xd1;
        ppVar14[0xd2] = 0xd2;
        ppVar14[0xd3] = 0xd3;
        ppVar14[0xd4] = 0xd4;
        ppVar14[0xd5] = 0xd5;
        ppVar14[0xd6] = 0xd6;
        ppVar14[0xd7] = 0xd7;
        ppVar14[0xe8] = 0xe8;
        ppVar14[0xe9] = 0xe9;
        ppVar14[0xea] = 0xea;
        ppVar14[0xeb] = 0xeb;
        ppVar14[0xec] = 0xec;
        ppVar14[0xed] = 0xed;
        ppVar14[0xee] = 0xee;
        ppVar14[0xef] = 0xef;
        ppVar14[0xe0] = 0xe0;
        ppVar14[0xe1] = 0xe1;
        ppVar14[0xe2] = 0xe2;
        ppVar14[0xe3] = 0xe3;
        ppVar14[0xe4] = 0xe4;
        ppVar14[0xe5] = 0xe5;
        ppVar14[0xe6] = 0xe6;
        ppVar14[0xe7] = 0xe7;
        ppVar14[0xf8] = 0xf8;
        ppVar14[0xf9] = 0xf9;
        ppVar14[0xfa] = 0xfa;
        ppVar14[0xfb] = 0xfb;
        ppVar14[0xfc] = 0xfc;
        ppVar14[0xfd] = 0xfd;
        ppVar14[0xfe] = 0xfe;
        ppVar14[0xff] = 0xff;
        ppVar14[0xf0] = 0xf0;
        ppVar14[0xf1] = 0xf1;
        ppVar14[0xf2] = 0xf2;
        ppVar14[0xf3] = 0xf3;
        ppVar14[0xf4] = 0xf4;
        ppVar14[0xf5] = 0xf5;
        ppVar14[0xf6] = 0xf6;
        ppVar14[0xf7] = 0xf7;
      }
      else {
        lVar23 = 0;
        do {
          uVar20 = (uint)lVar23;
                    /* Begin: inline png_byte png_gamma_8bit_correct(uint value, png_fixed_point
                       gamma_val) */
          dVar25 = pow((double)(int)uVar20 / 255.0,(double)iVar22 * 1e-05);
          dVar26 = pow((double)(int)(uVar20 + 1) / 255.0,(double)iVar22 * 1e-05);
          pVar19 = (png_byte)(int)(dVar26 * 255.0 + 0.5);
          uVar17 = uVar20;
          if (uVar20 - 1 < 0xfe) {
            uVar17 = (int)(dVar25 * 255.0 + 0.5);
          }
          ppVar2 = ppVar14 + lVar23;
          if (0xfd < uVar20) {
            pVar19 = (char)lVar23 + '\x01';
          }
          lVar23 = lVar23 + 2;
          *ppVar2 = (png_byte)uVar17;
          ppVar2[1] = pVar19;
        } while (lVar23 != 0x100);
      }
    }
    return;
  }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: png_byte shift@[???]
                       Unresolved local var: png_byte sig_bit@[???] */
  if ((png_ptr->color_type >> 1 & 1) == 0) {
    uVar17 = (uint)(png_ptr->sig_bit).gray;
  }
  else {
    bVar5 = (png_ptr->sig_bit).red;
    bVar6 = (png_ptr->sig_bit).green;
    bVar7 = (png_ptr->sig_bit).blue;
    if (bVar6 <= bVar5) {
      bVar6 = bVar5;
    }
    uVar17 = (uint)bVar7;
    if ((uint)bVar7 <= (uint)bVar6) {
      uVar17 = (uint)bVar6;
    }
  }
  uVar20 = 0x10 - uVar17;
  if (0xe < uVar17 - 1) {
    uVar20 = 0;
  }
  uVar17 = png_ptr->transformations & 0x4000400;
  uVar3 = 5;
  if (4 < (uVar20 & 0xff) || uVar17 == 0) {
    uVar3 = uVar20;
  }
  iVar4 = png_ptr->screen_gamma;
  if (7 < (uVar3 & 0xff)) {
    uVar3 = 8;
  }
  uVar20 = uVar3 & 0xff;
  png_ptr->gamma_shift = uVar20;
  if (uVar17 != 0) {
    if (iVar4 < 1) {
      dVar25 = 1.0;
    }
    else {
                    /* Begin: inline png_fixed_point png_product2(png_fixed_point a, png_fixed_point
                       b)
                       Unresolved local var: double r@[???] */
      dVar25 = (double)iVar4 * (double)(long)(png_ptr->colorspace).gamma * 1e-05 + 0.5;
      dVar26 = (double)(long)dVar25;
      bVar11 = false;
      bVar12 = false;
      bVar13 = false;
      if (-2147483648.0 <= dVar26) {
        bVar11 = false;
        bVar12 = false;
        bVar13 = true;
        if (!NAN(dVar26)) {
          bVar11 = dVar26 < 2147483647.0;
          bVar12 = dVar26 == 2147483647.0;
          bVar13 = false;
        }
      }
      dVar25 = (double)(int)dVar25 * 1e-05;
      if (!bVar12 && bVar11 == bVar13) {
        dVar25 = 0.0;
      }
    }
                    /* Begin: inline void png_build_16to8_table(png_structrp png_ptr, png_uint_16pp
                       * ptable, uint shift, png_fixed_point gamma_val)
                       Unresolved local var: uint num@[???]
                       Unresolved local var: uint i@[???]
                       Unresolved local var: png_uint_32 last@[???] */
    uVar10 = 8 - uVar20;
    uVar17 = 1 << (ulong)(uVar10 & 0x1f);
    pppVar15 = png_calloc(png_ptr,(ulong)uVar17 << 3);
    uVar21 = 0;
    png_ptr->gamma_16_table = pppVar15;
    do {
      ppVar16 = png_malloc(png_ptr,0x200);
      pppVar15[uVar21] = ppVar16;
      uVar21 = uVar21 + 1;
    } while (uVar21 < uVar17);
    iVar22 = 0;
    uVar24 = 0;
    uVar3 = 0xff >> (ulong)(uVar3 & 0x1f);
    do {
                    /* Begin: lexical_block_6_2_0
                       Unresolved local var: png_uint_32 bound@[???] */
                    /* Begin: inline png_uint_16 png_gamma_16bit_correct(uint value, png_fixed_point
                       gamma_val) */
      dVar26 = pow((double)(iVar22 * 0x101 + 0x80) / 65535.0,dVar25);
      uVar9 = ((1 << (ulong)(0x10 - uVar20 & 0x1f)) + -1) * (int)(dVar26 * 65535.0 + 0.5) + 0x8000;
      uVar1 = uVar24;
      if (uVar24 <= uVar9 / 0xffff) {
        uVar1 = uVar9 / 0xffff + 1;
        do {
          uVar9 = uVar24 & uVar3;
          uVar8 = uVar24 >> (ulong)(uVar10 & 0x1f);
          uVar24 = uVar24 + 1;
          pppVar15[uVar9][uVar8] = (png_uint_16)(iVar22 * 0x101);
        } while (uVar1 != uVar24);
      }
      uVar24 = uVar1;
      iVar22 = iVar22 + 1;
    } while (iVar22 != 0xff);
    if (uVar24 < uVar17 << 8) {
      do {
        uVar1 = uVar24 & uVar3;
        uVar9 = uVar24 >> (ulong)(uVar10 & 0x1f);
        uVar24 = uVar24 + 1;
        pppVar15[uVar1][uVar9] = 0xffff;
      } while (uVar17 << 8 != uVar24);
    }
    goto LAB_0038fb9c;
  }
  if (0 < iVar4) {
    iVar22 = (png_ptr->colorspace).gamma;
                    /* Begin: inline png_fixed_point png_reciprocal2(png_fixed_point a,
                       png_fixed_point b) */
    if (iVar22 != 0) {
                    /* Begin: lexical_block_6_1_0
                       Unresolved local var: double r@[???] */
      dVar25 = (1e+15 / (double)iVar22) / (double)iVar4 + 0.5;
      dVar26 = (double)(long)dVar25;
      if ((-2147483648.0 <= dVar26) && (dVar26 <= 2147483647.0)) {
        iVar22 = (int)dVar25;
        goto LAB_0038fb8c;
      }
    }
    iVar22 = 0;
  }
LAB_0038fb8c:
  png_build_16bit_table(png_ptr,&png_ptr->gamma_16_table,uVar20,iVar22);
LAB_0038fb9c:
  if ((png_ptr->transformations & 0x600080) == 0) {
    return;
  }
                    /* Begin: inline png_fixed_point png_reciprocal(png_fixed_point a)
                       Unresolved local var: double r@[???] */
  dVar25 = 10000000000.0 / (double)(png_ptr->colorspace).gamma + 0.5;
  dVar26 = (double)(long)dVar25;
  bVar11 = false;
  bVar12 = false;
  bVar13 = false;
  if (-2147483648.0 <= dVar26) {
    bVar11 = false;
    bVar12 = false;
    bVar13 = true;
    if (!NAN(dVar26)) {
      bVar11 = dVar26 < 2147483647.0;
      bVar12 = dVar26 == 2147483647.0;
      bVar13 = false;
    }
  }
  pVar18 = (png_fixed_point)dVar25;
  if (!bVar12 && bVar11 == bVar13) {
    pVar18 = 0;
  }
  png_build_16bit_table(png_ptr,&png_ptr->gamma_16_to_1,uVar20,pVar18);
  if (png_ptr->screen_gamma < 1) {
    pVar18 = (png_ptr->colorspace).gamma;
  }
  else {
                    /* Begin: inline png_fixed_point png_reciprocal(png_fixed_point a)
                       Unresolved local var: double r@[???] */
    dVar25 = 10000000000.0 / (double)png_ptr->screen_gamma + 0.5;
    dVar26 = (double)(long)dVar25;
    bVar11 = false;
    bVar12 = false;
    bVar13 = false;
    if (-2147483648.0 <= dVar26) {
      bVar11 = false;
      bVar12 = false;
      bVar13 = true;
      if (!NAN(dVar26)) {
        bVar11 = dVar26 < 2147483647.0;
        bVar12 = dVar26 == 2147483647.0;
        bVar13 = false;
      }
    }
    pVar18 = (png_fixed_point)dVar25;
    if (!bVar12 && bVar11 == bVar13) {
      pVar18 = 0;
    }
  }
  png_build_16bit_table(png_ptr,&png_ptr->gamma_16_from_1,uVar20,pVar18);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38f404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38f404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38f40c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x38f40c` | **CBRANCH** | `` | `(ram, 0x38f418, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38f410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x38f410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38f414` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x38f414` | **CBRANCH** | `` | `(ram, 0x38f430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38f424` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100004bd, 8)` | Direct function call |
| 9 | `0x38f424` | **COPY** | `(unique, 0x100004bd, 8)` | `(const, 0x815af6, 8)` | Direct copy/assignment of a value |
| 10 | `0x38f42c` | **CALL** | `` | `(ram, 0x38f284, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x38f440` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x186a0, 4)` | Direct copy/assignment of a value |
| 12 | `0x38f444` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 13 | `0x38f444` | **CBRANCH** | `` | `(ram, 0x38f4b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x38f448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x38f448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38f458` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 17 | `0x38f458` | **CBRANCH** | `` | `(ram, 0x38f590, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38f45c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8)` | Load value from memory address |
| 19 | `0x38f45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x38f45c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x38f460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x38f460` | **CBRANCH** | `` | `(ram, 0x38f58c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x38f464` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 24 | `0x38f470` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 25 | `0x38f47c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x430c6bf526340000, 8), (register, 0x5000, 8)` | Floating-point division |
| 26 | `0x38f480` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 27 | `0x38f488` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 28 | `0x38f48c` | **TRUNC** | `(unique, 0x10001ea2, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 29 | `0x38f48c` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10001ea2, 8)` | Type cast without changing bit representation |
| 30 | `0x38f490` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than-or-equal |
| 31 | `0x38f494` | **CBRANCH** | `` | `(ram, 0x38f58c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x38f4a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 33 | `0x38f4a4` | **CBRANCH** | `` | `(ram, 0x38f58c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x38f4a8` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 35 | `0x38f4ac` | **BRANCH** | `` | `(ram, 0x38f590, 1)` | Unconditional jump to target address |
| 36 | `0x38f4b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x38f4b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x38f4b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000457, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x38f4b4` | **CBRANCH** | `` | `(ram, 0x38f4c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x38f4b4` | **INT_RIGHT** | `(unique, 0x10000456, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x38f4b4` | **INT_AND** | `(unique, 0x10000457, 1)` | `(unique, 0x10000456, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x38f4b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x38f4b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x38f4b8` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x38f4b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x38f4bc` | **BRANCH** | `` | `(ram, 0x38f4dc, 1)` | Unconditional jump to target address |
| 47 | `0x38f4bc` | **COPY** | `(unique, 0x10001e68, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 48 | `0x38f4c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8)` | Load value from memory address |
| 49 | `0x38f4c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x38f4c0` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x38f4c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x38f4c4` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x38f4c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000515, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x38f4c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x38f4c8` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x38f4c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000525, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x38f4d0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 58 | `0x38f4d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x38f4d0` | **INT_ZEXT** | `(unique, 0x3b200, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x38f4d0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x10001e80, 1), (unique, 0x10001e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x38f4d0` | **COPY** | `(unique, 0x10001e80, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 62 | `0x38f4d0` | **COPY** | `(unique, 0x10001e81, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 63 | `0x38f4d4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x38f4d8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 65 | `0x38f4d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x38f4d8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x38f4d8` | **COPY** | `(unique, 0x10001e6c, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 68 | `0x38f4d8` | **COPY** | `(unique, 0x10001e70, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 69 | `0x38f4dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x38f4dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001e68, 4), (unique, 0x10001e6c, 4), (unique, 0x10001e70...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x38f4e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x38f4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x38f4e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4040, 4)` | Integer subtraction |
| 74 | `0x38f4ec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 75 | `0x38f4f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x38f4f0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x38f4f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x38f4f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 79 | `0x38f4f8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 80 | `0x38f4fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x4000400, 4)` | Bitwise AND |
| 81 | `0x38f504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x38f508` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000473, 1)` | Conditional branch based on boolean condition |
| 83 | `0x38f508` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001e60, 4), (unique, 0x10001e64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x38f508` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 85 | `0x38f508` | **BOOL_OR** | `(unique, 0x10000473, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 86 | `0x38f508` | **COPY** | `(unique, 0x10001e60, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 87 | `0x38f508` | **COPY** | `(unique, 0x10001e64, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 88 | `0x38f50c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 89 | `0x38f510` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 90 | `0x38f514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x38f514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x38f51c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x38f51c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 94 | `0x38f51c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x38f520` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 96 | `0x38f528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 97 | `0x38f528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x38f52c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x38f52c` | **CBRANCH** | `` | `(ram, 0x38f7d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x38f530` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 101 | `0x38f530` | **CBRANCH** | `` | `(ram, 0x38f904, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x38f534` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000555, 8)` | Load value from memory address |
| 103 | `0x38f534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x38f534` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x38f540` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 106 | `0x38f544` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x38f548` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 108 | `0x38f554` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 109 | `0x38f55c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 110 | `0x38f55c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 111 | `0x38f568` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 112 | `0x38f56c` | **TRUNC** | `(unique, 0x10001e8a, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 113 | `0x38f56c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10001e8a, 8)` | Type cast without changing bit representation |
| 114 | `0x38f570` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 115 | `0x38f574` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4040, 4)` | P-code operation |
| 116 | `0x38f578` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x38f578` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x38f578` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x38f578` | **CBRANCH** | `` | `(ram, 0x38f57c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 120 | `0x38f578` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x38f578` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x38f578` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x38f578` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 8)` | Test whether floating-point value is NaN |
| 124 | `0x38f578` | **CBRANCH** | `` | `(ram, 0x38f57c, 1), (unique, 0x1000047c, 1)` | Conditional branch based on boolean condition |
| 125 | `0x38f578` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than |
| 126 | `0x38f578` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point equality comparison |
| 127 | `0x38f578` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x38f578` | **BOOL_NEGATE** | `(unique, 0x1000047c, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 129 | `0x38f57c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 130 | `0x38f57c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x38f57c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x38f57c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x38f584` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 134 | `0x38f584` | **CBRANCH** | `` | `(ram, 0x38f588, 1), (unique, 0x1000047e, 1)` | Conditional branch based on boolean condition |
| 135 | `0x38f584` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x38f584` | **BOOL_AND** | `(unique, 0x1000047e, 1)` | `(unique, 0x1000047f, 1), (unique, 0x4200, 1)` | Boolean AND |
| 137 | `0x38f584` | **BOOL_NEGATE** | `(unique, 0x1000047f, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 138 | `0x38f58c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x38f590` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x53700, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x38f598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x100, 8)` | Direct function call |
| 141 | `0x38f59c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x17318, 4)` | Integer subtraction |
| 142 | `0x38f5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 143 | `0x38f5ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x38f5b0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (const, 0x2711, 4)` | Unsigned integer less-than (<) |
| 145 | `0x38f5b0` | **CBRANCH** | `` | `(ram, 0x38f640, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 146 | `0x38f5c4` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x40a8, 4)` | P-code operation |
| 147 | `0x38f5c8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x38f5cc` | **FLOAT_MULT** | `(register, 0x5100, 8)` | `(register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 149 | `0x38f5d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 150 | `0x38f5d4` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x38f5d4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x38f5d8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x10001eaa, 4)` | P-code operation |
| 153 | `0x38f5d8` | **CAST** | `(unique, 0x10001eaa, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 154 | `0x38f5dc` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x10001eae, 4)` | P-code operation |
| 155 | `0x38f5dc` | **CAST** | `(unique, 0x10001eae, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 156 | `0x38f5e0` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point division |
| 157 | `0x38f5e4` | **FLOAT_DIV** | `(register, 0x5120, 8)` | `(register, 0x5020, 8), (const, 0x406fe00000000000, 8)` | Floating-point division |
| 158 | `0x38f5ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 159 | `0x38f5f0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5100, 8)` | Direct function call |
| 160 | `0x38f600` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5120, 8), (register, 0x5100, 8)` | Direct function call |
| 161 | `0x38f604` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point multiplication |
| 162 | `0x38f604` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 163 | `0x38f608` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point multiplication |
| 164 | `0x38f608` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 165 | `0x38f610` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 166 | `0x38f614` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 167 | `0x38f614` | **SUBPIECE** | `(register, 0x4050, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x38f618` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0xfe, 4)` | Unsigned integer less-than (<) |
| 169 | `0x38f618` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x38f618` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001e58, 4), (unique, 0x10001e5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x38f618` | **COPY** | `(unique, 0x10001e58, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 172 | `0x38f618` | **COPY** | `(unique, 0x10001e5c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 173 | `0x38f620` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x38f624` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfd, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 175 | `0x38f624` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 176 | `0x38f624` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(unique, 0x1000045e, 1), (const, 0x1, 1)` | Integer addition |
| 177 | `0x38f624` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4050, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x38f624` | **SUBPIECE** | `(unique, 0x1000045e, 1)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x38f628` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Integer addition |
| 180 | `0x38f62c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 181 | `0x38f630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 182 | `0x38f630` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x38f634` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x38f634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 185 | `0x38f638` | **CBRANCH** | `` | `(ram, 0x38f5d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0x8, 1)` | Store value to memory address |
| 187 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000688, 8), (const, 0x0, 1)` | Store value to memory address |
| 188 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x18, 1)` | Store value to memory address |
| 189 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0x10, 1)` | Store value to memory address |
| 190 | `0x38f694` | **PTRADD** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x38f694` | **PTRADD** | `(unique, 0x10000650, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x38f694` | **PTRADD** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x38f694` | **PTRADD** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x38f694` | **PTRADD** | `(unique, 0x10000668, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x38f694` | **PTRADD** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x38f694` | **PTRADD** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x38f694` | **PTRADD** | `(unique, 0x10000680, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x9, 1)` | Store value to memory address |
| 199 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0xa, 1)` | Store value to memory address |
| 200 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000660, 8), (const, 0xb, 1)` | Store value to memory address |
| 201 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0xc, 1)` | Store value to memory address |
| 202 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000670, 8), (const, 0xd, 1)` | Store value to memory address |
| 203 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000678, 8), (const, 0xe, 1)` | Store value to memory address |
| 204 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0xf, 1)` | Store value to memory address |
| 205 | `0x38f694` | **PTRADD** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x38f694` | **PTRADD** | `(unique, 0x10000690, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x38f694` | **PTRADD** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x38f694` | **PTRADD** | `(unique, 0x100006a0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x38f694` | **PTRADD** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x38f694` | **PTRADD** | `(unique, 0x100006b0, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x38f694` | **PTRADD** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x38f694` | **PTRADD** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000690, 8), (const, 0x1, 1)` | Store value to memory address |
| 214 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x2, 1)` | Store value to memory address |
| 215 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a0, 8), (const, 0x3, 1)` | Store value to memory address |
| 216 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a8, 8), (const, 0x4, 1)` | Store value to memory address |
| 217 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x5, 1)` | Store value to memory address |
| 218 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x6, 1)` | Store value to memory address |
| 219 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x7, 1)` | Store value to memory address |
| 220 | `0x38f694` | **PTRADD** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x38f694` | **PTRADD** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x38f694` | **PTRADD** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x38f694` | **PTRADD** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x38f694` | **PTRADD** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x38f694` | **PTRADD** | `(unique, 0x100006f0, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x38f694` | **PTRADD** | `(unique, 0x100006f8, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x38f694` | **PTRADD** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x19, 1)` | Store value to memory address |
| 229 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d8, 8), (const, 0x1a, 1)` | Store value to memory address |
| 230 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x1b, 1)` | Store value to memory address |
| 231 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x1c, 1)` | Store value to memory address |
| 232 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x1d, 1)` | Store value to memory address |
| 233 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x1e, 1)` | Store value to memory address |
| 234 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0x1f, 1)` | Store value to memory address |
| 235 | `0x38f694` | **PTRADD** | `(unique, 0x10000708, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x38f694` | **PTRADD** | `(unique, 0x10000710, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x38f694` | **PTRADD** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x38f694` | **PTRADD** | `(unique, 0x10000720, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x38f694` | **PTRADD** | `(unique, 0x10000728, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x38f694` | **PTRADD** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x38f694` | **PTRADD** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x38f694` | **PTRADD** | `(unique, 0x10000740, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x11, 1)` | Store value to memory address |
| 244 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x12, 1)` | Store value to memory address |
| 245 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000720, 8), (const, 0x13, 1)` | Store value to memory address |
| 246 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x14, 1)` | Store value to memory address |
| 247 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x15, 1)` | Store value to memory address |
| 248 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x16, 1)` | Store value to memory address |
| 249 | `0x38f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x17, 1)` | Store value to memory address |
| 250 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (const, 0x28, 1)` | Store value to memory address |
| 251 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000788, 8), (const, 0x20, 1)` | Store value to memory address |
| 252 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8), (const, 0x38, 1)` | Store value to memory address |
| 253 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000808, 8), (const, 0x30, 1)` | Store value to memory address |
| 254 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000750, 8)` | `(register, 0x4000, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000758, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000768, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000778, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000780, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000750, 8), (const, 0x29, 1)` | Store value to memory address |
| 263 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000758, 8), (const, 0x2a, 1)` | Store value to memory address |
| 264 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000760, 8), (const, 0x2b, 1)` | Store value to memory address |
| 265 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x2c, 1)` | Store value to memory address |
| 266 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x2d, 1)` | Store value to memory address |
| 267 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000778, 8), (const, 0x2e, 1)` | Store value to memory address |
| 268 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000780, 8), (const, 0x2f, 1)` | Store value to memory address |
| 269 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000798, 8)` | `(register, 0x4000, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007a0, 8)` | `(register, 0x4000, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007b0, 8)` | `(register, 0x4000, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007b8, 8)` | `(register, 0x4000, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000790, 8), (const, 0x21, 1)` | Store value to memory address |
| 278 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000798, 8), (const, 0x22, 1)` | Store value to memory address |
| 279 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x23, 1)` | Store value to memory address |
| 280 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (const, 0x24, 1)` | Store value to memory address |
| 281 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8), (const, 0x25, 1)` | Store value to memory address |
| 282 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x26, 1)` | Store value to memory address |
| 283 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c0, 8), (const, 0x27, 1)` | Store value to memory address |
| 284 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007d0, 8)` | `(register, 0x4000, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007e0, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007e8, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007f0, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x38f6a8` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8), (const, 0x39, 1)` | Store value to memory address |
| 293 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x3a, 1)` | Store value to memory address |
| 294 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e0, 8), (const, 0x3b, 1)` | Store value to memory address |
| 295 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8), (const, 0x3c, 1)` | Store value to memory address |
| 296 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f0, 8), (const, 0x3d, 1)` | Store value to memory address |
| 297 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8), (const, 0x3e, 1)` | Store value to memory address |
| 298 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000800, 8), (const, 0x3f, 1)` | Store value to memory address |
| 299 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000810, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000818, 8)` | `(register, 0x4000, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000828, 8)` | `(register, 0x4000, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000830, 8)` | `(register, 0x4000, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x38f6a8` | **PTRADD** | `(unique, 0x10000840, 8)` | `(register, 0x4000, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000810, 8), (const, 0x31, 1)` | Store value to memory address |
| 308 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x32, 1)` | Store value to memory address |
| 309 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000820, 8), (const, 0x33, 1)` | Store value to memory address |
| 310 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000828, 8), (const, 0x34, 1)` | Store value to memory address |
| 311 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000830, 8), (const, 0x35, 1)` | Store value to memory address |
| 312 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x36, 1)` | Store value to memory address |
| 313 | `0x38f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x37, 1)` | Store value to memory address |
| 314 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x48, 1)` | Store value to memory address |
| 315 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000888, 8), (const, 0x40, 1)` | Store value to memory address |
| 316 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c8, 8), (const, 0x58, 1)` | Store value to memory address |
| 317 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000908, 8), (const, 0x50, 1)` | Store value to memory address |
| 318 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8), (const, 0x49, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000858, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000860, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000868, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000870, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000878, 8)` | `(register, 0x4000, 8), (const, 0x4e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0x4f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000850, 8), (const, 0x49, 1)` | Store value to memory address |
| 327 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000858, 8), (const, 0x4a, 1)` | Store value to memory address |
| 328 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000860, 8), (const, 0x4b, 1)` | Store value to memory address |
| 329 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000868, 8), (const, 0x4c, 1)` | Store value to memory address |
| 330 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000870, 8), (const, 0x4d, 1)` | Store value to memory address |
| 331 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000878, 8), (const, 0x4e, 1)` | Store value to memory address |
| 332 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000880, 8), (const, 0x4f, 1)` | Store value to memory address |
| 333 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000888, 8)` | `(register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000890, 8)` | `(register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008a8, 8)` | `(register, 0x4000, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008b0, 8)` | `(register, 0x4000, 8), (const, 0x45, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008b8, 8)` | `(register, 0x4000, 8), (const, 0x46, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008c0, 8)` | `(register, 0x4000, 8), (const, 0x47, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000890, 8), (const, 0x41, 1)` | Store value to memory address |
| 342 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000898, 8), (const, 0x42, 1)` | Store value to memory address |
| 343 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8), (const, 0x43, 1)` | Store value to memory address |
| 344 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a8, 8), (const, 0x44, 1)` | Store value to memory address |
| 345 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x45, 1)` | Store value to memory address |
| 346 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8), (const, 0x46, 1)` | Store value to memory address |
| 347 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c0, 8), (const, 0x47, 1)` | Store value to memory address |
| 348 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008c8, 8)` | `(register, 0x4000, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008d0, 8)` | `(register, 0x4000, 8), (const, 0x59, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008d8, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0x5b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008e8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008f0, 8)` | `(register, 0x4000, 8), (const, 0x5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x38f6bc` | **PTRADD** | `(unique, 0x100008f8, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000900, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d0, 8), (const, 0x59, 1)` | Store value to memory address |
| 357 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d8, 8), (const, 0x5a, 1)` | Store value to memory address |
| 358 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e0, 8), (const, 0x5b, 1)` | Store value to memory address |
| 359 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e8, 8), (const, 0x5c, 1)` | Store value to memory address |
| 360 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8), (const, 0x5d, 1)` | Store value to memory address |
| 361 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f8, 8), (const, 0x5e, 1)` | Store value to memory address |
| 362 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000900, 8), (const, 0x5f, 1)` | Store value to memory address |
| 363 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000908, 8)` | `(register, 0x4000, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000910, 8)` | `(register, 0x4000, 8), (const, 0x51, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000918, 8)` | `(register, 0x4000, 8), (const, 0x52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000920, 8)` | `(register, 0x4000, 8), (const, 0x53, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000928, 8)` | `(register, 0x4000, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000930, 8)` | `(register, 0x4000, 8), (const, 0x55, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000938, 8)` | `(register, 0x4000, 8), (const, 0x56, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x38f6bc` | **PTRADD** | `(unique, 0x10000940, 8)` | `(register, 0x4000, 8), (const, 0x57, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000910, 8), (const, 0x51, 1)` | Store value to memory address |
| 372 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000918, 8), (const, 0x52, 1)` | Store value to memory address |
| 373 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000920, 8), (const, 0x53, 1)` | Store value to memory address |
| 374 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000928, 8), (const, 0x54, 1)` | Store value to memory address |
| 375 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000930, 8), (const, 0x55, 1)` | Store value to memory address |
| 376 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000938, 8), (const, 0x56, 1)` | Store value to memory address |
| 377 | `0x38f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000940, 8), (const, 0x57, 1)` | Store value to memory address |
| 378 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000948, 8), (const, 0xa8, 1)` | Store value to memory address |
| 379 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000988, 8), (const, 0xa0, 1)` | Store value to memory address |
| 380 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c8, 8), (const, 0xb8, 1)` | Store value to memory address |
| 381 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a08, 8), (const, 0xb0, 1)` | Store value to memory address |
| 382 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000948, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000950, 8)` | `(register, 0x4000, 8), (const, 0xa9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000958, 8)` | `(register, 0x4000, 8), (const, 0xaa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000960, 8)` | `(register, 0x4000, 8), (const, 0xab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000968, 8)` | `(register, 0x4000, 8), (const, 0xac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000970, 8)` | `(register, 0x4000, 8), (const, 0xad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000978, 8)` | `(register, 0x4000, 8), (const, 0xae, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000980, 8)` | `(register, 0x4000, 8), (const, 0xaf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000950, 8), (const, 0xa9, 1)` | Store value to memory address |
| 391 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000958, 8), (const, 0xaa, 1)` | Store value to memory address |
| 392 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000960, 8), (const, 0xab, 1)` | Store value to memory address |
| 393 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000968, 8), (const, 0xac, 1)` | Store value to memory address |
| 394 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000970, 8), (const, 0xad, 1)` | Store value to memory address |
| 395 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000978, 8), (const, 0xae, 1)` | Store value to memory address |
| 396 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000980, 8), (const, 0xaf, 1)` | Store value to memory address |
| 397 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000988, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000990, 8)` | `(register, 0x4000, 8), (const, 0xa1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000998, 8)` | `(register, 0x4000, 8), (const, 0xa2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009a0, 8)` | `(register, 0x4000, 8), (const, 0xa3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009a8, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009b0, 8)` | `(register, 0x4000, 8), (const, 0xa5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009b8, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009c0, 8)` | `(register, 0x4000, 8), (const, 0xa7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000990, 8), (const, 0xa1, 1)` | Store value to memory address |
| 406 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000998, 8), (const, 0xa2, 1)` | Store value to memory address |
| 407 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a0, 8), (const, 0xa3, 1)` | Store value to memory address |
| 408 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a8, 8), (const, 0xa4, 1)` | Store value to memory address |
| 409 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b0, 8), (const, 0xa5, 1)` | Store value to memory address |
| 410 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b8, 8), (const, 0xa6, 1)` | Store value to memory address |
| 411 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c0, 8), (const, 0xa7, 1)` | Store value to memory address |
| 412 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009c8, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009d0, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009d8, 8)` | `(register, 0x4000, 8), (const, 0xba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009e0, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009e8, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009f0, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x38f6c8` | **PTRADD** | `(unique, 0x100009f8, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000a00, 8)` | `(register, 0x4000, 8), (const, 0xbf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d0, 8), (const, 0xb9, 1)` | Store value to memory address |
| 421 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d8, 8), (const, 0xba, 1)` | Store value to memory address |
| 422 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e0, 8), (const, 0xbb, 1)` | Store value to memory address |
| 423 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e8, 8), (const, 0xbc, 1)` | Store value to memory address |
| 424 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f0, 8), (const, 0xbd, 1)` | Store value to memory address |
| 425 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f8, 8), (const, 0xbe, 1)` | Store value to memory address |
| 426 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a00, 8), (const, 0xbf, 1)` | Store value to memory address |
| 427 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000a08, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000a10, 8)` | `(register, 0x4000, 8), (const, 0xb1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000a18, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000a20, 8)` | `(register, 0x4000, 8), (const, 0xb3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000a28, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000a30, 8)` | `(register, 0x4000, 8), (const, 0xb5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000a38, 8)` | `(register, 0x4000, 8), (const, 0xb6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x38f6c8` | **PTRADD** | `(unique, 0x10000a40, 8)` | `(register, 0x4000, 8), (const, 0xb7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a10, 8), (const, 0xb1, 1)` | Store value to memory address |
| 436 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a18, 8), (const, 0xb2, 1)` | Store value to memory address |
| 437 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a20, 8), (const, 0xb3, 1)` | Store value to memory address |
| 438 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a28, 8), (const, 0xb4, 1)` | Store value to memory address |
| 439 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a30, 8), (const, 0xb5, 1)` | Store value to memory address |
| 440 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a38, 8), (const, 0xb6, 1)` | Store value to memory address |
| 441 | `0x38f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a40, 8), (const, 0xb7, 1)` | Store value to memory address |
| 442 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a48, 8), (const, 0x68, 1)` | Store value to memory address |
| 443 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a88, 8), (const, 0x60, 1)` | Store value to memory address |
| 444 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac8, 8), (const, 0x78, 1)` | Store value to memory address |
| 445 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b08, 8), (const, 0x70, 1)` | Store value to memory address |
| 446 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a48, 8)` | `(register, 0x4000, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a50, 8)` | `(register, 0x4000, 8), (const, 0x69, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a58, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a60, 8)` | `(register, 0x4000, 8), (const, 0x6b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a68, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a70, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a78, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a80, 8)` | `(register, 0x4000, 8), (const, 0x6f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a50, 8), (const, 0x69, 1)` | Store value to memory address |
| 455 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a58, 8), (const, 0x6a, 1)` | Store value to memory address |
| 456 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a60, 8), (const, 0x6b, 1)` | Store value to memory address |
| 457 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a68, 8), (const, 0x6c, 1)` | Store value to memory address |
| 458 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a70, 8), (const, 0x6d, 1)` | Store value to memory address |
| 459 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a78, 8), (const, 0x6e, 1)` | Store value to memory address |
| 460 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a80, 8), (const, 0x6f, 1)` | Store value to memory address |
| 461 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a88, 8)` | `(register, 0x4000, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8), (const, 0x61, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000a98, 8)` | `(register, 0x4000, 8), (const, 0x62, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000aa0, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000aa8, 8)` | `(register, 0x4000, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000ab0, 8)` | `(register, 0x4000, 8), (const, 0x65, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000ab8, 8)` | `(register, 0x4000, 8), (const, 0x66, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000ac0, 8)` | `(register, 0x4000, 8), (const, 0x67, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a90, 8), (const, 0x61, 1)` | Store value to memory address |
| 470 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a98, 8), (const, 0x62, 1)` | Store value to memory address |
| 471 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa0, 8), (const, 0x63, 1)` | Store value to memory address |
| 472 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa8, 8), (const, 0x64, 1)` | Store value to memory address |
| 473 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab0, 8), (const, 0x65, 1)` | Store value to memory address |
| 474 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab8, 8), (const, 0x66, 1)` | Store value to memory address |
| 475 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac0, 8), (const, 0x67, 1)` | Store value to memory address |
| 476 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000ac8, 8)` | `(register, 0x4000, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000ad0, 8)` | `(register, 0x4000, 8), (const, 0x79, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000ad8, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000ae0, 8)` | `(register, 0x4000, 8), (const, 0x7b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000ae8, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000af0, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000af8, 8)` | `(register, 0x4000, 8), (const, 0x7e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000b00, 8)` | `(register, 0x4000, 8), (const, 0x7f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad0, 8), (const, 0x79, 1)` | Store value to memory address |
| 485 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad8, 8), (const, 0x7a, 1)` | Store value to memory address |
| 486 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae0, 8), (const, 0x7b, 1)` | Store value to memory address |
| 487 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae8, 8), (const, 0x7c, 1)` | Store value to memory address |
| 488 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af0, 8), (const, 0x7d, 1)` | Store value to memory address |
| 489 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af8, 8), (const, 0x7e, 1)` | Store value to memory address |
| 490 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b00, 8), (const, 0x7f, 1)` | Store value to memory address |
| 491 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000b08, 8)` | `(register, 0x4000, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000b10, 8)` | `(register, 0x4000, 8), (const, 0x71, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000b18, 8)` | `(register, 0x4000, 8), (const, 0x72, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000b20, 8)` | `(register, 0x4000, 8), (const, 0x73, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000b28, 8)` | `(register, 0x4000, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000b30, 8)` | `(register, 0x4000, 8), (const, 0x75, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000b38, 8)` | `(register, 0x4000, 8), (const, 0x76, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x38f6d0` | **PTRADD** | `(unique, 0x10000b40, 8)` | `(register, 0x4000, 8), (const, 0x77, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b10, 8), (const, 0x71, 1)` | Store value to memory address |
| 500 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b18, 8), (const, 0x72, 1)` | Store value to memory address |
| 501 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b20, 8), (const, 0x73, 1)` | Store value to memory address |
| 502 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b28, 8), (const, 0x74, 1)` | Store value to memory address |
| 503 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b30, 8), (const, 0x75, 1)` | Store value to memory address |
| 504 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b38, 8), (const, 0x76, 1)` | Store value to memory address |
| 505 | `0x38f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b40, 8), (const, 0x77, 1)` | Store value to memory address |
| 506 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b48, 8), (const, 0x88, 1)` | Store value to memory address |
| 507 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b88, 8), (const, 0x80, 1)` | Store value to memory address |
| 508 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc8, 8), (const, 0x98, 1)` | Store value to memory address |
| 509 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c08, 8), (const, 0x90, 1)` | Store value to memory address |
| 510 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b48, 8)` | `(register, 0x4000, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b50, 8)` | `(register, 0x4000, 8), (const, 0x89, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b58, 8)` | `(register, 0x4000, 8), (const, 0x8a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b60, 8)` | `(register, 0x4000, 8), (const, 0x8b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b68, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b70, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b78, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b80, 8)` | `(register, 0x4000, 8), (const, 0x8f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b50, 8), (const, 0x89, 1)` | Store value to memory address |
| 519 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b58, 8), (const, 0x8a, 1)` | Store value to memory address |
| 520 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b60, 8), (const, 0x8b, 1)` | Store value to memory address |
| 521 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b68, 8), (const, 0x8c, 1)` | Store value to memory address |
| 522 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b70, 8), (const, 0x8d, 1)` | Store value to memory address |
| 523 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b78, 8), (const, 0x8e, 1)` | Store value to memory address |
| 524 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b80, 8), (const, 0x8f, 1)` | Store value to memory address |
| 525 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b88, 8)` | `(register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b90, 8)` | `(register, 0x4000, 8), (const, 0x81, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000b98, 8)` | `(register, 0x4000, 8), (const, 0x82, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000ba0, 8)` | `(register, 0x4000, 8), (const, 0x83, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000ba8, 8)` | `(register, 0x4000, 8), (const, 0x84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000bb0, 8)` | `(register, 0x4000, 8), (const, 0x85, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000bb8, 8)` | `(register, 0x4000, 8), (const, 0x86, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000bc0, 8)` | `(register, 0x4000, 8), (const, 0x87, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b90, 8), (const, 0x81, 1)` | Store value to memory address |
| 534 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b98, 8), (const, 0x82, 1)` | Store value to memory address |
| 535 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba0, 8), (const, 0x83, 1)` | Store value to memory address |
| 536 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba8, 8), (const, 0x84, 1)` | Store value to memory address |
| 537 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb0, 8), (const, 0x85, 1)` | Store value to memory address |
| 538 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb8, 8), (const, 0x86, 1)` | Store value to memory address |
| 539 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc0, 8), (const, 0x87, 1)` | Store value to memory address |
| 540 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000bc8, 8)` | `(register, 0x4000, 8), (const, 0x98, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000bd0, 8)` | `(register, 0x4000, 8), (const, 0x99, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000bd8, 8)` | `(register, 0x4000, 8), (const, 0x9a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000be0, 8)` | `(register, 0x4000, 8), (const, 0x9b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000be8, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000bf0, 8)` | `(register, 0x4000, 8), (const, 0x9d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000bf8, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000c00, 8)` | `(register, 0x4000, 8), (const, 0x9f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd0, 8), (const, 0x99, 1)` | Store value to memory address |
| 549 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd8, 8), (const, 0x9a, 1)` | Store value to memory address |
| 550 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be0, 8), (const, 0x9b, 1)` | Store value to memory address |
| 551 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be8, 8), (const, 0x9c, 1)` | Store value to memory address |
| 552 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf0, 8), (const, 0x9d, 1)` | Store value to memory address |
| 553 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf8, 8), (const, 0x9e, 1)` | Store value to memory address |
| 554 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c00, 8), (const, 0x9f, 1)` | Store value to memory address |
| 555 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000c08, 8)` | `(register, 0x4000, 8), (const, 0x90, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000c10, 8)` | `(register, 0x4000, 8), (const, 0x91, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000c18, 8)` | `(register, 0x4000, 8), (const, 0x92, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000c20, 8)` | `(register, 0x4000, 8), (const, 0x93, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000c28, 8)` | `(register, 0x4000, 8), (const, 0x94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000c30, 8)` | `(register, 0x4000, 8), (const, 0x95, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000c38, 8)` | `(register, 0x4000, 8), (const, 0x96, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x38f6d4` | **PTRADD** | `(unique, 0x10000c40, 8)` | `(register, 0x4000, 8), (const, 0x97, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c10, 8), (const, 0x91, 1)` | Store value to memory address |
| 564 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c18, 8), (const, 0x92, 1)` | Store value to memory address |
| 565 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c20, 8), (const, 0x93, 1)` | Store value to memory address |
| 566 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c28, 8), (const, 0x94, 1)` | Store value to memory address |
| 567 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c30, 8), (const, 0x95, 1)` | Store value to memory address |
| 568 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c38, 8), (const, 0x96, 1)` | Store value to memory address |
| 569 | `0x38f6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c40, 8), (const, 0x97, 1)` | Store value to memory address |
| 570 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c48, 8), (const, 0xc8, 1)` | Store value to memory address |
| 571 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c88, 8), (const, 0xc0, 1)` | Store value to memory address |
| 572 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc8, 8), (const, 0xd8, 1)` | Store value to memory address |
| 573 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d08, 8), (const, 0xd0, 1)` | Store value to memory address |
| 574 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c48, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c50, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c58, 8)` | `(register, 0x4000, 8), (const, 0xca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c60, 8)` | `(register, 0x4000, 8), (const, 0xcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c68, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c70, 8)` | `(register, 0x4000, 8), (const, 0xcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c78, 8)` | `(register, 0x4000, 8), (const, 0xce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c80, 8)` | `(register, 0x4000, 8), (const, 0xcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c50, 8), (const, 0xc9, 1)` | Store value to memory address |
| 583 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c58, 8), (const, 0xca, 1)` | Store value to memory address |
| 584 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c60, 8), (const, 0xcb, 1)` | Store value to memory address |
| 585 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c68, 8), (const, 0xcc, 1)` | Store value to memory address |
| 586 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c70, 8), (const, 0xcd, 1)` | Store value to memory address |
| 587 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c78, 8), (const, 0xce, 1)` | Store value to memory address |
| 588 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c80, 8), (const, 0xcf, 1)` | Store value to memory address |
| 589 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c88, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c90, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000c98, 8)` | `(register, 0x4000, 8), (const, 0xc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000ca0, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000ca8, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000cb0, 8)` | `(register, 0x4000, 8), (const, 0xc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000cb8, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000cc0, 8)` | `(register, 0x4000, 8), (const, 0xc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c90, 8), (const, 0xc1, 1)` | Store value to memory address |
| 598 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c98, 8), (const, 0xc2, 1)` | Store value to memory address |
| 599 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca0, 8), (const, 0xc3, 1)` | Store value to memory address |
| 600 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca8, 8), (const, 0xc4, 1)` | Store value to memory address |
| 601 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb0, 8), (const, 0xc5, 1)` | Store value to memory address |
| 602 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb8, 8), (const, 0xc6, 1)` | Store value to memory address |
| 603 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc0, 8), (const, 0xc7, 1)` | Store value to memory address |
| 604 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000cc8, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000cd0, 8)` | `(register, 0x4000, 8), (const, 0xd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000cd8, 8)` | `(register, 0x4000, 8), (const, 0xda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000ce0, 8)` | `(register, 0x4000, 8), (const, 0xdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000ce8, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000cf0, 8)` | `(register, 0x4000, 8), (const, 0xdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000cf8, 8)` | `(register, 0x4000, 8), (const, 0xde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000d00, 8)` | `(register, 0x4000, 8), (const, 0xdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd0, 8), (const, 0xd9, 1)` | Store value to memory address |
| 613 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd8, 8), (const, 0xda, 1)` | Store value to memory address |
| 614 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce0, 8), (const, 0xdb, 1)` | Store value to memory address |
| 615 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce8, 8), (const, 0xdc, 1)` | Store value to memory address |
| 616 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf0, 8), (const, 0xdd, 1)` | Store value to memory address |
| 617 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf8, 8), (const, 0xde, 1)` | Store value to memory address |
| 618 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d00, 8), (const, 0xdf, 1)` | Store value to memory address |
| 619 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000d08, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000d10, 8)` | `(register, 0x4000, 8), (const, 0xd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000d18, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000d20, 8)` | `(register, 0x4000, 8), (const, 0xd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000d28, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000d30, 8)` | `(register, 0x4000, 8), (const, 0xd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000d38, 8)` | `(register, 0x4000, 8), (const, 0xd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x38f6d8` | **PTRADD** | `(unique, 0x10000d40, 8)` | `(register, 0x4000, 8), (const, 0xd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d10, 8), (const, 0xd1, 1)` | Store value to memory address |
| 628 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d18, 8), (const, 0xd2, 1)` | Store value to memory address |
| 629 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d20, 8), (const, 0xd3, 1)` | Store value to memory address |
| 630 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d28, 8), (const, 0xd4, 1)` | Store value to memory address |
| 631 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d30, 8), (const, 0xd5, 1)` | Store value to memory address |
| 632 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d38, 8), (const, 0xd6, 1)` | Store value to memory address |
| 633 | `0x38f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d40, 8), (const, 0xd7, 1)` | Store value to memory address |
| 634 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d48, 8), (const, 0xf8, 1)` | Store value to memory address |
| 635 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d88, 8), (const, 0xf0, 1)` | Store value to memory address |
| 636 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc8, 8), (const, 0xe8, 1)` | Store value to memory address |
| 637 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e08, 8), (const, 0xe0, 1)` | Store value to memory address |
| 638 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d48, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d50, 8)` | `(register, 0x4000, 8), (const, 0xf9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d58, 8)` | `(register, 0x4000, 8), (const, 0xfa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d60, 8)` | `(register, 0x4000, 8), (const, 0xfb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d68, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d70, 8)` | `(register, 0x4000, 8), (const, 0xfd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d78, 8)` | `(register, 0x4000, 8), (const, 0xfe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d80, 8)` | `(register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d50, 8), (const, 0xf9, 1)` | Store value to memory address |
| 647 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d58, 8), (const, 0xfa, 1)` | Store value to memory address |
| 648 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d60, 8), (const, 0xfb, 1)` | Store value to memory address |
| 649 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d68, 8), (const, 0xfc, 1)` | Store value to memory address |
| 650 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d70, 8), (const, 0xfd, 1)` | Store value to memory address |
| 651 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d78, 8), (const, 0xfe, 1)` | Store value to memory address |
| 652 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d80, 8), (const, 0xff, 1)` | Store value to memory address |
| 653 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d88, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d90, 8)` | `(register, 0x4000, 8), (const, 0xf1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000d98, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000da0, 8)` | `(register, 0x4000, 8), (const, 0xf3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000da8, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000db0, 8)` | `(register, 0x4000, 8), (const, 0xf5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000db8, 8)` | `(register, 0x4000, 8), (const, 0xf6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000dc0, 8)` | `(register, 0x4000, 8), (const, 0xf7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d90, 8), (const, 0xf1, 1)` | Store value to memory address |
| 662 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d98, 8), (const, 0xf2, 1)` | Store value to memory address |
| 663 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da0, 8), (const, 0xf3, 1)` | Store value to memory address |
| 664 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da8, 8), (const, 0xf4, 1)` | Store value to memory address |
| 665 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db0, 8), (const, 0xf5, 1)` | Store value to memory address |
| 666 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db8, 8), (const, 0xf6, 1)` | Store value to memory address |
| 667 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc0, 8), (const, 0xf7, 1)` | Store value to memory address |
| 668 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000dc8, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000dd0, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000dd8, 8)` | `(register, 0x4000, 8), (const, 0xea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000de0, 8)` | `(register, 0x4000, 8), (const, 0xeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000de8, 8)` | `(register, 0x4000, 8), (const, 0xec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000df0, 8)` | `(register, 0x4000, 8), (const, 0xed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000df8, 8)` | `(register, 0x4000, 8), (const, 0xee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000e00, 8)` | `(register, 0x4000, 8), (const, 0xef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd0, 8), (const, 0xe9, 1)` | Store value to memory address |
| 677 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd8, 8), (const, 0xea, 1)` | Store value to memory address |
| 678 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de0, 8), (const, 0xeb, 1)` | Store value to memory address |
| 679 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de8, 8), (const, 0xec, 1)` | Store value to memory address |
| 680 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df0, 8), (const, 0xed, 1)` | Store value to memory address |
| 681 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df8, 8), (const, 0xee, 1)` | Store value to memory address |
| 682 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e00, 8), (const, 0xef, 1)` | Store value to memory address |
| 683 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000e08, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000e10, 8)` | `(register, 0x4000, 8), (const, 0xe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000e18, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000e20, 8)` | `(register, 0x4000, 8), (const, 0xe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000e28, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000e30, 8)` | `(register, 0x4000, 8), (const, 0xe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000e38, 8)` | `(register, 0x4000, 8), (const, 0xe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x38f6dc` | **PTRADD** | `(unique, 0x10000e40, 8)` | `(register, 0x4000, 8), (const, 0xe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e10, 8), (const, 0xe1, 1)` | Store value to memory address |
| 692 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e18, 8), (const, 0xe2, 1)` | Store value to memory address |
| 693 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e20, 8), (const, 0xe3, 1)` | Store value to memory address |
| 694 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e28, 8), (const, 0xe4, 1)` | Store value to memory address |
| 695 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e30, 8), (const, 0xe5, 1)` | Store value to memory address |
| 696 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e38, 8), (const, 0xe6, 1)` | Store value to memory address |
| 697 | `0x38f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e40, 8), (const, 0xe7, 1)` | Store value to memory address |
| 698 | `0x38f6e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 699 | `0x38f6e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x38f6e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x600080, 4)` | Bitwise AND |
| 701 | `0x38f6e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 702 | `0x38f6e8` | **CBRANCH** | `` | `(ram, 0x38fc2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 703 | `0x38f6ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000575, 8)` | Load value from memory address |
| 704 | `0x38f6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x38f6ec` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x38f704` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 707 | `0x38f710` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x4202a05f20000000, 8), (register, 0x5000, 8)` | Floating-point division |
| 708 | `0x38f714` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 709 | `0x38f718` | **TRUNC** | `(unique, 0x10001eb2, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 710 | `0x38f718` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10001eb2, 8)` | Type cast without changing bit representation |
| 711 | `0x38f71c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than-or-equal |
| 712 | `0x38f720` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 713 | `0x38f720` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 714 | `0x38f720` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 715 | `0x38f720` | **CBRANCH** | `` | `(ram, 0x38f724, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 716 | `0x38f720` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 717 | `0x38f720` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 718 | `0x38f720` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 719 | `0x38f720` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 8)` | Test whether floating-point value is NaN |
| 720 | `0x38f720` | **CBRANCH** | `` | `(ram, 0x38f724, 1), (unique, 0x10000489, 1)` | Conditional branch based on boolean condition |
| 721 | `0x38f720` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than |
| 722 | `0x38f720` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point equality comparison |
| 723 | `0x38f720` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 724 | `0x38f720` | **BOOL_NEGATE** | `(unique, 0x10000489, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 725 | `0x38f724` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 726 | `0x38f724` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x38f724` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x38f724` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x38f730` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 730 | `0x38f730` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000048b, 1)` | Conditional branch based on boolean condition |
| 731 | `0x38f730` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 732 | `0x38f730` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x38f730` | **BOOL_AND** | `(unique, 0x1000048b, 1)` | `(unique, 0x1000048c, 1), (unique, 0x4200, 1)` | Boolean AND |
| 734 | `0x38f730` | **BOOL_NEGATE** | `(unique, 0x1000048c, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 735 | `0x38f734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x100, 8)` | Direct function call |
| 736 | `0x38f738` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (const, 0x17318, 4)` | Integer subtraction |
| 737 | `0x38f748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 738 | `0x38f748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x38f74c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (const, 0x2711, 4)` | Unsigned integer less-than (<) |
| 740 | `0x38f74c` | **CBRANCH** | `` | `(ram, 0x38f834, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 741 | `0x38f760` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x3b200, 4)` | P-code operation |
| 742 | `0x38f764` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 743 | `0x38f768` | **FLOAT_MULT** | `(register, 0x5100, 8)` | `(register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 744 | `0x38f76c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 745 | `0x38f76c` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 746 | `0x38f76c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x38f770` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x10001eba, 4)` | P-code operation |
| 748 | `0x38f770` | **CAST** | `(unique, 0x10001eba, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 749 | `0x38f774` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x10001ebe, 4)` | P-code operation |
| 750 | `0x38f774` | **CAST** | `(unique, 0x10001ebe, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 751 | `0x38f778` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point division |
| 752 | `0x38f77c` | **FLOAT_DIV** | `(register, 0x5120, 8)` | `(register, 0x5020, 8), (const, 0x406fe00000000000, 8)` | Floating-point division |
| 753 | `0x38f784` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 754 | `0x38f788` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5100, 8)` | Direct function call |
| 755 | `0x38f798` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5120, 8), (register, 0x5100, 8)` | Direct function call |
| 756 | `0x38f79c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point multiplication |
| 757 | `0x38f79c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 758 | `0x38f7a0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point multiplication |
| 759 | `0x38f7a0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 760 | `0x38f7a8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 761 | `0x38f7ac` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 762 | `0x38f7ac` | **SUBPIECE** | `(register, 0x4050, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 763 | `0x38f7b0` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0xfe, 4)` | Unsigned integer less-than (<) |
| 764 | `0x38f7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 765 | `0x38f7b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001e50, 4), (unique, 0x10001e54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x38f7b0` | **COPY** | `(unique, 0x10001e50, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 767 | `0x38f7b0` | **COPY** | `(unique, 0x10001e54, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 768 | `0x38f7b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x38f7bc` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfd, 4), (register, 0x40a8, 4)` | Unsigned integer less-than (<) |
| 770 | `0x38f7bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 771 | `0x38f7bc` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(unique, 0x10000460, 1), (const, 0x1, 1)` | Integer addition |
| 772 | `0x38f7bc` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4050, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x38f7bc` | **SUBPIECE** | `(unique, 0x10000460, 1)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 774 | `0x38f7c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 775 | `0x38f7c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 776 | `0x38f7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 777 | `0x38f7c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 778 | `0x38f7cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x38f7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 780 | `0x38f7d0` | **CBRANCH** | `` | `(ram, 0x38f76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 781 | `0x38f7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2e8, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x38f7dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 783 | `0x38f7dc` | **CBRANCH** | `` | `(ram, 0x38fb8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 784 | `0x38f7e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000595, 8)` | Load value from memory address |
| 785 | `0x38f7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x38f7e0` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x38f7e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 788 | `0x38f7e4` | **CBRANCH** | `` | `(ram, 0x38fb88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 789 | `0x38f7e8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 790 | `0x38f7f4` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 791 | `0x38f800` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x430c6bf526340000, 8), (register, 0x5000, 8)` | Floating-point division |
| 792 | `0x38f804` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 793 | `0x38f80c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 794 | `0x38f810` | **TRUNC** | `(unique, 0x10001e82, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 795 | `0x38f810` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10001e82, 8)` | Type cast without changing bit representation |
| 796 | `0x38f814` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than-or-equal |
| 797 | `0x38f818` | **CBRANCH** | `` | `(ram, 0x38fb88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 798 | `0x38f828` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 799 | `0x38f828` | **CBRANCH** | `` | `(ram, 0x38fb88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 800 | `0x38f82c` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 801 | `0x38f830` | **BRANCH** | `` | `(ram, 0x38fb8c, 1)` | Unconditional jump to target address |
| 802 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e48, 8), (const, 0x8, 1)` | Store value to memory address |
| 803 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e88, 8), (const, 0x0, 1)` | Store value to memory address |
| 804 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec8, 8), (const, 0x18, 1)` | Store value to memory address |
| 805 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f08, 8), (const, 0x10, 1)` | Store value to memory address |
| 806 | `0x38f888` | **PTRADD** | `(unique, 0x10000e48, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x38f888` | **PTRADD** | `(unique, 0x10000e50, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x38f888` | **PTRADD** | `(unique, 0x10000e58, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x38f888` | **PTRADD** | `(unique, 0x10000e60, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x38f888` | **PTRADD** | `(unique, 0x10000e68, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x38f888` | **PTRADD** | `(unique, 0x10000e70, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x38f888` | **PTRADD** | `(unique, 0x10000e78, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x38f888` | **PTRADD** | `(unique, 0x10000e80, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e50, 8), (const, 0x9, 1)` | Store value to memory address |
| 815 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e58, 8), (const, 0xa, 1)` | Store value to memory address |
| 816 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e60, 8), (const, 0xb, 1)` | Store value to memory address |
| 817 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e68, 8), (const, 0xc, 1)` | Store value to memory address |
| 818 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e70, 8), (const, 0xd, 1)` | Store value to memory address |
| 819 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e78, 8), (const, 0xe, 1)` | Store value to memory address |
| 820 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e80, 8), (const, 0xf, 1)` | Store value to memory address |
| 821 | `0x38f888` | **PTRADD** | `(unique, 0x10000e88, 8)` | `(register, 0x4000, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x38f888` | **PTRADD** | `(unique, 0x10000e90, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x38f888` | **PTRADD** | `(unique, 0x10000e98, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x38f888` | **PTRADD** | `(unique, 0x10000ea0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 825 | `0x38f888` | **PTRADD** | `(unique, 0x10000ea8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x38f888` | **PTRADD** | `(unique, 0x10000eb0, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x38f888` | **PTRADD** | `(unique, 0x10000eb8, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x38f888` | **PTRADD** | `(unique, 0x10000ec0, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e90, 8), (const, 0x1, 1)` | Store value to memory address |
| 830 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e98, 8), (const, 0x2, 1)` | Store value to memory address |
| 831 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea0, 8), (const, 0x3, 1)` | Store value to memory address |
| 832 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea8, 8), (const, 0x4, 1)` | Store value to memory address |
| 833 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb0, 8), (const, 0x5, 1)` | Store value to memory address |
| 834 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb8, 8), (const, 0x6, 1)` | Store value to memory address |
| 835 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec0, 8), (const, 0x7, 1)` | Store value to memory address |
| 836 | `0x38f888` | **PTRADD** | `(unique, 0x10000ec8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x38f888` | **PTRADD** | `(unique, 0x10000ed0, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x38f888` | **PTRADD** | `(unique, 0x10000ed8, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x38f888` | **PTRADD** | `(unique, 0x10000ee0, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x38f888` | **PTRADD** | `(unique, 0x10000ee8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x38f888` | **PTRADD** | `(unique, 0x10000ef0, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x38f888` | **PTRADD** | `(unique, 0x10000ef8, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x38f888` | **PTRADD** | `(unique, 0x10000f00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed0, 8), (const, 0x19, 1)` | Store value to memory address |
| 845 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed8, 8), (const, 0x1a, 1)` | Store value to memory address |
| 846 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee0, 8), (const, 0x1b, 1)` | Store value to memory address |
| 847 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee8, 8), (const, 0x1c, 1)` | Store value to memory address |
| 848 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef0, 8), (const, 0x1d, 1)` | Store value to memory address |
| 849 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef8, 8), (const, 0x1e, 1)` | Store value to memory address |
| 850 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f00, 8), (const, 0x1f, 1)` | Store value to memory address |
| 851 | `0x38f888` | **PTRADD** | `(unique, 0x10000f08, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x38f888` | **PTRADD** | `(unique, 0x10000f10, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x38f888` | **PTRADD** | `(unique, 0x10000f18, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x38f888` | **PTRADD** | `(unique, 0x10000f20, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 855 | `0x38f888` | **PTRADD** | `(unique, 0x10000f28, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x38f888` | **PTRADD** | `(unique, 0x10000f30, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x38f888` | **PTRADD** | `(unique, 0x10000f38, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x38f888` | **PTRADD** | `(unique, 0x10000f40, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f10, 8), (const, 0x11, 1)` | Store value to memory address |
| 860 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f18, 8), (const, 0x12, 1)` | Store value to memory address |
| 861 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f20, 8), (const, 0x13, 1)` | Store value to memory address |
| 862 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f28, 8), (const, 0x14, 1)` | Store value to memory address |
| 863 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f30, 8), (const, 0x15, 1)` | Store value to memory address |
| 864 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f38, 8), (const, 0x16, 1)` | Store value to memory address |
| 865 | `0x38f888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f40, 8), (const, 0x17, 1)` | Store value to memory address |
| 866 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f48, 8), (const, 0x28, 1)` | Store value to memory address |
| 867 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f88, 8), (const, 0x20, 1)` | Store value to memory address |
| 868 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc8, 8), (const, 0x38, 1)` | Store value to memory address |
| 869 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001008, 8), (const, 0x30, 1)` | Store value to memory address |
| 870 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f48, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f50, 8)` | `(register, 0x4000, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f58, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 873 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f60, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f68, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f70, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f78, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f80, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f50, 8), (const, 0x29, 1)` | Store value to memory address |
| 879 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f58, 8), (const, 0x2a, 1)` | Store value to memory address |
| 880 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f60, 8), (const, 0x2b, 1)` | Store value to memory address |
| 881 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f68, 8), (const, 0x2c, 1)` | Store value to memory address |
| 882 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f70, 8), (const, 0x2d, 1)` | Store value to memory address |
| 883 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f78, 8), (const, 0x2e, 1)` | Store value to memory address |
| 884 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f80, 8), (const, 0x2f, 1)` | Store value to memory address |
| 885 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f88, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f90, 8)` | `(register, 0x4000, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x38f89c` | **PTRADD** | `(unique, 0x10000f98, 8)` | `(register, 0x4000, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fa0, 8)` | `(register, 0x4000, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 889 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fa8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fb0, 8)` | `(register, 0x4000, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fb8, 8)` | `(register, 0x4000, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 892 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fc0, 8)` | `(register, 0x4000, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 893 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f90, 8), (const, 0x21, 1)` | Store value to memory address |
| 894 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f98, 8), (const, 0x22, 1)` | Store value to memory address |
| 895 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa0, 8), (const, 0x23, 1)` | Store value to memory address |
| 896 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa8, 8), (const, 0x24, 1)` | Store value to memory address |
| 897 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb0, 8), (const, 0x25, 1)` | Store value to memory address |
| 898 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb8, 8), (const, 0x26, 1)` | Store value to memory address |
| 899 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc0, 8), (const, 0x27, 1)` | Store value to memory address |
| 900 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fc8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fd0, 8)` | `(register, 0x4000, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fd8, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fe0, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 904 | `0x38f89c` | **PTRADD** | `(unique, 0x10000fe8, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 905 | `0x38f89c` | **PTRADD** | `(unique, 0x10000ff0, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x38f89c` | **PTRADD** | `(unique, 0x10000ff8, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 907 | `0x38f89c` | **PTRADD** | `(unique, 0x10001000, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd0, 8), (const, 0x39, 1)` | Store value to memory address |
| 909 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd8, 8), (const, 0x3a, 1)` | Store value to memory address |
| 910 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fe0, 8), (const, 0x3b, 1)` | Store value to memory address |
| 911 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fe8, 8), (const, 0x3c, 1)` | Store value to memory address |
| 912 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff0, 8), (const, 0x3d, 1)` | Store value to memory address |
| 913 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff8, 8), (const, 0x3e, 1)` | Store value to memory address |
| 914 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001000, 8), (const, 0x3f, 1)` | Store value to memory address |
| 915 | `0x38f89c` | **PTRADD** | `(unique, 0x10001008, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x38f89c` | **PTRADD** | `(unique, 0x10001010, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x38f89c` | **PTRADD** | `(unique, 0x10001018, 8)` | `(register, 0x4000, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x38f89c` | **PTRADD** | `(unique, 0x10001020, 8)` | `(register, 0x4000, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x38f89c` | **PTRADD** | `(unique, 0x10001028, 8)` | `(register, 0x4000, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 920 | `0x38f89c` | **PTRADD** | `(unique, 0x10001030, 8)` | `(register, 0x4000, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x38f89c` | **PTRADD** | `(unique, 0x10001038, 8)` | `(register, 0x4000, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x38f89c` | **PTRADD** | `(unique, 0x10001040, 8)` | `(register, 0x4000, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 923 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001010, 8), (const, 0x31, 1)` | Store value to memory address |
| 924 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001018, 8), (const, 0x32, 1)` | Store value to memory address |
| 925 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001020, 8), (const, 0x33, 1)` | Store value to memory address |
| 926 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001028, 8), (const, 0x34, 1)` | Store value to memory address |
| 927 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001030, 8), (const, 0x35, 1)` | Store value to memory address |
| 928 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001038, 8), (const, 0x36, 1)` | Store value to memory address |
| 929 | `0x38f89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001040, 8), (const, 0x37, 1)` | Store value to memory address |
| 930 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001048, 8), (const, 0x48, 1)` | Store value to memory address |
| 931 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001088, 8), (const, 0x40, 1)` | Store value to memory address |
| 932 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010c8, 8), (const, 0x58, 1)` | Store value to memory address |
| 933 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001108, 8), (const, 0x50, 1)` | Store value to memory address |
| 934 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001048, 8)` | `(register, 0x4000, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001050, 8)` | `(register, 0x4000, 8), (const, 0x49, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001058, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 937 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001060, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001068, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001070, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001078, 8)` | `(register, 0x4000, 8), (const, 0x4e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 941 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001080, 8)` | `(register, 0x4000, 8), (const, 0x4f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001050, 8), (const, 0x49, 1)` | Store value to memory address |
| 943 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001058, 8), (const, 0x4a, 1)` | Store value to memory address |
| 944 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001060, 8), (const, 0x4b, 1)` | Store value to memory address |
| 945 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001068, 8), (const, 0x4c, 1)` | Store value to memory address |
| 946 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001070, 8), (const, 0x4d, 1)` | Store value to memory address |
| 947 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001078, 8), (const, 0x4e, 1)` | Store value to memory address |
| 948 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001080, 8), (const, 0x4f, 1)` | Store value to memory address |
| 949 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001088, 8)` | `(register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001090, 8)` | `(register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001098, 8)` | `(register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010a0, 8)` | `(register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010a8, 8)` | `(register, 0x4000, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010b0, 8)` | `(register, 0x4000, 8), (const, 0x45, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010b8, 8)` | `(register, 0x4000, 8), (const, 0x46, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010c0, 8)` | `(register, 0x4000, 8), (const, 0x47, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001090, 8), (const, 0x41, 1)` | Store value to memory address |
| 958 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001098, 8), (const, 0x42, 1)` | Store value to memory address |
| 959 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a0, 8), (const, 0x43, 1)` | Store value to memory address |
| 960 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a8, 8), (const, 0x44, 1)` | Store value to memory address |
| 961 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b0, 8), (const, 0x45, 1)` | Store value to memory address |
| 962 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b8, 8), (const, 0x46, 1)` | Store value to memory address |
| 963 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010c0, 8), (const, 0x47, 1)` | Store value to memory address |
| 964 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010c8, 8)` | `(register, 0x4000, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010d0, 8)` | `(register, 0x4000, 8), (const, 0x59, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010d8, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010e0, 8)` | `(register, 0x4000, 8), (const, 0x5b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010e8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010f0, 8)` | `(register, 0x4000, 8), (const, 0x5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x38f8b0` | **PTRADD** | `(unique, 0x100010f8, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 971 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001100, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010d0, 8), (const, 0x59, 1)` | Store value to memory address |
| 973 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010d8, 8), (const, 0x5a, 1)` | Store value to memory address |
| 974 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e0, 8), (const, 0x5b, 1)` | Store value to memory address |
| 975 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e8, 8), (const, 0x5c, 1)` | Store value to memory address |
| 976 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010f0, 8), (const, 0x5d, 1)` | Store value to memory address |
| 977 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010f8, 8), (const, 0x5e, 1)` | Store value to memory address |
| 978 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001100, 8), (const, 0x5f, 1)` | Store value to memory address |
| 979 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001108, 8)` | `(register, 0x4000, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001110, 8)` | `(register, 0x4000, 8), (const, 0x51, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001118, 8)` | `(register, 0x4000, 8), (const, 0x52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001120, 8)` | `(register, 0x4000, 8), (const, 0x53, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001128, 8)` | `(register, 0x4000, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001130, 8)` | `(register, 0x4000, 8), (const, 0x55, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001138, 8)` | `(register, 0x4000, 8), (const, 0x56, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 986 | `0x38f8b0` | **PTRADD** | `(unique, 0x10001140, 8)` | `(register, 0x4000, 8), (const, 0x57, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001110, 8), (const, 0x51, 1)` | Store value to memory address |
| 988 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001118, 8), (const, 0x52, 1)` | Store value to memory address |
| 989 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001120, 8), (const, 0x53, 1)` | Store value to memory address |
| 990 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001128, 8), (const, 0x54, 1)` | Store value to memory address |
| 991 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001130, 8), (const, 0x55, 1)` | Store value to memory address |
| 992 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001138, 8), (const, 0x56, 1)` | Store value to memory address |
| 993 | `0x38f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001140, 8), (const, 0x57, 1)` | Store value to memory address |
| 994 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001148, 8), (const, 0xa8, 1)` | Store value to memory address |
| 995 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001188, 8), (const, 0xa0, 1)` | Store value to memory address |
| 996 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c8, 8), (const, 0xb8, 1)` | Store value to memory address |
| 997 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001208, 8), (const, 0xb0, 1)` | Store value to memory address |
| 998 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001148, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001150, 8)` | `(register, 0x4000, 8), (const, 0xa9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001158, 8)` | `(register, 0x4000, 8), (const, 0xaa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001160, 8)` | `(register, 0x4000, 8), (const, 0xab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1002 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001168, 8)` | `(register, 0x4000, 8), (const, 0xac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001170, 8)` | `(register, 0x4000, 8), (const, 0xad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001178, 8)` | `(register, 0x4000, 8), (const, 0xae, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001180, 8)` | `(register, 0x4000, 8), (const, 0xaf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001150, 8), (const, 0xa9, 1)` | Store value to memory address |
| 1007 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001158, 8), (const, 0xaa, 1)` | Store value to memory address |
| 1008 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001160, 8), (const, 0xab, 1)` | Store value to memory address |
| 1009 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001168, 8), (const, 0xac, 1)` | Store value to memory address |
| 1010 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001170, 8), (const, 0xad, 1)` | Store value to memory address |
| 1011 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001178, 8), (const, 0xae, 1)` | Store value to memory address |
| 1012 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001180, 8), (const, 0xaf, 1)` | Store value to memory address |
| 1013 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001188, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001190, 8)` | `(register, 0x4000, 8), (const, 0xa1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1015 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001198, 8)` | `(register, 0x4000, 8), (const, 0xa2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011a0, 8)` | `(register, 0x4000, 8), (const, 0xa3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011a8, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011b0, 8)` | `(register, 0x4000, 8), (const, 0xa5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011b8, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011c0, 8)` | `(register, 0x4000, 8), (const, 0xa7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001190, 8), (const, 0xa1, 1)` | Store value to memory address |
| 1022 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001198, 8), (const, 0xa2, 1)` | Store value to memory address |
| 1023 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a0, 8), (const, 0xa3, 1)` | Store value to memory address |
| 1024 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a8, 8), (const, 0xa4, 1)` | Store value to memory address |
| 1025 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b0, 8), (const, 0xa5, 1)` | Store value to memory address |
| 1026 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b8, 8), (const, 0xa6, 1)` | Store value to memory address |
| 1027 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c0, 8), (const, 0xa7, 1)` | Store value to memory address |
| 1028 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011c8, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011d0, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011d8, 8)` | `(register, 0x4000, 8), (const, 0xba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011e0, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011e8, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011f0, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1034 | `0x38f8bc` | **PTRADD** | `(unique, 0x100011f8, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001200, 8)` | `(register, 0x4000, 8), (const, 0xbf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d0, 8), (const, 0xb9, 1)` | Store value to memory address |
| 1037 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d8, 8), (const, 0xba, 1)` | Store value to memory address |
| 1038 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011e0, 8), (const, 0xbb, 1)` | Store value to memory address |
| 1039 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011e8, 8), (const, 0xbc, 1)` | Store value to memory address |
| 1040 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011f0, 8), (const, 0xbd, 1)` | Store value to memory address |
| 1041 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011f8, 8), (const, 0xbe, 1)` | Store value to memory address |
| 1042 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001200, 8), (const, 0xbf, 1)` | Store value to memory address |
| 1043 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001208, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001210, 8)` | `(register, 0x4000, 8), (const, 0xb1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001218, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001220, 8)` | `(register, 0x4000, 8), (const, 0xb3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001228, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001230, 8)` | `(register, 0x4000, 8), (const, 0xb5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1049 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001238, 8)` | `(register, 0x4000, 8), (const, 0xb6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1050 | `0x38f8bc` | **PTRADD** | `(unique, 0x10001240, 8)` | `(register, 0x4000, 8), (const, 0xb7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001210, 8), (const, 0xb1, 1)` | Store value to memory address |
| 1052 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001218, 8), (const, 0xb2, 1)` | Store value to memory address |
| 1053 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001220, 8), (const, 0xb3, 1)` | Store value to memory address |
| 1054 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001228, 8), (const, 0xb4, 1)` | Store value to memory address |
| 1055 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001230, 8), (const, 0xb5, 1)` | Store value to memory address |
| 1056 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001238, 8), (const, 0xb6, 1)` | Store value to memory address |
| 1057 | `0x38f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001240, 8), (const, 0xb7, 1)` | Store value to memory address |
| 1058 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001248, 8), (const, 0x68, 1)` | Store value to memory address |
| 1059 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001288, 8), (const, 0x60, 1)` | Store value to memory address |
| 1060 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012c8, 8), (const, 0x78, 1)` | Store value to memory address |
| 1061 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001308, 8), (const, 0x70, 1)` | Store value to memory address |
| 1062 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001248, 8)` | `(register, 0x4000, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001250, 8)` | `(register, 0x4000, 8), (const, 0x69, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001258, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001260, 8)` | `(register, 0x4000, 8), (const, 0x6b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1066 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001268, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001270, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1068 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001278, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1069 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001280, 8)` | `(register, 0x4000, 8), (const, 0x6f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1070 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001250, 8), (const, 0x69, 1)` | Store value to memory address |
| 1071 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001258, 8), (const, 0x6a, 1)` | Store value to memory address |
| 1072 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001260, 8), (const, 0x6b, 1)` | Store value to memory address |
| 1073 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001268, 8), (const, 0x6c, 1)` | Store value to memory address |
| 1074 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001270, 8), (const, 0x6d, 1)` | Store value to memory address |
| 1075 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001278, 8), (const, 0x6e, 1)` | Store value to memory address |
| 1076 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001280, 8), (const, 0x6f, 1)` | Store value to memory address |
| 1077 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001288, 8)` | `(register, 0x4000, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001290, 8)` | `(register, 0x4000, 8), (const, 0x61, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1079 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001298, 8)` | `(register, 0x4000, 8), (const, 0x62, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1080 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012a0, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012a8, 8)` | `(register, 0x4000, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012b0, 8)` | `(register, 0x4000, 8), (const, 0x65, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012b8, 8)` | `(register, 0x4000, 8), (const, 0x66, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1084 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012c0, 8)` | `(register, 0x4000, 8), (const, 0x67, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1085 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001290, 8), (const, 0x61, 1)` | Store value to memory address |
| 1086 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001298, 8), (const, 0x62, 1)` | Store value to memory address |
| 1087 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a0, 8), (const, 0x63, 1)` | Store value to memory address |
| 1088 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a8, 8), (const, 0x64, 1)` | Store value to memory address |
| 1089 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b0, 8), (const, 0x65, 1)` | Store value to memory address |
| 1090 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b8, 8), (const, 0x66, 1)` | Store value to memory address |
| 1091 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012c0, 8), (const, 0x67, 1)` | Store value to memory address |
| 1092 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012c8, 8)` | `(register, 0x4000, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1093 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012d0, 8)` | `(register, 0x4000, 8), (const, 0x79, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012d8, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1095 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012e0, 8)` | `(register, 0x4000, 8), (const, 0x7b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012e8, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1097 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012f0, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x38f8c4` | **PTRADD** | `(unique, 0x100012f8, 8)` | `(register, 0x4000, 8), (const, 0x7e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1099 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001300, 8)` | `(register, 0x4000, 8), (const, 0x7f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d0, 8), (const, 0x79, 1)` | Store value to memory address |
| 1101 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d8, 8), (const, 0x7a, 1)` | Store value to memory address |
| 1102 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e0, 8), (const, 0x7b, 1)` | Store value to memory address |
| 1103 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e8, 8), (const, 0x7c, 1)` | Store value to memory address |
| 1104 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f0, 8), (const, 0x7d, 1)` | Store value to memory address |
| 1105 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f8, 8), (const, 0x7e, 1)` | Store value to memory address |
| 1106 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001300, 8), (const, 0x7f, 1)` | Store value to memory address |
| 1107 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001308, 8)` | `(register, 0x4000, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001310, 8)` | `(register, 0x4000, 8), (const, 0x71, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1109 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001318, 8)` | `(register, 0x4000, 8), (const, 0x72, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001320, 8)` | `(register, 0x4000, 8), (const, 0x73, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1111 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001328, 8)` | `(register, 0x4000, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001330, 8)` | `(register, 0x4000, 8), (const, 0x75, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1113 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001338, 8)` | `(register, 0x4000, 8), (const, 0x76, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1114 | `0x38f8c4` | **PTRADD** | `(unique, 0x10001340, 8)` | `(register, 0x4000, 8), (const, 0x77, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1115 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001310, 8), (const, 0x71, 1)` | Store value to memory address |
| 1116 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001318, 8), (const, 0x72, 1)` | Store value to memory address |
| 1117 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001320, 8), (const, 0x73, 1)` | Store value to memory address |
| 1118 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001328, 8), (const, 0x74, 1)` | Store value to memory address |
| 1119 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001330, 8), (const, 0x75, 1)` | Store value to memory address |
| 1120 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001338, 8), (const, 0x76, 1)` | Store value to memory address |
| 1121 | `0x38f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001340, 8), (const, 0x77, 1)` | Store value to memory address |
| 1122 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001348, 8), (const, 0x88, 1)` | Store value to memory address |
| 1123 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001388, 8), (const, 0x80, 1)` | Store value to memory address |
| 1124 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013c8, 8), (const, 0x98, 1)` | Store value to memory address |
| 1125 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001408, 8), (const, 0x90, 1)` | Store value to memory address |
| 1126 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001348, 8)` | `(register, 0x4000, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001350, 8)` | `(register, 0x4000, 8), (const, 0x89, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1128 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001358, 8)` | `(register, 0x4000, 8), (const, 0x8a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001360, 8)` | `(register, 0x4000, 8), (const, 0x8b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001368, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1131 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001370, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1132 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001378, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001380, 8)` | `(register, 0x4000, 8), (const, 0x8f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001350, 8), (const, 0x89, 1)` | Store value to memory address |
| 1135 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001358, 8), (const, 0x8a, 1)` | Store value to memory address |
| 1136 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001360, 8), (const, 0x8b, 1)` | Store value to memory address |
| 1137 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001368, 8), (const, 0x8c, 1)` | Store value to memory address |
| 1138 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001370, 8), (const, 0x8d, 1)` | Store value to memory address |
| 1139 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001378, 8), (const, 0x8e, 1)` | Store value to memory address |
| 1140 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001380, 8), (const, 0x8f, 1)` | Store value to memory address |
| 1141 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001388, 8)` | `(register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001390, 8)` | `(register, 0x4000, 8), (const, 0x81, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001398, 8)` | `(register, 0x4000, 8), (const, 0x82, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1144 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013a0, 8)` | `(register, 0x4000, 8), (const, 0x83, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1145 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013a8, 8)` | `(register, 0x4000, 8), (const, 0x84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013b0, 8)` | `(register, 0x4000, 8), (const, 0x85, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013b8, 8)` | `(register, 0x4000, 8), (const, 0x86, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013c0, 8)` | `(register, 0x4000, 8), (const, 0x87, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001390, 8), (const, 0x81, 1)` | Store value to memory address |
| 1150 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001398, 8), (const, 0x82, 1)` | Store value to memory address |
| 1151 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013a0, 8), (const, 0x83, 1)` | Store value to memory address |
| 1152 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013a8, 8), (const, 0x84, 1)` | Store value to memory address |
| 1153 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b0, 8), (const, 0x85, 1)` | Store value to memory address |
| 1154 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b8, 8), (const, 0x86, 1)` | Store value to memory address |
| 1155 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013c0, 8), (const, 0x87, 1)` | Store value to memory address |
| 1156 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013c8, 8)` | `(register, 0x4000, 8), (const, 0x98, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013d0, 8)` | `(register, 0x4000, 8), (const, 0x99, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1158 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013d8, 8)` | `(register, 0x4000, 8), (const, 0x9a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013e0, 8)` | `(register, 0x4000, 8), (const, 0x9b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1160 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013e8, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013f0, 8)` | `(register, 0x4000, 8), (const, 0x9d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1162 | `0x38f8c8` | **PTRADD** | `(unique, 0x100013f8, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001400, 8)` | `(register, 0x4000, 8), (const, 0x9f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1164 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d0, 8), (const, 0x99, 1)` | Store value to memory address |
| 1165 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d8, 8), (const, 0x9a, 1)` | Store value to memory address |
| 1166 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e0, 8), (const, 0x9b, 1)` | Store value to memory address |
| 1167 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e8, 8), (const, 0x9c, 1)` | Store value to memory address |
| 1168 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f0, 8), (const, 0x9d, 1)` | Store value to memory address |
| 1169 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f8, 8), (const, 0x9e, 1)` | Store value to memory address |
| 1170 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001400, 8), (const, 0x9f, 1)` | Store value to memory address |
| 1171 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001408, 8)` | `(register, 0x4000, 8), (const, 0x90, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1172 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001410, 8)` | `(register, 0x4000, 8), (const, 0x91, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001418, 8)` | `(register, 0x4000, 8), (const, 0x92, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1174 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001420, 8)` | `(register, 0x4000, 8), (const, 0x93, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1175 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001428, 8)` | `(register, 0x4000, 8), (const, 0x94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001430, 8)` | `(register, 0x4000, 8), (const, 0x95, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001438, 8)` | `(register, 0x4000, 8), (const, 0x96, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1178 | `0x38f8c8` | **PTRADD** | `(unique, 0x10001440, 8)` | `(register, 0x4000, 8), (const, 0x97, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1179 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001410, 8), (const, 0x91, 1)` | Store value to memory address |
| 1180 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001418, 8), (const, 0x92, 1)` | Store value to memory address |
| 1181 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001420, 8), (const, 0x93, 1)` | Store value to memory address |
| 1182 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001428, 8), (const, 0x94, 1)` | Store value to memory address |
| 1183 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001430, 8), (const, 0x95, 1)` | Store value to memory address |
| 1184 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001438, 8), (const, 0x96, 1)` | Store value to memory address |
| 1185 | `0x38f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001440, 8), (const, 0x97, 1)` | Store value to memory address |
| 1186 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001448, 8), (const, 0xc8, 1)` | Store value to memory address |
| 1187 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001488, 8), (const, 0xc0, 1)` | Store value to memory address |
| 1188 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014c8, 8), (const, 0xd8, 1)` | Store value to memory address |
| 1189 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001508, 8), (const, 0xd0, 1)` | Store value to memory address |
| 1190 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001448, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1191 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001450, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001458, 8)` | `(register, 0x4000, 8), (const, 0xca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001460, 8)` | `(register, 0x4000, 8), (const, 0xcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1194 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001468, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001470, 8)` | `(register, 0x4000, 8), (const, 0xcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1196 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001478, 8)` | `(register, 0x4000, 8), (const, 0xce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1197 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001480, 8)` | `(register, 0x4000, 8), (const, 0xcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001450, 8), (const, 0xc9, 1)` | Store value to memory address |
| 1199 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001458, 8), (const, 0xca, 1)` | Store value to memory address |
| 1200 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001460, 8), (const, 0xcb, 1)` | Store value to memory address |
| 1201 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001468, 8), (const, 0xcc, 1)` | Store value to memory address |
| 1202 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001470, 8), (const, 0xcd, 1)` | Store value to memory address |
| 1203 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001478, 8), (const, 0xce, 1)` | Store value to memory address |
| 1204 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001480, 8), (const, 0xcf, 1)` | Store value to memory address |
| 1205 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001488, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1206 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001490, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1207 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001498, 8)` | `(register, 0x4000, 8), (const, 0xc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014a0, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014a8, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014b0, 8)` | `(register, 0x4000, 8), (const, 0xc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014b8, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1212 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014c0, 8)` | `(register, 0x4000, 8), (const, 0xc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001490, 8), (const, 0xc1, 1)` | Store value to memory address |
| 1214 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001498, 8), (const, 0xc2, 1)` | Store value to memory address |
| 1215 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014a0, 8), (const, 0xc3, 1)` | Store value to memory address |
| 1216 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014a8, 8), (const, 0xc4, 1)` | Store value to memory address |
| 1217 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014b0, 8), (const, 0xc5, 1)` | Store value to memory address |
| 1218 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014b8, 8), (const, 0xc6, 1)` | Store value to memory address |
| 1219 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014c0, 8), (const, 0xc7, 1)` | Store value to memory address |
| 1220 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014c8, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014d0, 8)` | `(register, 0x4000, 8), (const, 0xd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1222 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014d8, 8)` | `(register, 0x4000, 8), (const, 0xda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014e0, 8)` | `(register, 0x4000, 8), (const, 0xdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014e8, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014f0, 8)` | `(register, 0x4000, 8), (const, 0xdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x38f8cc` | **PTRADD** | `(unique, 0x100014f8, 8)` | `(register, 0x4000, 8), (const, 0xde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1227 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001500, 8)` | `(register, 0x4000, 8), (const, 0xdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014d0, 8), (const, 0xd9, 1)` | Store value to memory address |
| 1229 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014d8, 8), (const, 0xda, 1)` | Store value to memory address |
| 1230 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014e0, 8), (const, 0xdb, 1)` | Store value to memory address |
| 1231 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014e8, 8), (const, 0xdc, 1)` | Store value to memory address |
| 1232 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014f0, 8), (const, 0xdd, 1)` | Store value to memory address |
| 1233 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014f8, 8), (const, 0xde, 1)` | Store value to memory address |
| 1234 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001500, 8), (const, 0xdf, 1)` | Store value to memory address |
| 1235 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001508, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001510, 8)` | `(register, 0x4000, 8), (const, 0xd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001518, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1238 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001520, 8)` | `(register, 0x4000, 8), (const, 0xd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001528, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001530, 8)` | `(register, 0x4000, 8), (const, 0xd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001538, 8)` | `(register, 0x4000, 8), (const, 0xd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1242 | `0x38f8cc` | **PTRADD** | `(unique, 0x10001540, 8)` | `(register, 0x4000, 8), (const, 0xd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001510, 8), (const, 0xd1, 1)` | Store value to memory address |
| 1244 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001518, 8), (const, 0xd2, 1)` | Store value to memory address |
| 1245 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001520, 8), (const, 0xd3, 1)` | Store value to memory address |
| 1246 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001528, 8), (const, 0xd4, 1)` | Store value to memory address |
| 1247 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001530, 8), (const, 0xd5, 1)` | Store value to memory address |
| 1248 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001538, 8), (const, 0xd6, 1)` | Store value to memory address |
| 1249 | `0x38f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001540, 8), (const, 0xd7, 1)` | Store value to memory address |
| 1250 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001548, 8), (const, 0xf8, 1)` | Store value to memory address |
| 1251 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001588, 8), (const, 0xf0, 1)` | Store value to memory address |
| 1252 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015c8, 8), (const, 0xe8, 1)` | Store value to memory address |
| 1253 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001608, 8), (const, 0xe0, 1)` | Store value to memory address |
| 1254 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001548, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1255 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001550, 8)` | `(register, 0x4000, 8), (const, 0xf9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001558, 8)` | `(register, 0x4000, 8), (const, 0xfa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1257 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001560, 8)` | `(register, 0x4000, 8), (const, 0xfb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001568, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1259 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001570, 8)` | `(register, 0x4000, 8), (const, 0xfd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1260 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001578, 8)` | `(register, 0x4000, 8), (const, 0xfe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1261 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001580, 8)` | `(register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1262 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001550, 8), (const, 0xf9, 1)` | Store value to memory address |
| 1263 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001558, 8), (const, 0xfa, 1)` | Store value to memory address |
| 1264 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001560, 8), (const, 0xfb, 1)` | Store value to memory address |
| 1265 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001568, 8), (const, 0xfc, 1)` | Store value to memory address |
| 1266 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001570, 8), (const, 0xfd, 1)` | Store value to memory address |
| 1267 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001578, 8), (const, 0xfe, 1)` | Store value to memory address |
| 1268 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001580, 8), (const, 0xff, 1)` | Store value to memory address |
| 1269 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001588, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001590, 8)` | `(register, 0x4000, 8), (const, 0xf1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001598, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1272 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015a0, 8)` | `(register, 0x4000, 8), (const, 0xf3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015a8, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1274 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015b0, 8)` | `(register, 0x4000, 8), (const, 0xf5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015b8, 8)` | `(register, 0x4000, 8), (const, 0xf6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015c0, 8)` | `(register, 0x4000, 8), (const, 0xf7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001590, 8), (const, 0xf1, 1)` | Store value to memory address |
| 1278 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001598, 8), (const, 0xf2, 1)` | Store value to memory address |
| 1279 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015a0, 8), (const, 0xf3, 1)` | Store value to memory address |
| 1280 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015a8, 8), (const, 0xf4, 1)` | Store value to memory address |
| 1281 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015b0, 8), (const, 0xf5, 1)` | Store value to memory address |
| 1282 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015b8, 8), (const, 0xf6, 1)` | Store value to memory address |
| 1283 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015c0, 8), (const, 0xf7, 1)` | Store value to memory address |
| 1284 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015c8, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015d0, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1286 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015d8, 8)` | `(register, 0x4000, 8), (const, 0xea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015e0, 8)` | `(register, 0x4000, 8), (const, 0xeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015e8, 8)` | `(register, 0x4000, 8), (const, 0xec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1289 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015f0, 8)` | `(register, 0x4000, 8), (const, 0xed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x38f8d0` | **PTRADD** | `(unique, 0x100015f8, 8)` | `(register, 0x4000, 8), (const, 0xee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1291 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001600, 8)` | `(register, 0x4000, 8), (const, 0xef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1292 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d0, 8), (const, 0xe9, 1)` | Store value to memory address |
| 1293 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d8, 8), (const, 0xea, 1)` | Store value to memory address |
| 1294 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e0, 8), (const, 0xeb, 1)` | Store value to memory address |
| 1295 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e8, 8), (const, 0xec, 1)` | Store value to memory address |
| 1296 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015f0, 8), (const, 0xed, 1)` | Store value to memory address |
| 1297 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015f8, 8), (const, 0xee, 1)` | Store value to memory address |
| 1298 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001600, 8), (const, 0xef, 1)` | Store value to memory address |
| 1299 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001608, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001610, 8)` | `(register, 0x4000, 8), (const, 0xe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001618, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1302 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001620, 8)` | `(register, 0x4000, 8), (const, 0xe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1303 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001628, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001630, 8)` | `(register, 0x4000, 8), (const, 0xe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1305 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001638, 8)` | `(register, 0x4000, 8), (const, 0xe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x38f8d0` | **PTRADD** | `(unique, 0x10001640, 8)` | `(register, 0x4000, 8), (const, 0xe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1307 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001610, 8), (const, 0xe1, 1)` | Store value to memory address |
| 1308 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001618, 8), (const, 0xe2, 1)` | Store value to memory address |
| 1309 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001620, 8), (const, 0xe3, 1)` | Store value to memory address |
| 1310 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001628, 8), (const, 0xe4, 1)` | Store value to memory address |
| 1311 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001630, 8), (const, 0xe5, 1)` | Store value to memory address |
| 1312 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001638, 8), (const, 0xe6, 1)` | Store value to memory address |
| 1313 | `0x38f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001640, 8), (const, 0xe7, 1)` | Store value to memory address |
| 1314 | `0x38f8d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1315 | `0x38f8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x38f8dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1317 | `0x38f8dc` | **CBRANCH** | `` | `(ram, 0x38fa34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1318 | `0x38f8e0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 1319 | `0x38f8e4` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x4202a05f20000000, 8), (register, 0x5000, 8)` | Floating-point division |
| 1320 | `0x38f8e8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 1321 | `0x38f8ec` | **TRUNC** | `(unique, 0x10001ec2, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 1322 | `0x38f8ec` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10001ec2, 8)` | Type cast without changing bit representation |
| 1323 | `0x38f8f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than-or-equal |
| 1324 | `0x38f8f4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1325 | `0x38f8f4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1326 | `0x38f8f4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1327 | `0x38f8f4` | **CBRANCH** | `` | `(ram, 0x38f8f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x38f8f4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1329 | `0x38f8f4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1330 | `0x38f8f4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1331 | `0x38f8f4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 8)` | Test whether floating-point value is NaN |
| 1332 | `0x38f8f4` | **CBRANCH** | `` | `(ram, 0x38f8f8, 1), (unique, 0x1000049f, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x38f8f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than |
| 1334 | `0x38f8f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point equality comparison |
| 1335 | `0x38f8f4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1336 | `0x38f8f4` | **BOOL_NEGATE** | `(unique, 0x1000049f, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 1337 | `0x38f8f8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1338 | `0x38f8f8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x38f8f8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x38f8f8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x38f8fc` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 1342 | `0x38f8fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100004a1, 1)` | Conditional branch based on boolean condition |
| 1343 | `0x38f8fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1344 | `0x38f8fc` | **BOOL_AND** | `(unique, 0x100004a1, 1)` | `(unique, 0x100004a2, 1), (unique, 0x4200, 1)` | Boolean AND |
| 1345 | `0x38f8fc` | **BOOL_NEGATE** | `(unique, 0x100004a2, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 1346 | `0x38f904` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 1347 | `0x38f908` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5000, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x38f910` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1349 | `0x38f914` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1350 | `0x38f914` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1351 | `0x38f914` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1352 | `0x38f914` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4f200, 4)` | Zero-extend integer to a larger bit-width |
| 1353 | `0x38f91c` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 1354 | `0x38f924` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1355 | `0x38f928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1356 | `0x38f930` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1357 | `0x38f934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1358 | `0x38f934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e8, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x38f938` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x38f940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x200, 8)` | Direct function call |
| 1361 | `0x38f944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1362 | `0x38f944` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1363 | `0x38f948` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 1364 | `0x38f94c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Unsigned integer less-than (<) |
| 1365 | `0x38f950` | **CBRANCH** | `` | `(ram, 0x38f938, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x38f964` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1367 | `0x38f964` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1368 | `0x38f964` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1369 | `0x38f970` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1370 | `0x38f974` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1371 | `0x38f97c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1372 | `0x38f97c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1373 | `0x38f97c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xff, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1374 | `0x38f980` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1375 | `0x38f990` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x38f990` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x38f990` | **INT_MULT** | `(unique, 0x1000045a, 4)` | `(register, 0x40d8, 4), (const, 0x101, 4)` | Integer multiplication |
| 1378 | `0x38f994` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000045a, 4), (const, 0x80, 4)` | Integer addition |
| 1379 | `0x38f998` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x22f00, 4)` | P-code operation |
| 1380 | `0x38f99c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point division |
| 1381 | `0x38f9a4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5100, 8)` | Direct function call |
| 1382 | `0x38f9a8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point multiplication |
| 1383 | `0x38f9a8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 1384 | `0x38f9ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1385 | `0x38f9b0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 1386 | `0x38f9b0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x8000, 4)` | Integer addition |
| 1387 | `0x38f9bc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x51400, 4), (const, 0xffff, 4)` | Unsigned integer division |
| 1388 | `0x38f9c0` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1389 | `0x38f9c0` | **CBRANCH** | `` | `(ram, 0x38f9e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x38f9c0` | **COPY** | `(unique, 0x10001e74, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 1391 | `0x38f9c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1392 | `0x38f9c4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x51400, 4), (const, 0xffff, 4)` | Unsigned integer division |
| 1393 | `0x38f9c8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40c8, 4), (unique, 0x50400, 4)` | Bitwise AND |
| 1394 | `0x38f9c8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x38f9cc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 1396 | `0x38f9cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1397 | `0x38f9cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1398 | `0x38f9d0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1399 | `0x38f9d0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1400 | `0x38f9d0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x40c8, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1401 | `0x38f9d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 1402 | `0x38f9d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 1403 | `0x38f9dc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50400, 4)` | Zero-extend integer to a larger bit-width |
| 1404 | `0x38f9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 1405 | `0x38f9dc` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x1000045a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1406 | `0x38f9dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1407 | `0x38f9e0` | **CBRANCH** | `` | `(ram, 0x38f9c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x38f9e0` | **COPY** | `(unique, 0x10001e78, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1409 | `0x38f9e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 1410 | `0x38f9e8` | **MULTIEQUAL** | `(unique, 0x10001e7c, 4)` | `(unique, 0x10001e74, 4), (unique, 0x10001e78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x38f9e8` | **COPY** | `(register, 0x40c8, 4)` | `(unique, 0x10001e7c, 4)` | Direct copy/assignment of a value |
| 1412 | `0x38f9ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 1413 | `0x38f9f0` | **CBRANCH** | `` | `(ram, 0x38f990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1414 | `0x38f9fc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x4f200, 4), (const, 0x8, 4)` | Left bit shift |
| 1415 | `0x38fa04` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c8, 4), (unique, 0x4fd00, 4)` | Unsigned integer less-than (<) |
| 1416 | `0x38fa0c` | **CBRANCH** | `` | `(ram, 0x38fb9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1417 | `0x38fa14` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40c8, 4), (unique, 0x50400, 4)` | Bitwise AND |
| 1418 | `0x38fa14` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x38fa18` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 1420 | `0x38fa18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1421 | `0x38fa18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1422 | `0x38fa1c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1423 | `0x38fa1c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1424 | `0x38fa1c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x40c8, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1425 | `0x38fa20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 1426 | `0x38fa24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 1427 | `0x38fa28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50400, 4)` | Zero-extend integer to a larger bit-width |
| 1428 | `0x38fa28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1429 | `0x38fa28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1430 | `0x38fa2c` | **CBRANCH** | `` | `(ram, 0x38fa14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1431 | `0x38fa34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005dd, 8)` | Load value from memory address |
| 1432 | `0x38fa34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x38fa34` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x38fa38` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x38fa40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x100, 8)` | Direct function call |
| 1436 | `0x38fa44` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x17318, 4)` | Integer subtraction |
| 1437 | `0x38fa54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1438 | `0x38fa54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x38fa58` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (const, 0x2711, 4)` | Unsigned integer less-than (<) |
| 1440 | `0x38fa58` | **CBRANCH** | `` | `(ram, 0x38fae4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1441 | `0x38fa6c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x40a8, 4)` | P-code operation |
| 1442 | `0x38fa70` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1443 | `0x38fa74` | **FLOAT_MULT** | `(register, 0x5100, 8)` | `(register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 1444 | `0x38fa78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1445 | `0x38fa78` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1446 | `0x38fa78` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x38fa7c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x10001eca, 4)` | P-code operation |
| 1448 | `0x38fa7c` | **CAST** | `(unique, 0x10001eca, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1449 | `0x38fa80` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x10001ece, 4)` | P-code operation |
| 1450 | `0x38fa80` | **CAST** | `(unique, 0x10001ece, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1451 | `0x38fa84` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point division |
| 1452 | `0x38fa88` | **FLOAT_DIV** | `(register, 0x5120, 8)` | `(register, 0x5020, 8), (const, 0x406fe00000000000, 8)` | Floating-point division |
| 1453 | `0x38fa90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 1454 | `0x38fa94` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5100, 8)` | Direct function call |
| 1455 | `0x38faa4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5120, 8), (register, 0x5100, 8)` | Direct function call |
| 1456 | `0x38faa8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point multiplication |
| 1457 | `0x38faa8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 1458 | `0x38faac` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point multiplication |
| 1459 | `0x38faac` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 1460 | `0x38fab4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 1461 | `0x38fab8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1462 | `0x38fab8` | **SUBPIECE** | `(register, 0x4050, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1463 | `0x38fabc` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0xfe, 4)` | Unsigned integer less-than (<) |
| 1464 | `0x38fabc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x38fabc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001e48, 4), (unique, 0x10001e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x38fabc` | **COPY** | `(unique, 0x10001e48, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 1467 | `0x38fabc` | **COPY** | `(unique, 0x10001e4c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 1468 | `0x38fac4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1469 | `0x38fac8` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfd, 4), (register, 0x4098, 4)` | Unsigned integer less-than (<) |
| 1470 | `0x38fac8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x38fac8` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(unique, 0x10000462, 1), (const, 0x1, 1)` | Integer addition |
| 1472 | `0x38fac8` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4050, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x38fac8` | **SUBPIECE** | `(unique, 0x10000462, 1)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1474 | `0x38facc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Integer addition |
| 1475 | `0x38fad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 1476 | `0x38fad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1477 | `0x38fad4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1478 | `0x38fad8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1479 | `0x38fad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 1480 | `0x38fadc` | **CBRANCH** | `` | `(ram, 0x38fa78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1481 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001648, 8), (const, 0x8, 1)` | Store value to memory address |
| 1482 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001688, 8), (const, 0x0, 1)` | Store value to memory address |
| 1483 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016c8, 8), (const, 0x18, 1)` | Store value to memory address |
| 1484 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001708, 8), (const, 0x10, 1)` | Store value to memory address |
| 1485 | `0x38fb38` | **PTRADD** | `(unique, 0x10001648, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x38fb38` | **PTRADD** | `(unique, 0x10001650, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x38fb38` | **PTRADD** | `(unique, 0x10001658, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x38fb38` | **PTRADD** | `(unique, 0x10001660, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x38fb38` | **PTRADD** | `(unique, 0x10001668, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1490 | `0x38fb38` | **PTRADD** | `(unique, 0x10001670, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1491 | `0x38fb38` | **PTRADD** | `(unique, 0x10001678, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x38fb38` | **PTRADD** | `(unique, 0x10001680, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1493 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001650, 8), (const, 0x9, 1)` | Store value to memory address |
| 1494 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001658, 8), (const, 0xa, 1)` | Store value to memory address |
| 1495 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001660, 8), (const, 0xb, 1)` | Store value to memory address |
| 1496 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001668, 8), (const, 0xc, 1)` | Store value to memory address |
| 1497 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001670, 8), (const, 0xd, 1)` | Store value to memory address |
| 1498 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001678, 8), (const, 0xe, 1)` | Store value to memory address |
| 1499 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001680, 8), (const, 0xf, 1)` | Store value to memory address |
| 1500 | `0x38fb38` | **PTRADD** | `(unique, 0x10001688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1501 | `0x38fb38` | **PTRADD** | `(unique, 0x10001690, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1502 | `0x38fb38` | **PTRADD** | `(unique, 0x10001698, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1503 | `0x38fb38` | **PTRADD** | `(unique, 0x100016a0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1504 | `0x38fb38` | **PTRADD** | `(unique, 0x100016a8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1505 | `0x38fb38` | **PTRADD** | `(unique, 0x100016b0, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1506 | `0x38fb38` | **PTRADD** | `(unique, 0x100016b8, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1507 | `0x38fb38` | **PTRADD** | `(unique, 0x100016c0, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1508 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001690, 8), (const, 0x1, 1)` | Store value to memory address |
| 1509 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001698, 8), (const, 0x2, 1)` | Store value to memory address |
| 1510 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016a0, 8), (const, 0x3, 1)` | Store value to memory address |
| 1511 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016a8, 8), (const, 0x4, 1)` | Store value to memory address |
| 1512 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016b0, 8), (const, 0x5, 1)` | Store value to memory address |
| 1513 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016b8, 8), (const, 0x6, 1)` | Store value to memory address |
| 1514 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016c0, 8), (const, 0x7, 1)` | Store value to memory address |
| 1515 | `0x38fb38` | **PTRADD** | `(unique, 0x100016c8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1516 | `0x38fb38` | **PTRADD** | `(unique, 0x100016d0, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1517 | `0x38fb38` | **PTRADD** | `(unique, 0x100016d8, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1518 | `0x38fb38` | **PTRADD** | `(unique, 0x100016e0, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1519 | `0x38fb38` | **PTRADD** | `(unique, 0x100016e8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1520 | `0x38fb38` | **PTRADD** | `(unique, 0x100016f0, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1521 | `0x38fb38` | **PTRADD** | `(unique, 0x100016f8, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1522 | `0x38fb38` | **PTRADD** | `(unique, 0x10001700, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1523 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016d0, 8), (const, 0x19, 1)` | Store value to memory address |
| 1524 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016d8, 8), (const, 0x1a, 1)` | Store value to memory address |
| 1525 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016e0, 8), (const, 0x1b, 1)` | Store value to memory address |
| 1526 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016e8, 8), (const, 0x1c, 1)` | Store value to memory address |
| 1527 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016f0, 8), (const, 0x1d, 1)` | Store value to memory address |
| 1528 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016f8, 8), (const, 0x1e, 1)` | Store value to memory address |
| 1529 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001700, 8), (const, 0x1f, 1)` | Store value to memory address |
| 1530 | `0x38fb38` | **PTRADD** | `(unique, 0x10001708, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1531 | `0x38fb38` | **PTRADD** | `(unique, 0x10001710, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1532 | `0x38fb38` | **PTRADD** | `(unique, 0x10001718, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1533 | `0x38fb38` | **PTRADD** | `(unique, 0x10001720, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1534 | `0x38fb38` | **PTRADD** | `(unique, 0x10001728, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1535 | `0x38fb38` | **PTRADD** | `(unique, 0x10001730, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1536 | `0x38fb38` | **PTRADD** | `(unique, 0x10001738, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1537 | `0x38fb38` | **PTRADD** | `(unique, 0x10001740, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1538 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001710, 8), (const, 0x11, 1)` | Store value to memory address |
| 1539 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001718, 8), (const, 0x12, 1)` | Store value to memory address |
| 1540 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001720, 8), (const, 0x13, 1)` | Store value to memory address |
| 1541 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001728, 8), (const, 0x14, 1)` | Store value to memory address |
| 1542 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001730, 8), (const, 0x15, 1)` | Store value to memory address |
| 1543 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001738, 8), (const, 0x16, 1)` | Store value to memory address |
| 1544 | `0x38fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001740, 8), (const, 0x17, 1)` | Store value to memory address |
| 1545 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001748, 8), (const, 0x28, 1)` | Store value to memory address |
| 1546 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001788, 8), (const, 0x20, 1)` | Store value to memory address |
| 1547 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017c8, 8), (const, 0x38, 1)` | Store value to memory address |
| 1548 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001808, 8), (const, 0x30, 1)` | Store value to memory address |
| 1549 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001748, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1550 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001750, 8)` | `(register, 0x4000, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1551 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001758, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1552 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001760, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1553 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001768, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1554 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001770, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1555 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001778, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001780, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1557 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001750, 8), (const, 0x29, 1)` | Store value to memory address |
| 1558 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001758, 8), (const, 0x2a, 1)` | Store value to memory address |
| 1559 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001760, 8), (const, 0x2b, 1)` | Store value to memory address |
| 1560 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001768, 8), (const, 0x2c, 1)` | Store value to memory address |
| 1561 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001770, 8), (const, 0x2d, 1)` | Store value to memory address |
| 1562 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001778, 8), (const, 0x2e, 1)` | Store value to memory address |
| 1563 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001780, 8), (const, 0x2f, 1)` | Store value to memory address |
| 1564 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001788, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1565 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001790, 8)` | `(register, 0x4000, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1566 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001798, 8)` | `(register, 0x4000, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1567 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017a0, 8)` | `(register, 0x4000, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1568 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017a8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1569 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017b0, 8)` | `(register, 0x4000, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1570 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017b8, 8)` | `(register, 0x4000, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1571 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017c0, 8)` | `(register, 0x4000, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1572 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001790, 8), (const, 0x21, 1)` | Store value to memory address |
| 1573 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001798, 8), (const, 0x22, 1)` | Store value to memory address |
| 1574 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017a0, 8), (const, 0x23, 1)` | Store value to memory address |
| 1575 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017a8, 8), (const, 0x24, 1)` | Store value to memory address |
| 1576 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017b0, 8), (const, 0x25, 1)` | Store value to memory address |
| 1577 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017b8, 8), (const, 0x26, 1)` | Store value to memory address |
| 1578 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017c0, 8), (const, 0x27, 1)` | Store value to memory address |
| 1579 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017c8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1580 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017d0, 8)` | `(register, 0x4000, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1581 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017d8, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1582 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017e0, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017e8, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1584 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017f0, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1585 | `0x38fb4c` | **PTRADD** | `(unique, 0x100017f8, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1586 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001800, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1587 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017d0, 8), (const, 0x39, 1)` | Store value to memory address |
| 1588 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017d8, 8), (const, 0x3a, 1)` | Store value to memory address |
| 1589 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017e0, 8), (const, 0x3b, 1)` | Store value to memory address |
| 1590 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017e8, 8), (const, 0x3c, 1)` | Store value to memory address |
| 1591 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017f0, 8), (const, 0x3d, 1)` | Store value to memory address |
| 1592 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017f8, 8), (const, 0x3e, 1)` | Store value to memory address |
| 1593 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001800, 8), (const, 0x3f, 1)` | Store value to memory address |
| 1594 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001808, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1595 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001810, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1596 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001818, 8)` | `(register, 0x4000, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1597 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001820, 8)` | `(register, 0x4000, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1598 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001828, 8)` | `(register, 0x4000, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1599 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001830, 8)` | `(register, 0x4000, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1600 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001838, 8)` | `(register, 0x4000, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1601 | `0x38fb4c` | **PTRADD** | `(unique, 0x10001840, 8)` | `(register, 0x4000, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001810, 8), (const, 0x31, 1)` | Store value to memory address |
| 1603 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001818, 8), (const, 0x32, 1)` | Store value to memory address |
| 1604 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001820, 8), (const, 0x33, 1)` | Store value to memory address |
| 1605 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001828, 8), (const, 0x34, 1)` | Store value to memory address |
| 1606 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001830, 8), (const, 0x35, 1)` | Store value to memory address |
| 1607 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001838, 8), (const, 0x36, 1)` | Store value to memory address |
| 1608 | `0x38fb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001840, 8), (const, 0x37, 1)` | Store value to memory address |
| 1609 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001848, 8), (const, 0x48, 1)` | Store value to memory address |
| 1610 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001888, 8), (const, 0x40, 1)` | Store value to memory address |
| 1611 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018c8, 8), (const, 0x58, 1)` | Store value to memory address |
| 1612 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001908, 8), (const, 0x50, 1)` | Store value to memory address |
| 1613 | `0x38fb60` | **PTRADD** | `(unique, 0x10001848, 8)` | `(register, 0x4000, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1614 | `0x38fb60` | **PTRADD** | `(unique, 0x10001850, 8)` | `(register, 0x4000, 8), (const, 0x49, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x38fb60` | **PTRADD** | `(unique, 0x10001858, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1616 | `0x38fb60` | **PTRADD** | `(unique, 0x10001860, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1617 | `0x38fb60` | **PTRADD** | `(unique, 0x10001868, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1618 | `0x38fb60` | **PTRADD** | `(unique, 0x10001870, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x38fb60` | **PTRADD** | `(unique, 0x10001878, 8)` | `(register, 0x4000, 8), (const, 0x4e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1620 | `0x38fb60` | **PTRADD** | `(unique, 0x10001880, 8)` | `(register, 0x4000, 8), (const, 0x4f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1621 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001850, 8), (const, 0x49, 1)` | Store value to memory address |
| 1622 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001858, 8), (const, 0x4a, 1)` | Store value to memory address |
| 1623 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001860, 8), (const, 0x4b, 1)` | Store value to memory address |
| 1624 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001868, 8), (const, 0x4c, 1)` | Store value to memory address |
| 1625 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001870, 8), (const, 0x4d, 1)` | Store value to memory address |
| 1626 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001878, 8), (const, 0x4e, 1)` | Store value to memory address |
| 1627 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001880, 8), (const, 0x4f, 1)` | Store value to memory address |
| 1628 | `0x38fb60` | **PTRADD** | `(unique, 0x10001888, 8)` | `(register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x38fb60` | **PTRADD** | `(unique, 0x10001890, 8)` | `(register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1630 | `0x38fb60` | **PTRADD** | `(unique, 0x10001898, 8)` | `(register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1631 | `0x38fb60` | **PTRADD** | `(unique, 0x100018a0, 8)` | `(register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1632 | `0x38fb60` | **PTRADD** | `(unique, 0x100018a8, 8)` | `(register, 0x4000, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1633 | `0x38fb60` | **PTRADD** | `(unique, 0x100018b0, 8)` | `(register, 0x4000, 8), (const, 0x45, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1634 | `0x38fb60` | **PTRADD** | `(unique, 0x100018b8, 8)` | `(register, 0x4000, 8), (const, 0x46, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1635 | `0x38fb60` | **PTRADD** | `(unique, 0x100018c0, 8)` | `(register, 0x4000, 8), (const, 0x47, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1636 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001890, 8), (const, 0x41, 1)` | Store value to memory address |
| 1637 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001898, 8), (const, 0x42, 1)` | Store value to memory address |
| 1638 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018a0, 8), (const, 0x43, 1)` | Store value to memory address |
| 1639 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018a8, 8), (const, 0x44, 1)` | Store value to memory address |
| 1640 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018b0, 8), (const, 0x45, 1)` | Store value to memory address |
| 1641 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018b8, 8), (const, 0x46, 1)` | Store value to memory address |
| 1642 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018c0, 8), (const, 0x47, 1)` | Store value to memory address |
| 1643 | `0x38fb60` | **PTRADD** | `(unique, 0x100018c8, 8)` | `(register, 0x4000, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1644 | `0x38fb60` | **PTRADD** | `(unique, 0x100018d0, 8)` | `(register, 0x4000, 8), (const, 0x59, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1645 | `0x38fb60` | **PTRADD** | `(unique, 0x100018d8, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1646 | `0x38fb60` | **PTRADD** | `(unique, 0x100018e0, 8)` | `(register, 0x4000, 8), (const, 0x5b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1647 | `0x38fb60` | **PTRADD** | `(unique, 0x100018e8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1648 | `0x38fb60` | **PTRADD** | `(unique, 0x100018f0, 8)` | `(register, 0x4000, 8), (const, 0x5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x38fb60` | **PTRADD** | `(unique, 0x100018f8, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1650 | `0x38fb60` | **PTRADD** | `(unique, 0x10001900, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1651 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018d0, 8), (const, 0x59, 1)` | Store value to memory address |
| 1652 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018d8, 8), (const, 0x5a, 1)` | Store value to memory address |
| 1653 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018e0, 8), (const, 0x5b, 1)` | Store value to memory address |
| 1654 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018e8, 8), (const, 0x5c, 1)` | Store value to memory address |
| 1655 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018f0, 8), (const, 0x5d, 1)` | Store value to memory address |
| 1656 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018f8, 8), (const, 0x5e, 1)` | Store value to memory address |
| 1657 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001900, 8), (const, 0x5f, 1)` | Store value to memory address |
| 1658 | `0x38fb60` | **PTRADD** | `(unique, 0x10001908, 8)` | `(register, 0x4000, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1659 | `0x38fb60` | **PTRADD** | `(unique, 0x10001910, 8)` | `(register, 0x4000, 8), (const, 0x51, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1660 | `0x38fb60` | **PTRADD** | `(unique, 0x10001918, 8)` | `(register, 0x4000, 8), (const, 0x52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1661 | `0x38fb60` | **PTRADD** | `(unique, 0x10001920, 8)` | `(register, 0x4000, 8), (const, 0x53, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1662 | `0x38fb60` | **PTRADD** | `(unique, 0x10001928, 8)` | `(register, 0x4000, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1663 | `0x38fb60` | **PTRADD** | `(unique, 0x10001930, 8)` | `(register, 0x4000, 8), (const, 0x55, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1664 | `0x38fb60` | **PTRADD** | `(unique, 0x10001938, 8)` | `(register, 0x4000, 8), (const, 0x56, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1665 | `0x38fb60` | **PTRADD** | `(unique, 0x10001940, 8)` | `(register, 0x4000, 8), (const, 0x57, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1666 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001910, 8), (const, 0x51, 1)` | Store value to memory address |
| 1667 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001918, 8), (const, 0x52, 1)` | Store value to memory address |
| 1668 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001920, 8), (const, 0x53, 1)` | Store value to memory address |
| 1669 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001928, 8), (const, 0x54, 1)` | Store value to memory address |
| 1670 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001930, 8), (const, 0x55, 1)` | Store value to memory address |
| 1671 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001938, 8), (const, 0x56, 1)` | Store value to memory address |
| 1672 | `0x38fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001940, 8), (const, 0x57, 1)` | Store value to memory address |
| 1673 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001948, 8), (const, 0xa8, 1)` | Store value to memory address |
| 1674 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001988, 8), (const, 0xa0, 1)` | Store value to memory address |
| 1675 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019c8, 8), (const, 0xb8, 1)` | Store value to memory address |
| 1676 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a08, 8), (const, 0xb0, 1)` | Store value to memory address |
| 1677 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001948, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1678 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001950, 8)` | `(register, 0x4000, 8), (const, 0xa9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1679 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001958, 8)` | `(register, 0x4000, 8), (const, 0xaa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1680 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001960, 8)` | `(register, 0x4000, 8), (const, 0xab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1681 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001968, 8)` | `(register, 0x4000, 8), (const, 0xac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1682 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001970, 8)` | `(register, 0x4000, 8), (const, 0xad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1683 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001978, 8)` | `(register, 0x4000, 8), (const, 0xae, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1684 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001980, 8)` | `(register, 0x4000, 8), (const, 0xaf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1685 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001950, 8), (const, 0xa9, 1)` | Store value to memory address |
| 1686 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001958, 8), (const, 0xaa, 1)` | Store value to memory address |
| 1687 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001960, 8), (const, 0xab, 1)` | Store value to memory address |
| 1688 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001968, 8), (const, 0xac, 1)` | Store value to memory address |
| 1689 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001970, 8), (const, 0xad, 1)` | Store value to memory address |
| 1690 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001978, 8), (const, 0xae, 1)` | Store value to memory address |
| 1691 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001980, 8), (const, 0xaf, 1)` | Store value to memory address |
| 1692 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001988, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1693 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001990, 8)` | `(register, 0x4000, 8), (const, 0xa1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1694 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001998, 8)` | `(register, 0x4000, 8), (const, 0xa2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1695 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019a0, 8)` | `(register, 0x4000, 8), (const, 0xa3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1696 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019a8, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1697 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019b0, 8)` | `(register, 0x4000, 8), (const, 0xa5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1698 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019b8, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1699 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019c0, 8)` | `(register, 0x4000, 8), (const, 0xa7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1700 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001990, 8), (const, 0xa1, 1)` | Store value to memory address |
| 1701 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001998, 8), (const, 0xa2, 1)` | Store value to memory address |
| 1702 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019a0, 8), (const, 0xa3, 1)` | Store value to memory address |
| 1703 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019a8, 8), (const, 0xa4, 1)` | Store value to memory address |
| 1704 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b0, 8), (const, 0xa5, 1)` | Store value to memory address |
| 1705 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b8, 8), (const, 0xa6, 1)` | Store value to memory address |
| 1706 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019c0, 8), (const, 0xa7, 1)` | Store value to memory address |
| 1707 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019c8, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1708 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019d0, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1709 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019d8, 8)` | `(register, 0x4000, 8), (const, 0xba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1710 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019e0, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1711 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019e8, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019f0, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1713 | `0x38fb6c` | **PTRADD** | `(unique, 0x100019f8, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1714 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001a00, 8)` | `(register, 0x4000, 8), (const, 0xbf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1715 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019d0, 8), (const, 0xb9, 1)` | Store value to memory address |
| 1716 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019d8, 8), (const, 0xba, 1)` | Store value to memory address |
| 1717 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019e0, 8), (const, 0xbb, 1)` | Store value to memory address |
| 1718 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019e8, 8), (const, 0xbc, 1)` | Store value to memory address |
| 1719 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019f0, 8), (const, 0xbd, 1)` | Store value to memory address |
| 1720 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019f8, 8), (const, 0xbe, 1)` | Store value to memory address |
| 1721 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a00, 8), (const, 0xbf, 1)` | Store value to memory address |
| 1722 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001a08, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1723 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001a10, 8)` | `(register, 0x4000, 8), (const, 0xb1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001a18, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1725 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001a20, 8)` | `(register, 0x4000, 8), (const, 0xb3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1726 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001a28, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1727 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001a30, 8)` | `(register, 0x4000, 8), (const, 0xb5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001a38, 8)` | `(register, 0x4000, 8), (const, 0xb6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1729 | `0x38fb6c` | **PTRADD** | `(unique, 0x10001a40, 8)` | `(register, 0x4000, 8), (const, 0xb7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1730 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a10, 8), (const, 0xb1, 1)` | Store value to memory address |
| 1731 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a18, 8), (const, 0xb2, 1)` | Store value to memory address |
| 1732 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a20, 8), (const, 0xb3, 1)` | Store value to memory address |
| 1733 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a28, 8), (const, 0xb4, 1)` | Store value to memory address |
| 1734 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a30, 8), (const, 0xb5, 1)` | Store value to memory address |
| 1735 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a38, 8), (const, 0xb6, 1)` | Store value to memory address |
| 1736 | `0x38fb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a40, 8), (const, 0xb7, 1)` | Store value to memory address |
| 1737 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a48, 8), (const, 0x68, 1)` | Store value to memory address |
| 1738 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a88, 8), (const, 0x60, 1)` | Store value to memory address |
| 1739 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ac8, 8), (const, 0x78, 1)` | Store value to memory address |
| 1740 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b08, 8), (const, 0x70, 1)` | Store value to memory address |
| 1741 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a48, 8)` | `(register, 0x4000, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1742 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a50, 8)` | `(register, 0x4000, 8), (const, 0x69, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1743 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a58, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1744 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a60, 8)` | `(register, 0x4000, 8), (const, 0x6b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1745 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a68, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1746 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a70, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1747 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a78, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1748 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a80, 8)` | `(register, 0x4000, 8), (const, 0x6f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1749 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a50, 8), (const, 0x69, 1)` | Store value to memory address |
| 1750 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a58, 8), (const, 0x6a, 1)` | Store value to memory address |
| 1751 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a60, 8), (const, 0x6b, 1)` | Store value to memory address |
| 1752 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a68, 8), (const, 0x6c, 1)` | Store value to memory address |
| 1753 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a70, 8), (const, 0x6d, 1)` | Store value to memory address |
| 1754 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a78, 8), (const, 0x6e, 1)` | Store value to memory address |
| 1755 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a80, 8), (const, 0x6f, 1)` | Store value to memory address |
| 1756 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a88, 8)` | `(register, 0x4000, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1757 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a90, 8)` | `(register, 0x4000, 8), (const, 0x61, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1758 | `0x38fb74` | **PTRADD** | `(unique, 0x10001a98, 8)` | `(register, 0x4000, 8), (const, 0x62, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1759 | `0x38fb74` | **PTRADD** | `(unique, 0x10001aa0, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1760 | `0x38fb74` | **PTRADD** | `(unique, 0x10001aa8, 8)` | `(register, 0x4000, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1761 | `0x38fb74` | **PTRADD** | `(unique, 0x10001ab0, 8)` | `(register, 0x4000, 8), (const, 0x65, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1762 | `0x38fb74` | **PTRADD** | `(unique, 0x10001ab8, 8)` | `(register, 0x4000, 8), (const, 0x66, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1763 | `0x38fb74` | **PTRADD** | `(unique, 0x10001ac0, 8)` | `(register, 0x4000, 8), (const, 0x67, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1764 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a90, 8), (const, 0x61, 1)` | Store value to memory address |
| 1765 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a98, 8), (const, 0x62, 1)` | Store value to memory address |
| 1766 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aa0, 8), (const, 0x63, 1)` | Store value to memory address |
| 1767 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aa8, 8), (const, 0x64, 1)` | Store value to memory address |
| 1768 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ab0, 8), (const, 0x65, 1)` | Store value to memory address |
| 1769 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ab8, 8), (const, 0x66, 1)` | Store value to memory address |
| 1770 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ac0, 8), (const, 0x67, 1)` | Store value to memory address |
| 1771 | `0x38fb74` | **PTRADD** | `(unique, 0x10001ac8, 8)` | `(register, 0x4000, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1772 | `0x38fb74` | **PTRADD** | `(unique, 0x10001ad0, 8)` | `(register, 0x4000, 8), (const, 0x79, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1773 | `0x38fb74` | **PTRADD** | `(unique, 0x10001ad8, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1774 | `0x38fb74` | **PTRADD** | `(unique, 0x10001ae0, 8)` | `(register, 0x4000, 8), (const, 0x7b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1775 | `0x38fb74` | **PTRADD** | `(unique, 0x10001ae8, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1776 | `0x38fb74` | **PTRADD** | `(unique, 0x10001af0, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1777 | `0x38fb74` | **PTRADD** | `(unique, 0x10001af8, 8)` | `(register, 0x4000, 8), (const, 0x7e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1778 | `0x38fb74` | **PTRADD** | `(unique, 0x10001b00, 8)` | `(register, 0x4000, 8), (const, 0x7f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1779 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad0, 8), (const, 0x79, 1)` | Store value to memory address |
| 1780 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad8, 8), (const, 0x7a, 1)` | Store value to memory address |
| 1781 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ae0, 8), (const, 0x7b, 1)` | Store value to memory address |
| 1782 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ae8, 8), (const, 0x7c, 1)` | Store value to memory address |
| 1783 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001af0, 8), (const, 0x7d, 1)` | Store value to memory address |
| 1784 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001af8, 8), (const, 0x7e, 1)` | Store value to memory address |
| 1785 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b00, 8), (const, 0x7f, 1)` | Store value to memory address |
| 1786 | `0x38fb74` | **PTRADD** | `(unique, 0x10001b08, 8)` | `(register, 0x4000, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1787 | `0x38fb74` | **PTRADD** | `(unique, 0x10001b10, 8)` | `(register, 0x4000, 8), (const, 0x71, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1788 | `0x38fb74` | **PTRADD** | `(unique, 0x10001b18, 8)` | `(register, 0x4000, 8), (const, 0x72, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1789 | `0x38fb74` | **PTRADD** | `(unique, 0x10001b20, 8)` | `(register, 0x4000, 8), (const, 0x73, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1790 | `0x38fb74` | **PTRADD** | `(unique, 0x10001b28, 8)` | `(register, 0x4000, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1791 | `0x38fb74` | **PTRADD** | `(unique, 0x10001b30, 8)` | `(register, 0x4000, 8), (const, 0x75, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1792 | `0x38fb74` | **PTRADD** | `(unique, 0x10001b38, 8)` | `(register, 0x4000, 8), (const, 0x76, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1793 | `0x38fb74` | **PTRADD** | `(unique, 0x10001b40, 8)` | `(register, 0x4000, 8), (const, 0x77, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1794 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b10, 8), (const, 0x71, 1)` | Store value to memory address |
| 1795 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b18, 8), (const, 0x72, 1)` | Store value to memory address |
| 1796 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b20, 8), (const, 0x73, 1)` | Store value to memory address |
| 1797 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b28, 8), (const, 0x74, 1)` | Store value to memory address |
| 1798 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b30, 8), (const, 0x75, 1)` | Store value to memory address |
| 1799 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b38, 8), (const, 0x76, 1)` | Store value to memory address |
| 1800 | `0x38fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b40, 8), (const, 0x77, 1)` | Store value to memory address |
| 1801 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b48, 8), (const, 0x88, 1)` | Store value to memory address |
| 1802 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b88, 8), (const, 0x80, 1)` | Store value to memory address |
| 1803 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bc8, 8), (const, 0x98, 1)` | Store value to memory address |
| 1804 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c08, 8), (const, 0x90, 1)` | Store value to memory address |
| 1805 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b48, 8)` | `(register, 0x4000, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1806 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b50, 8)` | `(register, 0x4000, 8), (const, 0x89, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1807 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b58, 8)` | `(register, 0x4000, 8), (const, 0x8a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1808 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b60, 8)` | `(register, 0x4000, 8), (const, 0x8b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1809 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b68, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1810 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b70, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1811 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b78, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1812 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b80, 8)` | `(register, 0x4000, 8), (const, 0x8f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1813 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b50, 8), (const, 0x89, 1)` | Store value to memory address |
| 1814 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b58, 8), (const, 0x8a, 1)` | Store value to memory address |
| 1815 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b60, 8), (const, 0x8b, 1)` | Store value to memory address |
| 1816 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b68, 8), (const, 0x8c, 1)` | Store value to memory address |
| 1817 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b70, 8), (const, 0x8d, 1)` | Store value to memory address |
| 1818 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b78, 8), (const, 0x8e, 1)` | Store value to memory address |
| 1819 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b80, 8), (const, 0x8f, 1)` | Store value to memory address |
| 1820 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b88, 8)` | `(register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1821 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b90, 8)` | `(register, 0x4000, 8), (const, 0x81, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1822 | `0x38fb78` | **PTRADD** | `(unique, 0x10001b98, 8)` | `(register, 0x4000, 8), (const, 0x82, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1823 | `0x38fb78` | **PTRADD** | `(unique, 0x10001ba0, 8)` | `(register, 0x4000, 8), (const, 0x83, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1824 | `0x38fb78` | **PTRADD** | `(unique, 0x10001ba8, 8)` | `(register, 0x4000, 8), (const, 0x84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1825 | `0x38fb78` | **PTRADD** | `(unique, 0x10001bb0, 8)` | `(register, 0x4000, 8), (const, 0x85, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1826 | `0x38fb78` | **PTRADD** | `(unique, 0x10001bb8, 8)` | `(register, 0x4000, 8), (const, 0x86, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1827 | `0x38fb78` | **PTRADD** | `(unique, 0x10001bc0, 8)` | `(register, 0x4000, 8), (const, 0x87, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1828 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b90, 8), (const, 0x81, 1)` | Store value to memory address |
| 1829 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b98, 8), (const, 0x82, 1)` | Store value to memory address |
| 1830 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ba0, 8), (const, 0x83, 1)` | Store value to memory address |
| 1831 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ba8, 8), (const, 0x84, 1)` | Store value to memory address |
| 1832 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bb0, 8), (const, 0x85, 1)` | Store value to memory address |
| 1833 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bb8, 8), (const, 0x86, 1)` | Store value to memory address |
| 1834 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bc0, 8), (const, 0x87, 1)` | Store value to memory address |
| 1835 | `0x38fb78` | **PTRADD** | `(unique, 0x10001bc8, 8)` | `(register, 0x4000, 8), (const, 0x98, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1836 | `0x38fb78` | **PTRADD** | `(unique, 0x10001bd0, 8)` | `(register, 0x4000, 8), (const, 0x99, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1837 | `0x38fb78` | **PTRADD** | `(unique, 0x10001bd8, 8)` | `(register, 0x4000, 8), (const, 0x9a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1838 | `0x38fb78` | **PTRADD** | `(unique, 0x10001be0, 8)` | `(register, 0x4000, 8), (const, 0x9b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1839 | `0x38fb78` | **PTRADD** | `(unique, 0x10001be8, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1840 | `0x38fb78` | **PTRADD** | `(unique, 0x10001bf0, 8)` | `(register, 0x4000, 8), (const, 0x9d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1841 | `0x38fb78` | **PTRADD** | `(unique, 0x10001bf8, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1842 | `0x38fb78` | **PTRADD** | `(unique, 0x10001c00, 8)` | `(register, 0x4000, 8), (const, 0x9f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1843 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bd0, 8), (const, 0x99, 1)` | Store value to memory address |
| 1844 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bd8, 8), (const, 0x9a, 1)` | Store value to memory address |
| 1845 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001be0, 8), (const, 0x9b, 1)` | Store value to memory address |
| 1846 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001be8, 8), (const, 0x9c, 1)` | Store value to memory address |
| 1847 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bf0, 8), (const, 0x9d, 1)` | Store value to memory address |
| 1848 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bf8, 8), (const, 0x9e, 1)` | Store value to memory address |
| 1849 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c00, 8), (const, 0x9f, 1)` | Store value to memory address |
| 1850 | `0x38fb78` | **PTRADD** | `(unique, 0x10001c08, 8)` | `(register, 0x4000, 8), (const, 0x90, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1851 | `0x38fb78` | **PTRADD** | `(unique, 0x10001c10, 8)` | `(register, 0x4000, 8), (const, 0x91, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1852 | `0x38fb78` | **PTRADD** | `(unique, 0x10001c18, 8)` | `(register, 0x4000, 8), (const, 0x92, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1853 | `0x38fb78` | **PTRADD** | `(unique, 0x10001c20, 8)` | `(register, 0x4000, 8), (const, 0x93, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1854 | `0x38fb78` | **PTRADD** | `(unique, 0x10001c28, 8)` | `(register, 0x4000, 8), (const, 0x94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1855 | `0x38fb78` | **PTRADD** | `(unique, 0x10001c30, 8)` | `(register, 0x4000, 8), (const, 0x95, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1856 | `0x38fb78` | **PTRADD** | `(unique, 0x10001c38, 8)` | `(register, 0x4000, 8), (const, 0x96, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1857 | `0x38fb78` | **PTRADD** | `(unique, 0x10001c40, 8)` | `(register, 0x4000, 8), (const, 0x97, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1858 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c10, 8), (const, 0x91, 1)` | Store value to memory address |
| 1859 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c18, 8), (const, 0x92, 1)` | Store value to memory address |
| 1860 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c20, 8), (const, 0x93, 1)` | Store value to memory address |
| 1861 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c28, 8), (const, 0x94, 1)` | Store value to memory address |
| 1862 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c30, 8), (const, 0x95, 1)` | Store value to memory address |
| 1863 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c38, 8), (const, 0x96, 1)` | Store value to memory address |
| 1864 | `0x38fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c40, 8), (const, 0x97, 1)` | Store value to memory address |
| 1865 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c48, 8), (const, 0xc8, 1)` | Store value to memory address |
| 1866 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c88, 8), (const, 0xc0, 1)` | Store value to memory address |
| 1867 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cc8, 8), (const, 0xd8, 1)` | Store value to memory address |
| 1868 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d08, 8), (const, 0xd0, 1)` | Store value to memory address |
| 1869 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c48, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1870 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c50, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1871 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c58, 8)` | `(register, 0x4000, 8), (const, 0xca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1872 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c60, 8)` | `(register, 0x4000, 8), (const, 0xcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1873 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c68, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1874 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c70, 8)` | `(register, 0x4000, 8), (const, 0xcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1875 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c78, 8)` | `(register, 0x4000, 8), (const, 0xce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1876 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c80, 8)` | `(register, 0x4000, 8), (const, 0xcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1877 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c50, 8), (const, 0xc9, 1)` | Store value to memory address |
| 1878 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c58, 8), (const, 0xca, 1)` | Store value to memory address |
| 1879 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c60, 8), (const, 0xcb, 1)` | Store value to memory address |
| 1880 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c68, 8), (const, 0xcc, 1)` | Store value to memory address |
| 1881 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c70, 8), (const, 0xcd, 1)` | Store value to memory address |
| 1882 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c78, 8), (const, 0xce, 1)` | Store value to memory address |
| 1883 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c80, 8), (const, 0xcf, 1)` | Store value to memory address |
| 1884 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c88, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1885 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c90, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1886 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001c98, 8)` | `(register, 0x4000, 8), (const, 0xc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1887 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001ca0, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1888 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001ca8, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1889 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001cb0, 8)` | `(register, 0x4000, 8), (const, 0xc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1890 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001cb8, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1891 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001cc0, 8)` | `(register, 0x4000, 8), (const, 0xc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1892 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c90, 8), (const, 0xc1, 1)` | Store value to memory address |
| 1893 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c98, 8), (const, 0xc2, 1)` | Store value to memory address |
| 1894 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ca0, 8), (const, 0xc3, 1)` | Store value to memory address |
| 1895 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ca8, 8), (const, 0xc4, 1)` | Store value to memory address |
| 1896 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cb0, 8), (const, 0xc5, 1)` | Store value to memory address |
| 1897 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cb8, 8), (const, 0xc6, 1)` | Store value to memory address |
| 1898 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cc0, 8), (const, 0xc7, 1)` | Store value to memory address |
| 1899 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001cc8, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1900 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001cd0, 8)` | `(register, 0x4000, 8), (const, 0xd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1901 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001cd8, 8)` | `(register, 0x4000, 8), (const, 0xda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1902 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001ce0, 8)` | `(register, 0x4000, 8), (const, 0xdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1903 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001ce8, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1904 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001cf0, 8)` | `(register, 0x4000, 8), (const, 0xdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1905 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001cf8, 8)` | `(register, 0x4000, 8), (const, 0xde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1906 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001d00, 8)` | `(register, 0x4000, 8), (const, 0xdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1907 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cd0, 8), (const, 0xd9, 1)` | Store value to memory address |
| 1908 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cd8, 8), (const, 0xda, 1)` | Store value to memory address |
| 1909 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ce0, 8), (const, 0xdb, 1)` | Store value to memory address |
| 1910 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ce8, 8), (const, 0xdc, 1)` | Store value to memory address |
| 1911 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cf0, 8), (const, 0xdd, 1)` | Store value to memory address |
| 1912 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cf8, 8), (const, 0xde, 1)` | Store value to memory address |
| 1913 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d00, 8), (const, 0xdf, 1)` | Store value to memory address |
| 1914 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001d08, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1915 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001d10, 8)` | `(register, 0x4000, 8), (const, 0xd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1916 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001d18, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1917 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001d20, 8)` | `(register, 0x4000, 8), (const, 0xd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1918 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001d28, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1919 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001d30, 8)` | `(register, 0x4000, 8), (const, 0xd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1920 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001d38, 8)` | `(register, 0x4000, 8), (const, 0xd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1921 | `0x38fb7c` | **PTRADD** | `(unique, 0x10001d40, 8)` | `(register, 0x4000, 8), (const, 0xd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1922 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d10, 8), (const, 0xd1, 1)` | Store value to memory address |
| 1923 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d18, 8), (const, 0xd2, 1)` | Store value to memory address |
| 1924 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d20, 8), (const, 0xd3, 1)` | Store value to memory address |
| 1925 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d28, 8), (const, 0xd4, 1)` | Store value to memory address |
| 1926 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d30, 8), (const, 0xd5, 1)` | Store value to memory address |
| 1927 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d38, 8), (const, 0xd6, 1)` | Store value to memory address |
| 1928 | `0x38fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d40, 8), (const, 0xd7, 1)` | Store value to memory address |
| 1929 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d48, 8), (const, 0xf8, 1)` | Store value to memory address |
| 1930 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d88, 8), (const, 0xf0, 1)` | Store value to memory address |
| 1931 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dc8, 8), (const, 0xe8, 1)` | Store value to memory address |
| 1932 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e08, 8), (const, 0xe0, 1)` | Store value to memory address |
| 1933 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d48, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1934 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d50, 8)` | `(register, 0x4000, 8), (const, 0xf9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1935 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d58, 8)` | `(register, 0x4000, 8), (const, 0xfa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1936 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d60, 8)` | `(register, 0x4000, 8), (const, 0xfb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1937 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d68, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1938 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d70, 8)` | `(register, 0x4000, 8), (const, 0xfd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1939 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d78, 8)` | `(register, 0x4000, 8), (const, 0xfe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1940 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d80, 8)` | `(register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1941 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d50, 8), (const, 0xf9, 1)` | Store value to memory address |
| 1942 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d58, 8), (const, 0xfa, 1)` | Store value to memory address |
| 1943 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d60, 8), (const, 0xfb, 1)` | Store value to memory address |
| 1944 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d68, 8), (const, 0xfc, 1)` | Store value to memory address |
| 1945 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d70, 8), (const, 0xfd, 1)` | Store value to memory address |
| 1946 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d78, 8), (const, 0xfe, 1)` | Store value to memory address |
| 1947 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d80, 8), (const, 0xff, 1)` | Store value to memory address |
| 1948 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d88, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1949 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d90, 8)` | `(register, 0x4000, 8), (const, 0xf1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1950 | `0x38fb80` | **PTRADD** | `(unique, 0x10001d98, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1951 | `0x38fb80` | **PTRADD** | `(unique, 0x10001da0, 8)` | `(register, 0x4000, 8), (const, 0xf3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1952 | `0x38fb80` | **PTRADD** | `(unique, 0x10001da8, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1953 | `0x38fb80` | **PTRADD** | `(unique, 0x10001db0, 8)` | `(register, 0x4000, 8), (const, 0xf5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1954 | `0x38fb80` | **PTRADD** | `(unique, 0x10001db8, 8)` | `(register, 0x4000, 8), (const, 0xf6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1955 | `0x38fb80` | **PTRADD** | `(unique, 0x10001dc0, 8)` | `(register, 0x4000, 8), (const, 0xf7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1956 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d90, 8), (const, 0xf1, 1)` | Store value to memory address |
| 1957 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d98, 8), (const, 0xf2, 1)` | Store value to memory address |
| 1958 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001da0, 8), (const, 0xf3, 1)` | Store value to memory address |
| 1959 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001da8, 8), (const, 0xf4, 1)` | Store value to memory address |
| 1960 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001db0, 8), (const, 0xf5, 1)` | Store value to memory address |
| 1961 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001db8, 8), (const, 0xf6, 1)` | Store value to memory address |
| 1962 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dc0, 8), (const, 0xf7, 1)` | Store value to memory address |
| 1963 | `0x38fb80` | **PTRADD** | `(unique, 0x10001dc8, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1964 | `0x38fb80` | **PTRADD** | `(unique, 0x10001dd0, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1965 | `0x38fb80` | **PTRADD** | `(unique, 0x10001dd8, 8)` | `(register, 0x4000, 8), (const, 0xea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1966 | `0x38fb80` | **PTRADD** | `(unique, 0x10001de0, 8)` | `(register, 0x4000, 8), (const, 0xeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1967 | `0x38fb80` | **PTRADD** | `(unique, 0x10001de8, 8)` | `(register, 0x4000, 8), (const, 0xec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1968 | `0x38fb80` | **PTRADD** | `(unique, 0x10001df0, 8)` | `(register, 0x4000, 8), (const, 0xed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1969 | `0x38fb80` | **PTRADD** | `(unique, 0x10001df8, 8)` | `(register, 0x4000, 8), (const, 0xee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1970 | `0x38fb80` | **PTRADD** | `(unique, 0x10001e00, 8)` | `(register, 0x4000, 8), (const, 0xef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1971 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dd0, 8), (const, 0xe9, 1)` | Store value to memory address |
| 1972 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dd8, 8), (const, 0xea, 1)` | Store value to memory address |
| 1973 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001de0, 8), (const, 0xeb, 1)` | Store value to memory address |
| 1974 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001de8, 8), (const, 0xec, 1)` | Store value to memory address |
| 1975 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001df0, 8), (const, 0xed, 1)` | Store value to memory address |
| 1976 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001df8, 8), (const, 0xee, 1)` | Store value to memory address |
| 1977 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e00, 8), (const, 0xef, 1)` | Store value to memory address |
| 1978 | `0x38fb80` | **PTRADD** | `(unique, 0x10001e08, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1979 | `0x38fb80` | **PTRADD** | `(unique, 0x10001e10, 8)` | `(register, 0x4000, 8), (const, 0xe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1980 | `0x38fb80` | **PTRADD** | `(unique, 0x10001e18, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1981 | `0x38fb80` | **PTRADD** | `(unique, 0x10001e20, 8)` | `(register, 0x4000, 8), (const, 0xe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1982 | `0x38fb80` | **PTRADD** | `(unique, 0x10001e28, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1983 | `0x38fb80` | **PTRADD** | `(unique, 0x10001e30, 8)` | `(register, 0x4000, 8), (const, 0xe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1984 | `0x38fb80` | **PTRADD** | `(unique, 0x10001e38, 8)` | `(register, 0x4000, 8), (const, 0xe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1985 | `0x38fb80` | **PTRADD** | `(unique, 0x10001e40, 8)` | `(register, 0x4000, 8), (const, 0xe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1986 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e10, 8), (const, 0xe1, 1)` | Store value to memory address |
| 1987 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e18, 8), (const, 0xe2, 1)` | Store value to memory address |
| 1988 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e20, 8), (const, 0xe3, 1)` | Store value to memory address |
| 1989 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e28, 8), (const, 0xe4, 1)` | Store value to memory address |
| 1990 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e30, 8), (const, 0xe5, 1)` | Store value to memory address |
| 1991 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e38, 8), (const, 0xe6, 1)` | Store value to memory address |
| 1992 | `0x38fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e40, 8), (const, 0xe7, 1)` | Store value to memory address |
| 1993 | `0x38fb84` | **BRANCH** | `` | `(ram, 0x38fc2c, 1)` | Unconditional jump to target address |
| 1994 | `0x38fb88` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1995 | `0x38fb8c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x53700, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x38fb98` | **CALL** | `` | `(ram, 0x38fc98, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1997 | `0x38fb9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1998 | `0x38fb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x38fba0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x600080, 4)` | Bitwise AND |
| 2000 | `0x38fba4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2001 | `0x38fba4` | **CBRANCH** | `` | `(ram, 0x38fc2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2002 | `0x38fba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8)` | Load value from memory address |
| 2003 | `0x38fba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x38fba8` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x38fbc0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 2006 | `0x38fbcc` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x4202a05f20000000, 8), (register, 0x5000, 8)` | Floating-point division |
| 2007 | `0x38fbd0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 2008 | `0x38fbd4` | **TRUNC** | `(unique, 0x10001e92, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 2009 | `0x38fbd4` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10001e92, 8)` | Type cast without changing bit representation |
| 2010 | `0x38fbd8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than-or-equal |
| 2011 | `0x38fbdc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2012 | `0x38fbdc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2013 | `0x38fbdc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2014 | `0x38fbdc` | **CBRANCH** | `` | `(ram, 0x38fbe0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2015 | `0x38fbdc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2016 | `0x38fbdc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2017 | `0x38fbdc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2018 | `0x38fbdc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 8)` | Test whether floating-point value is NaN |
| 2019 | `0x38fbdc` | **CBRANCH** | `` | `(ram, 0x38fbe0, 1), (unique, 0x100004ae, 1)` | Conditional branch based on boolean condition |
| 2020 | `0x38fbdc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than |
| 2021 | `0x38fbdc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point equality comparison |
| 2022 | `0x38fbdc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2023 | `0x38fbdc` | **BOOL_NEGATE** | `(unique, 0x100004ae, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 2024 | `0x38fbe0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2025 | `0x38fbe0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x38fbe0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x38fbe0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x38fbe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x38fbe8` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 2030 | `0x38fbe8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100004b0, 1)` | Conditional branch based on boolean condition |
| 2031 | `0x38fbe8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2032 | `0x38fbe8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x38fbe8` | **BOOL_AND** | `(unique, 0x100004b0, 1)` | `(unique, 0x100004b1, 1), (unique, 0x4200, 1)` | Boolean AND |
| 2034 | `0x38fbe8` | **BOOL_NEGATE** | `(unique, 0x100004b1, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 2035 | `0x38fbf4` | **CALL** | `` | `(ram, 0x38fc98, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 2036 | `0x38fbf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2037 | `0x38fbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x38fbfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2039 | `0x38fc04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2040 | `0x38fc04` | **CBRANCH** | `` | `(ram, 0x38fc5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2041 | `0x38fc08` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 2042 | `0x38fc0c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x4202a05f20000000, 8), (register, 0x5000, 8)` | Floating-point division |
| 2043 | `0x38fc10` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 2044 | `0x38fc14` | **TRUNC** | `(unique, 0x10001e9a, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 2045 | `0x38fc14` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10001e9a, 8)` | Type cast without changing bit representation |
| 2046 | `0x38fc18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than-or-equal |
| 2047 | `0x38fc1c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2048 | `0x38fc1c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2049 | `0x38fc1c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2050 | `0x38fc1c` | **CBRANCH** | `` | `(ram, 0x38fc20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2051 | `0x38fc1c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2052 | `0x38fc1c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2053 | `0x38fc1c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2054 | `0x38fc1c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 8)` | Test whether floating-point value is NaN |
| 2055 | `0x38fc1c` | **CBRANCH** | `` | `(ram, 0x38fc20, 1), (unique, 0x100004b8, 1)` | Conditional branch based on boolean condition |
| 2056 | `0x38fc1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than |
| 2057 | `0x38fc1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point equality comparison |
| 2058 | `0x38fc1c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2059 | `0x38fc1c` | **BOOL_NEGATE** | `(unique, 0x100004b8, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 2060 | `0x38fc20` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2061 | `0x38fc20` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x38fc20` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x38fc20` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x38fc24` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 2065 | `0x38fc24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100004ba, 1)` | Conditional branch based on boolean condition |
| 2066 | `0x38fc24` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2067 | `0x38fc24` | **BOOL_AND** | `(unique, 0x100004ba, 1)` | `(unique, 0x100004bb, 1), (unique, 0x4200, 1)` | Boolean AND |
| 2068 | `0x38fc24` | **BOOL_NEGATE** | `(unique, 0x100004bb, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 2069 | `0x38fc58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2070 | `0x38fc58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2071 | `0x38fc5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000625, 8)` | Load value from memory address |
| 2072 | `0x38fc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x38fc5c` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x38fc60` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x38fc94` | **CALL** | `` | `(ram, 0x38fc98, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 2076 | `0x38fc94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1665 | 8302 | 6637 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 1748 | 1750 | 2 |
| uVar1 | (unique, 0x10001e74, 4) | ? | — | 6029 | 8301 | 2272 |
| uVar1 | (unique, 0x10001e78, 4) | ? | — | 6029 | 8302 | 2273 |
| uVar1 | (unique, 0x10001e7c, 4) | ? | — | 6029 | 8303 | 2274 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 339 | 370 | 31 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 593 | 624 | 31 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 831 | 862 | 31 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1393 | 2911 | 1518 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1372 | 2915 | 1543 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1391 | 2911 | 1520 |
| uVar3 | (unique, 0x50400, 4) | ? | — | 1597 | 1748 | 151 |
| uVar3 | (unique, 0x10001e60, 4) | ? | — | 2915 | 8296 | 5381 |
| uVar3 | (unique, 0x10001e64, 4) | ? | — | 2915 | 8297 | 5382 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 1385 | 2088 | 703 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 2165 | 8305 | 6140 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 3685 | 6093 | 2408 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 2168 | 8304 | 6136 |
| bVar6 | (unique, 0x10001e80, 1) | ? | — | 6093 | 8304 | 2211 |
| bVar6 | (unique, 0x10001e81, 1) | ? | — | 6093 | 8305 | 2212 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 2171 | 3749 | 1578 |
| png_ptr | (register, 0x4000, 8) | ? | — | 80 | 6841 | 6761 |
| bit_depth | (register, 0x4008, 4) | ? | — | 104 | 104 | 0 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 1762 | 6030 | 4268 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 1683 | 6027 | 4344 |
| uVar24 | (register, 0x40c8, 4) | ? | — | 1748 | 6030 | 4282 |
| uVar24 | (register, 0x40c8, 4) | ? | — | 1669 | 6027 | 4358 |
| uVar24 | (register, 0x40c8, 4) | ? | — | 1660 | 8301 | 6641 |
| uVar24 | (register, 0x40c8, 4) | ? | — | 6025 | 6026 | 1 |
| uVar24 | (register, 0x40c8, 4) | ? | — | 1732 | 8303 | 6571 |
| dVar25 | (register, 0x5000, 8) | ? | — | 2110 | 2154 | 44 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1503 | 4994 | 3491 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1447 | 1460 | 13 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1824 | 1867 | 43 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1917 | 1960 | 43 |
| dVar25 | (register, 0x5000, 8) | ? | — | 162 | 206 | 44 |
| dVar25 | (register, 0x5000, 8) | ? | — | 290 | 302 | 12 |
| dVar25 | (register, 0x5000, 8) | ? | — | 415 | 458 | 43 |
| dVar25 | (register, 0x5000, 8) | ? | — | 544 | 556 | 12 |
| dVar25 | (register, 0x5000, 8) | ? | — | 652 | 695 | 43 |
| dVar25 | (register, 0x5000, 8) | ? | — | 782 | 794 | 12 |
| dVar25 | (register, 0x5100, 8) | ? | — | 1636 | 4994 | 3358 |
| dVar25 | (register, 0x5100, 8) | ? | — | 2060 | 4994 | 2934 |
| dVar25 | (register, 0x5100, 8) | ? | — | 1520 | 4994 | 3474 |
| dVar26 | (register, 0x5000, 8) | ? | — | 1495 | 8307 | 6812 |
| dVar26 | (register, 0x5000, 8) | ? | — | 1636 | 1637 | 1 |
| dVar26 | (register, 0x5000, 8) | ? | — | 301 | 304 | 3 |
| dVar26 | (register, 0x5000, 8) | ? | — | 555 | 558 | 3 |
| dVar26 | (register, 0x5000, 8) | ? | — | 793 | 796 | 3 |
| dVar26 | (register, 0x5020, 8) | ? | — | 2152 | 8306 | 6154 |
| dVar26 | (register, 0x5020, 8) | ? | — | 1859 | 8308 | 6449 |
| dVar26 | (register, 0x5020, 8) | ? | — | 1952 | 8309 | 6357 |
| dVar26 | (register, 0x5020, 8) | ? | — | 204 | 8310 | 8106 |
| dVar26 | (register, 0x5020, 8) | ? | — | 450 | 8313 | 7863 |
| dVar26 | (register, 0x5020, 8) | ? | — | 687 | 8316 | 7629 |
| ppVar16 | (register, 0x4000, 8) | ? | — | 1547 | 1553 | 6 |
| uVar17 | (unique, 0x24300, 4) | ? | — | 1342 | 6092 | 4750 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 2912 | 2976 | 64 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 2907 | 2978 | 71 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 2901 | 2980 | 79 |
| uVar17 | (unique, 0x4f200, 4) | ? | — | 1531 | 1729 | 198 |
| uVar17 | (unique, 0x10001e48, 4) | ? | — | 2901 | 8290 | 5389 |
| uVar17 | (unique, 0x10001e4c, 4) | ? | — | 2901 | 8291 | 5390 |
| uVar17 | (unique, 0x10001e50, 4) | ? | — | 2907 | 8292 | 5385 |
| uVar17 | (unique, 0x10001e54, 4) | ? | — | 2907 | 8293 | 5386 |
| uVar17 | (unique, 0x10001e58, 4) | ? | — | 2912 | 8294 | 5382 |
| uVar17 | (unique, 0x10001e5c, 4) | ? | — | 2912 | 8295 | 5383 |
| uVar17 | (unique, 0x10001e68, 4) | ? | — | 5926 | 8298 | 2372 |
| uVar17 | (unique, 0x10001e6c, 4) | ? | — | 5926 | 8299 | 2373 |
| uVar17 | (unique, 0x10001e70, 4) | ? | — | 5926 | 8300 | 2374 |
| uVar17 | (register, 0x4040, 4) | ? | — | 1306 | 5926 | 4620 |
| pVar18 | (unique, 0x3b200, 4) | ? | — | 1886 | 2906 | 1020 |
| pVar18 | (unique, 0x3b200, 4) | ? | — | 1881 | 2906 | 1025 |
| pVar18 | (unique, 0x3b200, 4) | ? | — | 1967 | 6088 | 4121 |
| pVar18 | (unique, 0x48f00, 4) | ? | — | 2058 | 6088 | 4030 |
| pVar18 | (register, 0x4018, 4) | ? | — | 2055 | 6088 | 4033 |
| pVar18 | (register, 0x4040, 4) | ? | — | 1867 | 2906 | 1039 |
| pVar18 | (register, 0x4040, 4) | ? | — | 1960 | 6088 | 4128 |
| pVar19 | (unique, 0x3c500, 1) | ? | — | 371 | 6098 | 5727 |
| pVar19 | (unique, 0x3c500, 1) | ? | — | 347 | 6098 | 5751 |
| pVar19 | (unique, 0x3c500, 1) | ? | — | 625 | 6101 | 5476 |
| pVar19 | (unique, 0x3c500, 1) | ? | — | 601 | 6101 | 5500 |
| pVar19 | (unique, 0x3c500, 1) | ? | — | 863 | 6105 | 5242 |
| pVar19 | (unique, 0x3c500, 1) | ? | — | 839 | 6105 | 5266 |
| pVar19 | (register, 0x4050, 1) | ? | — | 6096 | 6098 | 2 |
| pVar19 | (register, 0x4050, 1) | ? | — | 6099 | 6101 | 2 |
| pVar19 | (register, 0x4050, 1) | ? | — | 6103 | 6105 | 2 |
| uVar20 | (unique, 0x24300, 4) | ? | — | 1393 | 2161 | 768 |
| uVar20 | (unique, 0x3b200, 4) | ? | — | 1330 | 8297 | 6967 |
| uVar20 | (unique, 0x3b200, 4) | ? | — | 1328 | 2918 | 1590 |
| uVar20 | (unique, 0x79a00, 4) | ? | — | 1312 | 2918 | 1606 |
| uVar20 | (register, 0x4098, 4) | ? | — | 756 | 8317 | 7561 |
| uVar20 | (register, 0x40a8, 4) | ? | — | 518 | 8314 | 7796 |
| uVar20 | (register, 0x40b0, 4) | ? | — | 264 | 8311 | 8047 |
| uVar21 | (unique, 0x23700, 8) | ? | — | 1557 | 3855 | 2298 |
| uVar21 | (register, 0x4098, 8) | ? | — | 1557 | 6827 | 5270 |
| uVar21 | (register, 0x4098, 8) | ? | — | 1541 | 3855 | 2314 |
| iVar22 | (unique, 0x22f00, 4) | ? | — | 1708 | 6023 | 4315 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 474 | 2910 | 2436 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 467 | 2910 | 2443 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 702 | 6014 | 5312 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 2074 | 2078 | 4 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 126 | 130 | 4 |
| iVar22 | (unique, 0x48f00, 4) | ? | — | 1066 | 6014 | 4948 |
| iVar22 | (unique, 0x53700, 4) | ? | — | 100 | 5899 | 5799 |
| iVar22 | (register, 0x4040, 4) | ? | — | 458 | 2910 | 2452 |
| iVar22 | (register, 0x4040, 4) | ? | — | 695 | 6014 | 5319 |
| iVar22 | (register, 0x40a8, 4) | ? | — | 216 | 5899 | 5683 |
| iVar22 | (register, 0x40a8, 4) | ? | — | 2161 | 5898 | 3737 |
| iVar22 | (register, 0x40a8, 4) | ? | — | 2154 | 5898 | 3744 |
| iVar22 | (register, 0x40a8, 4) | ? | — | 5898 | 5902 | 4 |
| iVar22 | (register, 0x40a8, 4) | ? | — | 206 | 5899 | 5693 |
| iVar22 | (register, 0x40a8, 4) | ? | — | 5899 | 5900 | 1 |
| iVar22 | (register, 0x40a8, 4) | ? | — | 712 | 6014 | 5302 |
| iVar22 | (register, 0x40d8, 4) | ? | — | 1708 | 6102 | 4394 |
| iVar22 | (register, 0x40d8, 4) | ? | — | 6022 | 6023 | 1 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 352 | 3930 | 3578 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 606 | 3903 | 3297 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 844 | 3851 | 3007 |
| lVar23 | (register, 0x4098, 8) | ? | — | 831 | 6110 | 5279 |
| lVar23 | (register, 0x4098, 8) | ? | — | 748 | 3851 | 3103 |
| lVar23 | (register, 0x40a8, 8) | ? | — | 593 | 6108 | 5515 |
| lVar23 | (register, 0x40a8, 8) | ? | — | 510 | 3903 | 3393 |
| lVar23 | (register, 0x40b0, 8) | ? | — | 339 | 6106 | 5767 |
| lVar23 | (register, 0x40b0, 8) | ? | — | 252 | 3930 | 3678 |
| uVar8 | (unique, 0x50400, 4) | ? | — | 1678 | 1697 | 19 |
| uVar9 | (unique, 0x24900, 4) | ? | — | 1669 | 1671 | 2 |
| uVar9 | (unique, 0x50400, 4) | ? | — | 1757 | 1776 | 19 |
| uVar9 | (unique, 0x51400, 4) | ? | — | 1644 | 3561 | 1917 |
| uVar10 | (unique, 0x79a00, 4) | ? | — | 1527 | 1755 | 228 |
| bVar11 | (register, 0x100, 1) | ? | — | 1512 | 3094 | 1582 |
| bVar11 | (register, 0x100, 1) | ? | — | 1483 | 3094 | 1611 |
| bVar11 | (register, 0x100, 1) | ? | — | 1491 | 3094 | 1603 |
| bVar11 | (register, 0x100, 1) | ? | — | 1499 | 3094 | 1595 |
| bVar11 | (register, 0x100, 1) | ? | — | 1876 | 3091 | 1215 |
| bVar11 | (register, 0x100, 1) | ? | — | 1847 | 3091 | 1244 |
| bVar11 | (register, 0x100, 1) | ? | — | 1855 | 3091 | 1236 |
| bVar11 | (register, 0x100, 1) | ? | — | 1863 | 3091 | 1228 |
| bVar11 | (register, 0x100, 1) | ? | — | 1962 | 3076 | 1114 |
| bVar11 | (register, 0x100, 1) | ? | — | 1940 | 3076 | 1136 |
| bVar11 | (register, 0x100, 1) | ? | — | 1948 | 3076 | 1128 |
| bVar11 | (register, 0x100, 1) | ? | — | 1956 | 3076 | 1120 |
| bVar11 | (register, 0x100, 1) | ? | — | 462 | 3101 | 2639 |
| bVar11 | (register, 0x100, 1) | ? | — | 438 | 3101 | 2663 |
| bVar11 | (register, 0x100, 1) | ? | — | 446 | 3101 | 2655 |
| bVar11 | (register, 0x100, 1) | ? | — | 454 | 3101 | 2647 |
| bVar11 | (register, 0x100, 1) | ? | — | 697 | 3086 | 2389 |
| bVar11 | (register, 0x100, 1) | ? | — | 675 | 3086 | 2411 |
| bVar11 | (register, 0x100, 1) | ? | — | 683 | 3086 | 2403 |
| bVar11 | (register, 0x100, 1) | ? | — | 691 | 3086 | 2395 |
| bVar12 | (register, 0x101, 1) | ? | — | 3147 | 6735 | 3588 |
| bVar12 | (register, 0x101, 1) | ? | — | 1485 | 3147 | 1662 |
| bVar12 | (register, 0x101, 1) | ? | — | 1492 | 3147 | 1655 |
| bVar12 | (register, 0x101, 1) | ? | — | 1500 | 3147 | 1647 |
| bVar12 | (register, 0x101, 1) | ? | — | 3144 | 6785 | 3641 |
| bVar12 | (register, 0x101, 1) | ? | — | 1849 | 3144 | 1295 |
| bVar12 | (register, 0x101, 1) | ? | — | 1856 | 3144 | 1288 |
| bVar12 | (register, 0x101, 1) | ? | — | 1864 | 3144 | 1280 |
| bVar12 | (register, 0x101, 1) | ? | — | 3129 | 6795 | 3666 |
| bVar12 | (register, 0x101, 1) | ? | — | 1942 | 3129 | 1187 |
| bVar12 | (register, 0x101, 1) | ? | — | 1949 | 3129 | 1180 |
| bVar12 | (register, 0x101, 1) | ? | — | 1957 | 3129 | 1172 |
| bVar12 | (register, 0x101, 1) | ? | — | 3154 | 6748 | 3594 |
| bVar12 | (register, 0x101, 1) | ? | — | 440 | 3154 | 2714 |
| bVar12 | (register, 0x101, 1) | ? | — | 447 | 3154 | 2707 |
| bVar12 | (register, 0x101, 1) | ? | — | 455 | 3154 | 2699 |
| bVar12 | (register, 0x101, 1) | ? | — | 3139 | 6770 | 3631 |
| bVar12 | (register, 0x101, 1) | ? | — | 677 | 3139 | 2462 |
| bVar12 | (register, 0x101, 1) | ? | — | 684 | 3139 | 2455 |
| bVar12 | (register, 0x101, 1) | ? | — | 692 | 3139 | 2447 |
| bVar13 | (register, 0x103, 1) | ? | — | 1512 | 3253 | 1741 |
| bVar13 | (register, 0x103, 1) | ? | — | 1489 | 3253 | 1764 |
| bVar13 | (register, 0x103, 1) | ? | — | 1494 | 3253 | 1759 |
| bVar13 | (register, 0x103, 1) | ? | — | 1502 | 3253 | 1751 |
| bVar13 | (register, 0x103, 1) | ? | — | 1876 | 3250 | 1374 |
| bVar13 | (register, 0x103, 1) | ? | — | 1853 | 3250 | 1397 |
| bVar13 | (register, 0x103, 1) | ? | — | 1858 | 3250 | 1392 |
| bVar13 | (register, 0x103, 1) | ? | — | 1866 | 3250 | 1384 |
| bVar13 | (register, 0x103, 1) | ? | — | 1962 | 3235 | 1273 |
| bVar13 | (register, 0x103, 1) | ? | — | 1946 | 3235 | 1289 |
| bVar13 | (register, 0x103, 1) | ? | — | 1951 | 3235 | 1284 |
| bVar13 | (register, 0x103, 1) | ? | — | 1959 | 3235 | 1276 |
| bVar13 | (register, 0x103, 1) | ? | — | 462 | 3260 | 2798 |
| bVar13 | (register, 0x103, 1) | ? | — | 444 | 3260 | 2816 |
| bVar13 | (register, 0x103, 1) | ? | — | 449 | 3260 | 2811 |
| bVar13 | (register, 0x103, 1) | ? | — | 457 | 3260 | 2803 |
| bVar13 | (register, 0x103, 1) | ? | — | 697 | 3245 | 2548 |
| bVar13 | (register, 0x103, 1) | ? | — | 681 | 3245 | 2564 |
| bVar13 | (register, 0x103, 1) | ? | — | 686 | 3245 | 2559 |
| bVar13 | (register, 0x103, 1) | ? | — | 694 | 3245 | 2551 |
| ppVar14 | (register, 0x4000, 8) | ? | — | 212 | 7322 | 7110 |
| ppVar14 | (register, 0x4000, 8) | ? | — | 470 | 7802 | 7332 |
| ppVar14 | (register, 0x4000, 8) | ? | — | 708 | 8282 | 7574 |
| pppVar15 | (register, 0x4000, 8) | ? | — | 1539 | 6830 | 5291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| bit_depth | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10001e7c, 4) | 0x38f9e8 | COPY@0x38f9e8 |
| uVar3 | (unique, 0x3b200, 4) | 0x38f51c | INT_AND@0x38f520, INT_AND@0x38f97c |
| uVar3 | (unique, 0x3b200, 4) | 0x38f508 | INT_AND@0x38f50c, MULTIEQUAL@0x38f51c |
| bVar6 | (unique, 0x4a100, 1) | 0x38f4d0 | INT_ZEXT@0x38f4d0 |
| uVar24 | (register, 0x40c8, 4) | 0x38fa14 | INT_AND@0x38fa14, INT_RIGHT@0x38fa1c, INT_ADD@0x38fa20 |
| uVar24 | (register, 0x40c8, 4) | 0x38f9c8 | INT_AND@0x38f9c8, INT_RIGHT@0x38f9d0, INT_ADD@0x38f9d4 |
| uVar24 | (register, 0x40c8, 4) | 0x38f990 | INT_LESSEQUAL@0x38f9c0, COPY@0x38f9c0, MULTIEQUAL@0x38f9c8 |
| dVar25 | (register, 0x5100, 8) | 0x38f908 | CALL@0x38f9a4 |
| uVar17 | (unique, 0x3b200, 4) | 0x38f618 | SUBPIECE@0x38f630 |
| uVar17 | (unique, 0x3b200, 4) | 0x38f7b0 | SUBPIECE@0x38f7c8 |
| uVar17 | (unique, 0x3b200, 4) | 0x38fabc | SUBPIECE@0x38fad4 |
| uVar17 | (register, 0x4040, 4) | 0x38f4dc | INT_SUB@0x38f4dc, INT_SUB@0x38f4e8 |
| pVar18 | (unique, 0x3b200, 4) | 0x38fbe8 | CALL@0x38fbf4 |
| pVar18 | (register, 0x4018, 4) | 0x38fc60 | CALL@0x38fc94 |
| pVar19 | (unique, 0x3c500, 1) | 0x38f624 | STORE@0x38f634 |
| pVar19 | (unique, 0x3c500, 1) | 0x38f7bc | STORE@0x38f7cc |
| pVar19 | (unique, 0x3c500, 1) | 0x38fac8 | STORE@0x38fad8 |
| uVar20 | (unique, 0x3b200, 4) | 0x38f4f0 | INT_AND@0x38f4f4, COPY@0x38f508 |
| uVar21 | (register, 0x4098, 8) | 0x38f938 | PTRADD@0x38f944, INT_ADD@0x38f948 |
| iVar22 | (unique, 0x3b200, 4) | 0x38f730 | INT_SUB@0x38f738, INT2FLOAT@0x38f760 |
| iVar22 | (register, 0x40a8, 4) | 0x38f590 | INT_SUB@0x38f59c, INT2FLOAT@0x38f5c4 |
| iVar22 | (register, 0x40a8, 4) | 0x38fb8c | CALL@0x38fb98 |
| iVar22 | (register, 0x40a8, 4) | 0x38fa38 | INT_SUB@0x38fa44, INT2FLOAT@0x38fa6c |
| iVar22 | (register, 0x40d8, 4) | 0x38f990 | INT_MULT@0x38f990, INT_ADD@0x38f9e8 |
| lVar23 | (register, 0x4098, 8) | 0x38fa78 | SUBPIECE@0x38fa78, PTRADD@0x38fac4, SUBPIECE@0x38fac8, INT_ADD@0x38facc |
| lVar23 | (register, 0x40a8, 8) | 0x38f76c | SUBPIECE@0x38f76c, PTRADD@0x38f7b8, SUBPIECE@0x38f7bc, INT_ADD@0x38f7c0 |
| lVar23 | (register, 0x40b0, 8) | 0x38f5d4 | SUBPIECE@0x38f5d4, PTRADD@0x38f620, SUBPIECE@0x38f624, INT_ADD@0x38f628 |
| bVar11 | (register, 0x100, 1) | 0x38f57c | INT_EQUAL@0x38f584 |
| bVar11 | (register, 0x100, 1) | 0x38fbe0 | INT_EQUAL@0x38fbe8 |
| bVar11 | (register, 0x100, 1) | 0x38fc20 | INT_EQUAL@0x38fc24 |
| bVar11 | (register, 0x100, 1) | 0x38f724 | INT_EQUAL@0x38f730 |
| bVar11 | (register, 0x100, 1) | 0x38f8f8 | INT_EQUAL@0x38f8fc |
| bVar12 | (register, 0x101, 1) | 0x38f57c | BOOL_NEGATE@0x38f584 |
| bVar12 | (register, 0x101, 1) | 0x38fbe0 | BOOL_NEGATE@0x38fbe8 |
| bVar12 | (register, 0x101, 1) | 0x38fc20 | BOOL_NEGATE@0x38fc24 |
| bVar12 | (register, 0x101, 1) | 0x38f724 | BOOL_NEGATE@0x38f730 |
| bVar12 | (register, 0x101, 1) | 0x38f8f8 | BOOL_NEGATE@0x38f8fc |
| bVar13 | (register, 0x103, 1) | 0x38f57c | INT_EQUAL@0x38f584 |
| bVar13 | (register, 0x103, 1) | 0x38fbe0 | INT_EQUAL@0x38fbe8 |
| bVar13 | (register, 0x103, 1) | 0x38fc20 | INT_EQUAL@0x38fc24 |
| bVar13 | (register, 0x103, 1) | 0x38f724 | INT_EQUAL@0x38f730 |
| bVar13 | (register, 0x103, 1) | 0x38f8f8 | INT_EQUAL@0x38f8fc |

### SSA Def-Use Graph

Nodes: 194 | Edges: 1291

## Decompiler AST

Nodes: 4254 | Edges: 4253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38f3d0 | — |
| block_1 | BlockNode | B1 | 0x38f410 | — |
| block_2 | BlockNode | B2 | 0x38f418 | — |
| block_3 | BlockNode | B3 | 0x38f430 | — |
| block_4 | BlockNode | B4 | 0x38f4b0 | — |
| block_5 | BlockNode | B5 | 0x38f4c0 | — |
| block_6 | BlockNode | B6 | 0x38f4d0 | — |
| block_7 | BlockNode | B7 | 0x38f4d0 | — |
| block_8 | BlockNode | B8 | 0x38f4d8 | — |
| block_9 | BlockNode | B9 | 0x38f4b8 | — |
| block_10 | BlockNode | B10 | 0x38f4dc | — |
| block_11 | BlockNode | B11 | 0x38f4f0 | — |
| block_12 | BlockNode | B12 | 0x38f4f0 | — |
| block_13 | BlockNode | B13 | 0x38f508 | — |
| block_14 | BlockNode | B14 | 0x38f508 | — |
| block_15 | BlockNode | B15 | 0x38f51c | — |
| block_16 | BlockNode | B16 | 0x38f51c | — |
| block_17 | BlockNode | B17 | 0x38f7d8 | — |
| block_18 | BlockNode | B18 | 0x38f7e0 | — |
| block_19 | BlockNode | B19 | 0x38f7e8 | — |
| block_20 | BlockNode | B20 | 0x38f81c | — |
| block_21 | BlockNode | B21 | 0x38f82c | — |
| block_22 | BlockNode | B22 | 0x38fb88 | — |
| block_23 | BlockNode | B23 | 0x38fb8c | — |
| block_24 | BlockNode | B24 | 0x38f530 | — |
| block_25 | BlockNode | B25 | 0x38f904 | — |
| block_26 | BlockNode | B26 | 0x38f534 | — |
| block_27 | BlockNode | B27 | 0x38f578 | — |
| block_28 | BlockNode | B28 | 0x38f578 | — |
| block_29 | BlockNode | B29 | 0x38f57c | — |
| block_30 | BlockNode | B30 | 0x38f584 | — |
| block_31 | BlockNode | B31 | 0x38f908 | — |
| block_32 | BlockNode | B32 | 0x38f938 | — |
| block_33 | BlockNode | B33 | 0x38f954 | — |
| block_34 | BlockNode | B34 | 0x38f990 | — |
| block_35 | BlockNode | B35 | 0x38f9c4 | — |
| block_36 | BlockNode | B36 | 0x38f9c8 | — |
| block_37 | BlockNode | B37 | 0x38f9e8 | — |
| block_38 | BlockNode | B38 | 0x38f9f4 | — |
| block_39 | BlockNode | B39 | 0x38fa14 | — |
| block_40 | BlockNode | B40 | 0x38fb9c | — |
| block_41 | BlockNode | B41 | 0x38fba8 | — |
| block_42 | BlockNode | B42 | 0x38fbdc | — |
| block_43 | BlockNode | B43 | 0x38fbdc | — |
| block_44 | BlockNode | B44 | 0x38fbe0 | — |
| block_45 | BlockNode | B45 | 0x38fbe8 | — |
| block_46 | BlockNode | B46 | 0x38fbe8 | — |
| block_47 | BlockNode | B47 | 0x38fc5c | — |
| block_48 | BlockNode | B48 | 0x38fc08 | — |
| block_49 | BlockNode | B49 | 0x38fc1c | — |
| block_50 | BlockNode | B50 | 0x38fc1c | — |
| block_51 | BlockNode | B51 | 0x38fc20 | — |
| block_52 | BlockNode | B52 | 0x38fc24 | — |
| block_53 | BlockNode | B53 | 0x38fc60 | — |
| block_54 | BlockNode | B54 | 0x38fc2c | — |
| block_55 | BlockNode | B55 | 0x38f448 | — |
| block_56 | BlockNode | B56 | 0x38f45c | — |
| block_57 | BlockNode | B57 | 0x38f464 | — |
| block_58 | BlockNode | B58 | 0x38f498 | — |
| block_59 | BlockNode | B59 | 0x38f4a8 | — |
| block_60 | BlockNode | B60 | 0x38f58c | — |
| block_61 | BlockNode | B61 | 0x38f590 | — |
| block_62 | BlockNode | B62 | 0x38f640 | — |
| block_63 | BlockNode | B63 | 0x38f5b4 | — |
| block_64 | BlockNode | B64 | 0x38f5d4 | — |
| block_65 | BlockNode | B65 | 0x38f618 | — |
| block_66 | BlockNode | B66 | 0x38f618 | — |
| block_67 | BlockNode | B67 | 0x38f624 | — |
| block_68 | BlockNode | B68 | 0x38f624 | — |
| block_69 | BlockNode | B69 | 0x38f6e0 | — |
| block_70 | BlockNode | B70 | 0x38f6ec | — |
| block_71 | BlockNode | B71 | 0x38f720 | — |
| block_72 | BlockNode | B72 | 0x38f720 | — |
| block_73 | BlockNode | B73 | 0x38f724 | — |
| block_74 | BlockNode | B74 | 0x38f730 | — |
| block_75 | BlockNode | B75 | 0x38f730 | — |
| block_76 | BlockNode | B76 | 0x38f834 | — |
| block_77 | BlockNode | B77 | 0x38f750 | — |
| block_78 | BlockNode | B78 | 0x38f76c | — |
| block_79 | BlockNode | B79 | 0x38f7b0 | — |
| block_80 | BlockNode | B80 | 0x38f7b0 | — |
| block_81 | BlockNode | B81 | 0x38f7bc | — |
| block_82 | BlockNode | B82 | 0x38f7bc | — |
| block_83 | BlockNode | B83 | 0x38f8d4 | — |
| block_84 | BlockNode | B84 | 0x38fa34 | — |
| block_85 | BlockNode | B85 | 0x38f8e0 | — |
| block_86 | BlockNode | B86 | 0x38f8f4 | — |
| block_87 | BlockNode | B87 | 0x38f8f4 | — |
| block_88 | BlockNode | B88 | 0x38f8f8 | — |
| block_89 | BlockNode | B89 | 0x38f8fc | — |
| block_90 | BlockNode | B90 | 0x38fa38 | — |
| block_91 | BlockNode | B91 | 0x38fae4 | — |
| block_92 | BlockNode | B92 | 0x38fa5c | — |
| block_93 | BlockNode | B93 | 0x38fa78 | — |
| block_94 | BlockNode | B94 | 0x38fabc | — |
| block_95 | BlockNode | B95 | 0x38fabc | — |
| block_96 | BlockNode | B96 | 0x38fac8 | — |
| block_97 | BlockNode | B97 | 0x38fac8 | — |
| block_98 | BlockNode | B98 | 0x38fc2c | — |
| stmt_0 | StmtNode | load | 0x38f404 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38f404 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38f40c | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38f40c | 3 |
| expr_7 | ExprNode | None (ram, 0x38f418, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x38f410 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38f410 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38f414 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38f414 | 7 |
| expr_15 | ExprNode | None (ram, 0x38f430, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x38f424 | 8 |
| expr_17 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100004bd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38f424 | 9 |
| expr_19 | ExprNode | (unique, 0x100004bd, 8) (const, 0x815af6, 8) | — | — |
| stmt_20 | StmtNode | call | 0x38f42c | 10 |
| expr_21 | ExprNode | None (ram, 0x38f284, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38f440 | 11 |
| expr_23 | ExprNode | (unique, 0x53700, 4) (const, 0x186a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38f444 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x9, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x38f444 | 13 |
| expr_27 | ExprNode | None (ram, 0x38f4b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | load | 0x38f448 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38f448 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38f458 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x38f458 | 17 |
| expr_35 | ExprNode | None (ram, 0x38f590, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | load | 0x38f45c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004e5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38f45c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38f45c | 20 |
| expr_41 | ExprNode | (unique, 0x100004e5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38f460 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x38f460 | 22 |
| expr_45 | ExprNode | None (ram, 0x38f58c, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x38f464 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38f470 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38f47c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 8) (const, 0x430c6bf526340000, 8), (register, 0x5000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38f480 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38f488 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38f48c | 28 |
| expr_57 | ExprNode | (unique, 0x10001ea2, 8) (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38f48c | 29 |
| expr_59 | ExprNode | (register, 0x5020, 8) (unique, 0x10001ea2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38f490 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (const, 0xc1e0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x38f494 | 31 |
| expr_63 | ExprNode | None (ram, 0x38f58c, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x38f4a4 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x38f4a4 | 33 |
| expr_67 | ExprNode | None (ram, 0x38f58c, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x38f4a8 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x38f4ac | 35 |
| expr_71 | ExprNode | None (ram, 0x38f590, 1) | — | — |
| stmt_72 | StmtNode | load | 0x38f4b0 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38f4b0 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38f4b4 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000457, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x38f4b4 | 39 |
| expr_79 | ExprNode | None (ram, 0x38f4c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x38f4b4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000456, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38f4b4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000457, 1) (unique, 0x10000456, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x38f4b8 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38f4b8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x38f4b8 | 44 |
| expr_89 | ExprNode | (unique, 0x100004f5, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38f4b8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004f5, 8), (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x38f4bc | 46 |
| expr_93 | ExprNode | None (ram, 0x38f4dc, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x38f4bc | 47 |
| expr_95 | ExprNode | (unique, 0x10001e68, 4) (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | load | 0x38f4c0 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000050d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x38f4c0 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38f4c0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000050d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x38f4c4 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38f4c4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000515, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x38f4c4 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000515, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x38f4c8 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38f4c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000525, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38f4c8 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000525, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x38f4d0 | 57 |
| expr_115 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x38f4d0 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x38f4d0 | 59 |
| expr_119 | ExprNode | (unique, 0x3b200, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x38f4d0 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10001e80, 1), (unique, 0x10001e81, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x38f4d0 | 61 |
| expr_123 | ExprNode | (unique, 0x10001e80, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x38f4d0 | 62 |
| expr_125 | ExprNode | (unique, 0x10001e81, 1) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x38f4d4 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x38f4d8 | 64 |
| expr_129 | ExprNode | (unique, 0x3600, 1) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x38f4d8 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x38f4d8 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x38f4d8 | 67 |
| expr_135 | ExprNode | (unique, 0x10001e6c, 4) (register, 0x4050, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38f4d8 | 68 |
| expr_137 | ExprNode | (unique, 0x10001e70, 4) (unique, 0x3b200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38f4dc | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38f4dc | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (unique, 0x10001e68, 4), (unique, 0x10001e6c, 4), (uniq... | — | — |
| stmt_142 | StmtNode | load | 0x38f4e4 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x38f4e4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38f4e8 | 73 |
| expr_147 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38f4ec | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (const, 0xe, 4), (unique, 0x78c00, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x38f4f0 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x38f4f0 | 76 |
| expr_153 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x38f4f0 | 77 |
| expr_155 | ExprNode | (unique, 0x3b200, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38f4f4 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38f4f8 | 79 |
| expr_159 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x24300, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x38f4fc | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x4000400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38f504 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x38f508 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (unique, 0x10000473, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x38f508 | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001e60, 4), (unique, 0x10001e64, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38f508 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (const, 0x5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38f508 | 85 |
| expr_171 | ExprNode | (unique, 0x10000473, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x38f508 | 86 |
| expr_173 | ExprNode | (unique, 0x10001e60, 4) (register, 0x4050, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x38f508 | 87 |
| expr_175 | ExprNode | (unique, 0x10001e64, 4) (unique, 0x3b200, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x38f50c | 88 |
| expr_177 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38f510 | 89 |
| expr_179 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (unique, 0x24300, 4) | — | — |
| stmt_180 | StmtNode | load | 0x38f514 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x38f514 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x38f51c | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x38f51c | 93 |
| expr_187 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38f51c | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x38f520 | 95 |
| expr_191 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_192 | StmtNode | store | 0x38f528 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38f528 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2d8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38f52c | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x38f52c | 99 |
| expr_199 | ExprNode | None (ram, 0x38f7d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x38f530 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x38f530 | 101 |
| expr_203 | ExprNode | None (ram, 0x38f904, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | load | 0x38f534 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000555, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x38f534 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38f534 | 104 |
| expr_209 | ExprNode | (unique, 0x10000555, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x38f540 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 8) (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x38f544 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38f548 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x38f554 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x38f55c | 109 |
| expr_219 | ExprNode | (unique, 0x176200, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x38f55c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x38f568 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x38f56c | 112 |
| expr_225 | ExprNode | (unique, 0x10001e8a, 8) (register, 0x5000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x38f56c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 8) (unique, 0x10001e8a, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x38f570 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (const, 0xc1e0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x38f574 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 8) (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x38f578 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x38f578 | 117 |
| expr_235 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x38f578 | 118 |
| expr_237 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x38f578 | 119 |
| expr_239 | ExprNode | None (ram, 0x38f57c, 1), (register, 0x100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x38f578 | 120 |
| expr_241 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x38f578 | 121 |
| expr_243 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x38f578 | 122 |
| expr_245 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x38f578 | 123 |
| expr_247 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x38f578 | 124 |
| expr_249 | ExprNode | None (ram, 0x38f57c, 1), (unique, 0x1000047c, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x38f578 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x38f578 | 126 |
| expr_253 | ExprNode | (register, 0x101, 1) (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x38f578 | 127 |
| expr_255 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x38f578 | 128 |
| expr_257 | ExprNode | (unique, 0x1000047c, 1) (unique, 0x1b500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x38f57c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x38f57c | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x38f57c | 131 |
| expr_263 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x38f57c | 132 |
| expr_265 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_266 | StmtNode | assignment | 0x38f584 | 133 |
| expr_267 | ExprNode | (unique, 0x4200, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x38f584 | 134 |
| expr_269 | ExprNode | None (ram, 0x38f588, 1), (unique, 0x1000047e, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x38f584 | 135 |
| expr_271 | ExprNode | (register, 0x5100, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x38f584 | 136 |
| expr_273 | ExprNode | (unique, 0x1000047e, 1) (unique, 0x1000047f, 1), (unique, 0x4200, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x38f584 | 137 |
| expr_275 | ExprNode | (unique, 0x1000047f, 1) (register, 0x101, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x38f58c | 138 |
| expr_277 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x38f590 | 139 |
| expr_279 | ExprNode | (register, 0x40a8, 4) (unique, 0x53700, 4), (register, 0x40a8, 4), (register,... | — | — |
| stmt_280 | StmtNode | call | 0x38f598 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_282 | StmtNode | assignment | 0x38f59c | 141 |
| expr_283 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (const, 0x17318, 4) | — | — |
| stmt_284 | StmtNode | store | 0x38f5ac | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x38f5ac | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x38f5b0 | 144 |
| expr_289 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (const, 0x2711, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x38f5b0 | 145 |
| expr_291 | ExprNode | None (ram, 0x38f640, 1), (unique, 0x2000, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x38f5c4 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 8) (register, 0x40a8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x38f5c8 | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x38f5cc | 148 |
| expr_297 | ExprNode | (register, 0x5100, 8) (register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x38f5d4 | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x38f5d4 | 150 |
| expr_301 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x38f5d4 | 151 |
| expr_303 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x38f5d8 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 8) (unique, 0x10001eaa, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x38f5d8 | 153 |
| expr_307 | ExprNode | (unique, 0x10001eaa, 4) (register, 0x40b0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x38f5dc | 154 |
| expr_309 | ExprNode | (register, 0x5020, 8) (unique, 0x10001eae, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38f5dc | 155 |
| expr_311 | ExprNode | (unique, 0x10001eae, 4) (unique, 0x22f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x38f5e0 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x38f5e4 | 157 |
| expr_315 | ExprNode | (register, 0x5120, 8) (register, 0x5020, 8), (const, 0x406fe00000000000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x38f5ec | 158 |
| expr_317 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | call | 0x38f5f0 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_320 | StmtNode | call | 0x38f600 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (register, 0x5120, 8), (register, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x38f604 | 161 |
| expr_323 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x38f604 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 8) (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x38f608 | 163 |
| expr_327 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x38f608 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x38f610 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x38f614 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x38f614 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x38f618 | 168 |
| expr_337 | ExprNode | (unique, 0x3600, 1) (unique, 0x78c00, 4), (const, 0xfe, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x38f618 | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x38f618 | 170 |
| expr_341 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001e58, 4), (unique, 0x10001e5c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x38f618 | 171 |
| expr_343 | ExprNode | (unique, 0x10001e58, 4) (register, 0x40b0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x38f618 | 172 |
| expr_345 | ExprNode | (unique, 0x10001e5c, 4) (register, 0x4048, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x38f620 | 173 |
| expr_347 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | assignment | 0x38f624 | 174 |
| expr_349 | ExprNode | (unique, 0x3900, 1) (const, 0xfd, 4), (register, 0x40b0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x38f624 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x38f624 | 176 |
| expr_353 | ExprNode | (unique, 0x3c500, 1) (unique, 0x1000045e, 1), (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x38f624 | 177 |
| expr_355 | ExprNode | (unique, 0x3c500, 1) (register, 0x4050, 1), (unique, 0x3c500, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x38f624 | 178 |
| expr_357 | ExprNode | (unique, 0x1000045e, 1) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x38f628 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x38f62c | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_362 | StmtNode | store | 0x38f630 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x38f630 | 182 |
| expr_365 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x38f634 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | store | 0x38f634 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x38f638 | 185 |
| expr_371 | ExprNode | None (ram, 0x38f5d4, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | store | 0x38f694 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0x8, 1) | — | — |
| stmt_374 | StmtNode | store | 0x38f694 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000688, 8), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | store | 0x38f694 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x18, 1) | — | — |
| stmt_378 | StmtNode | store | 0x38f694 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0x10, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x38f694 | 190 |
| expr_381 | ExprNode | (unique, 0x10000648, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x38f694 | 191 |
| expr_383 | ExprNode | (unique, 0x10000650, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x38f694 | 192 |
| expr_385 | ExprNode | (unique, 0x10000658, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x38f694 | 193 |
| expr_387 | ExprNode | (unique, 0x10000660, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x38f694 | 194 |
| expr_389 | ExprNode | (unique, 0x10000668, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x38f694 | 195 |
| expr_391 | ExprNode | (unique, 0x10000670, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x38f694 | 196 |
| expr_393 | ExprNode | (unique, 0x10000678, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x38f694 | 197 |
| expr_395 | ExprNode | (unique, 0x10000680, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | store | 0x38f694 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x9, 1) | — | — |
| stmt_398 | StmtNode | store | 0x38f694 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0xa, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38f404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38f404 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e0, 8) | inferred |
| 2 | 0x38f40c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38f40c | if ((unique, 0x31400, 1)) goto (ram, 0x38f418, 1) |  | (ram, 0x38f418, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x38f410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x38f410 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e8, 8) | inferred |
| 6 | 0x38f414 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x38f414 | if ((unique, 0x31600, 1)) goto (ram, 0x38f430, 1) |  | (ram, 0x38f430, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x38f424 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100004bd, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100004bd, 8) | inferred |
| 9 | 0x38f424 | (unique, 0x100004bd, 8) = copy((const, 0x815af6, 8)) | (unique, 0x100004bd, 8) | (const, 0x815af6, 8) | inferred |
| 10 | 0x38f42c | (ram, 0x38f284, 8)((register, 0x4000, 8)) |  | (ram, 0x38f284, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x38f440 | (unique, 0x53700, 4) = copy((const, 0x186a0, 4)) | (unique, 0x53700, 4) | (const, 0x186a0, 4) | inferred |
| 12 | 0x38f444 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x9, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x9, 4) | inferred |
| 13 | 0x38f444 | if ((unique, 0x2800, 1)) goto (ram, 0x38f4b0, 1) |  | (ram, 0x38f4b0, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x38f448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x38f448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 16 | 0x38f458 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x38f458 | if ((unique, 0x2400, 1)) goto (ram, 0x38f590, 1) |  | (ram, 0x38f590, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x38f45c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004e5, 8) | exact |
| 19 | 0x38f45c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 20 | 0x38f45c | (unique, 0x100004e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x38f460 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x38f460 | if ((unique, 0x31500, 1)) goto (ram, 0x38f58c, 1) |  | (ram, 0x38f58c, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x38f464 | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x38f470 | (register, 0x5040, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5040, 8) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x38f47c | (register, 0x5000, 8) = float_div((const, 0x430c6bf526340000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (const, 0x430c6bf526340000, 8), (register, 0x5000, 8) | inferred |
| 26 | 0x38f480 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 27 | 0x38f488 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 28 | 0x38f48c | (unique, 0x10001ea2, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10001ea2, 8) | (register, 0x5000, 8) | inferred |
| 29 | 0x38f48c | (register, 0x5020, 8) = cast((unique, 0x10001ea2, 8)) | (register, 0x5020, 8) | (unique, 0x10001ea2, 8) | inferred |
| 30 | 0x38f490 | (register, 0x100, 1) = float_lessequal((const, 0xc1e0000000000000, 8), (register, 0x5020, 8)) | (register, 0x100, 1) | (const, 0xc1e0000000000000, 8), (register, 0x5020, 8) | inferred |
| 31 | 0x38f494 | if ((register, 0x100, 1)) goto (ram, 0x38f58c, 1) |  | (ram, 0x38f58c, 1), (register, 0x100, 1) | inferred |
| 32 | 0x38f4a4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 8), (const, 0x41dfffffffc00000, 8)) | (unique, 0x2800, 1) | (register, 0x5020, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 33 | 0x38f4a4 | if ((unique, 0x2800, 1)) goto (ram, 0x38f58c, 1) |  | (ram, 0x38f58c, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x38f4a8 | (register, 0x40a8, 4) = trunc((register, 0x5000, 8)) | (register, 0x40a8, 4) | (register, 0x5000, 8) | inferred |
| 35 | 0x38f4ac | branch((ram, 0x38f590, 1)) |  | (ram, 0x38f590, 1) | inferred |
| 36 | 0x38f4b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x38f4b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 38 | 0x38f4b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000457, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000457, 1), (const, 0x0, 1) | inferred |
| 39 | 0x38f4b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x38f4c0, 1) |  | (ram, 0x38f4c0, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x38f4b4 | (unique, 0x10000456, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000456, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 41 | 0x38f4b4 | (unique, 0x10000457, 1) = int_and((unique, 0x10000456, 1), (const, 0x1, 1)) | (unique, 0x10000457, 1) | (unique, 0x10000456, 1), (const, 0x1, 1) | inferred |
| 42 | 0x38f4b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x38f4b8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x38f4b8 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 45 | 0x38f4b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f5, 8), (const, 0x3, 8) | inferred |
| 46 | 0x38f4bc | branch((ram, 0x38f4dc, 1)) |  | (ram, 0x38f4dc, 1) | inferred |
| 47 | 0x38f4bc | (unique, 0x10001e68, 4) = copy((register, 0x4040, 4)) | (unique, 0x10001e68, 4) | (register, 0x4040, 4) | inferred |
| 48 | 0x38f4c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000050d, 8) | exact |
| 49 | 0x38f4c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 50 | 0x38f4c0 | (unique, 0x1000050d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x38f4c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x38f4c4 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 53 | 0x38f4c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000515, 8), (const, 0x1, 8) | inferred |
| 54 | 0x38f4c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x38f4c8 | (unique, 0x10000525, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 56 | 0x38f4c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000525, 8), (const, 0x2, 8) | inferred |
| 57 | 0x38f4d0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x3600, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 58 | 0x38f4d0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 59 | 0x38f4d0 | (unique, 0x3b200, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x3b200, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x38f4d0 | (unique, 0x4a100, 1) = phi((unique, 0x10001e80, 1), (unique, 0x10001e81, 1)) | (unique, 0x4a100, 1) | (unique, 0x10001e80, 1), (unique, 0x10001e81, 1) | inferred |
| 61 | 0x38f4d0 | (unique, 0x10001e80, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10001e80, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x38f4d0 | (unique, 0x10001e81, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10001e81, 1) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x38f4d4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x38f4d8 | (unique, 0x3600, 1) = int_lessequal((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3600, 1) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 65 | 0x38f4d8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 66 | 0x38f4d8 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x38f4d8 | (unique, 0x10001e6c, 4) = copy((register, 0x4050, 4)) | (unique, 0x10001e6c, 4) | (register, 0x4050, 4) | inferred |
| 68 | 0x38f4d8 | (unique, 0x10001e70, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10001e70, 4) | (unique, 0x3b200, 4) | inferred |
| 69 | 0x38f4dc | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 70 | 0x38f4dc | (register, 0x4040, 4) = phi((unique, 0x10001e68, 4), (unique, 0x10001e6c, 4), (unique, 0x10001e70, 4)) | (register, 0x4040, 4) | (unique, 0x10001e68, 4), (unique, 0x10001e6c, 4), (unique, 0x10001e... | inferred |
| 71 | 0x38f4e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x38f4e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 73 | 0x38f4e8 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4040, 4) | exact |
| 74 | 0x38f4ec | (register, 0x105, 1) = int_less((const, 0xe, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xe, 4), (unique, 0x78c00, 4) | inferred |
| 75 | 0x38f4f0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 76 | 0x38f4f0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x38f4f0 | (unique, 0x3b200, 4) = phi((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 78 | 0x38f4f4 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 79 | 0x38f4f8 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x24300, 4) | inferred |
| 80 | 0x38f4fc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x4000400, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x4000400, 4) | inferred |
| 81 | 0x38f504 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 82 | 0x38f508 | if ((unique, 0x10000473, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000473, 1) | inferred |
| 83 | 0x38f508 | (unique, 0x3b200, 4) = phi((unique, 0x10001e60, 4), (unique, 0x10001e64, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001e60, 4), (unique, 0x10001e64, 4) | inferred |
| 84 | 0x38f508 | (register, 0x4050, 4) = copy((const, 0x5, 4)) | (register, 0x4050, 4) | (const, 0x5, 4) | inferred |
| 85 | 0x38f508 | (unique, 0x10000473, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000473, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 86 | 0x38f508 | (unique, 0x10001e60, 4) = copy((register, 0x4050, 4)) | (unique, 0x10001e60, 4) | (register, 0x4050, 4) | inferred |
| 87 | 0x38f508 | (unique, 0x10001e64, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10001e64, 4) | (unique, 0x3b200, 4) | inferred |
| 88 | 0x38f50c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 89 | 0x38f510 | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x24300, 4) | inferred |
| 90 | 0x38f514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x38f514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 92 | 0x38f51c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 93 | 0x38f51c | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 94 | 0x38f51c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 95 | 0x38f520 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 96 | 0x38f528 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 97 | 0x38f528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2d8, 8) | inferred |
| 98 | 0x38f52c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 99 | 0x38f52c | if ((unique, 0x31500, 1)) goto (ram, 0x38f7d8, 1) |  | (ram, 0x38f7d8, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x38f530 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 101 | 0x38f530 | if ((unique, 0x2400, 1)) goto (ram, 0x38f904, 1) |  | (ram, 0x38f904, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x38f534 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000555, 8) | exact |
| 103 | 0x38f534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 104 | 0x38f534 | (unique, 0x10000555, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x38f540 | (register, 0x5020, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5020, 8) | (unique, 0x48f00, 4) | inferred |
| 106 | 0x38f544 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 107 | 0x38f548 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 108 | 0x38f554 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 109 | 0x38f55c | (unique, 0x176200, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (unique, 0x176200, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 110 | 0x38f55c | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 111 | 0x38f568 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 112 | 0x38f56c | (unique, 0x10001e8a, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10001e8a, 8) | (register, 0x5000, 8) | inferred |
| 113 | 0x38f56c | (register, 0x5000, 8) = cast((unique, 0x10001e8a, 8)) | (register, 0x5000, 8) | (unique, 0x10001e8a, 8) | inferred |
| 114 | 0x38f570 | (register, 0x100, 1) = float_lessequal((const, 0xc1e0000000000000, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0xc1e0000000000000, 8), (register, 0x5000, 8) | inferred |
| 115 | 0x38f574 | (register, 0x5020, 8) = int2float((register, 0x4040, 4)) | (register, 0x5020, 8) | (register, 0x4040, 4) | inferred |
| 116 | 0x38f578 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x38f578 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x38f578 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x38f578 | if ((register, 0x100, 1)) goto (ram, 0x38f57c, 1) |  | (ram, 0x38f57c, 1), (register, 0x100, 1) | inferred |
| 120 | 0x38f578 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x38f578 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 122 | 0x38f578 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x38f578 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 8)) | (unique, 0x1b500, 1) | (register, 0x5000, 8) | inferred |
| 124 | 0x38f578 | if ((unique, 0x1000047c, 1)) goto (ram, 0x38f57c, 1) |  | (ram, 0x38f57c, 1), (unique, 0x1000047c, 1) | inferred |
| 125 | 0x38f578 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 126 | 0x38f578 | (register, 0x101, 1) = float_equal((register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x101, 1) | (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 127 | 0x38f578 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x38f578 | (unique, 0x1000047c, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000047c, 1) | (unique, 0x1b500, 1) | inferred |
| 129 | 0x38f57c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 130 | 0x38f57c | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 131 | 0x38f57c | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 132 | 0x38f57c | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 133 | 0x38f584 | (unique, 0x4200, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x4200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 134 | 0x38f584 | if ((unique, 0x1000047e, 1)) goto (ram, 0x38f588, 1) |  | (ram, 0x38f588, 1), (unique, 0x1000047e, 1) | inferred |
| 135 | 0x38f584 | (register, 0x5100, 8) = copy((const, 0x0, 8)) | (register, 0x5100, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x38f584 | (unique, 0x1000047e, 1) = bool_and((unique, 0x1000047f, 1), (unique, 0x4200, 1)) | (unique, 0x1000047e, 1) | (unique, 0x1000047f, 1), (unique, 0x4200, 1) | inferred |
| 137 | 0x38f584 | (unique, 0x1000047f, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x1000047f, 1) | (register, 0x101, 1) | inferred |
| 138 | 0x38f58c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x38f590 | (register, 0x40a8, 4) = phi((unique, 0x53700, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x53700, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 140 | 0x38f598 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (const, 0x100, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 141 | 0x38f59c | (unique, 0x23d00, 4) = (register, 0x40a8, 4) - (const, 0x17318, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0x17318, 4) | exact |
| 142 | 0x38f5ac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 143 | 0x38f5ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e0, 8) | inferred |
| 144 | 0x38f5b0 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (const, 0x2711, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (const, 0x2711, 4) | inferred |
| 145 | 0x38f5b0 | if ((unique, 0x2000, 1)) goto (ram, 0x38f640, 1) |  | (ram, 0x38f640, 1), (unique, 0x2000, 1) | inferred |
| 146 | 0x38f5c4 | (register, 0x5020, 8) = int2float((register, 0x40a8, 4)) | (register, 0x5020, 8) | (register, 0x40a8, 4) | inferred |
| 147 | 0x38f5c8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x38f5cc | (register, 0x5100, 8) = float_mult((register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5100, 8) | (register, 0x5020, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 149 | 0x38f5d4 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 150 | 0x38f5d4 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 151 | 0x38f5d4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x38f5d8 | (register, 0x5000, 8) = int2float((unique, 0x10001eaa, 4)) | (register, 0x5000, 8) | (unique, 0x10001eaa, 4) | inferred |
| 153 | 0x38f5d8 | (unique, 0x10001eaa, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10001eaa, 4) | (register, 0x40b0, 4) | inferred |
| 154 | 0x38f5dc | (register, 0x5020, 8) = int2float((unique, 0x10001eae, 4)) | (register, 0x5020, 8) | (unique, 0x10001eae, 4) | inferred |
| 155 | 0x38f5dc | (unique, 0x10001eae, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10001eae, 4) | (unique, 0x22f00, 4) | inferred |
| 156 | 0x38f5e0 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x406fe00000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | inferred |
| 157 | 0x38f5e4 | (register, 0x5120, 8) = float_div((register, 0x5020, 8), (const, 0x406fe00000000000, 8)) | (register, 0x5120, 8) | (register, 0x5020, 8), (const, 0x406fe00000000000, 8) | inferred |
| 158 | 0x38f5ec | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 159 | 0x38f5f0 | (register, 0x5000, 8) = (ram, 0x329170, 8)((register, 0x5000, 8), (register, 0x5100, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5100, 8) | inferred |
| 160 | 0x38f600 | (register, 0x5000, 8) = (ram, 0x329170, 8)((register, 0x5120, 8), (register, 0x5100, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (register, 0x5120, 8), (register, 0x5100, 8) | inferred |
| 161 | 0x38f604 | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (const, 0x406fe00000000000, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | inferred |
| 162 | 0x38f604 | (register, 0x5020, 8) = float_add((unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5020, 8) | (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 163 | 0x38f608 | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (const, 0x406fe00000000000, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | inferred |
| 164 | 0x38f608 | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 165 | 0x38f610 | (register, 0x4048, 4) = trunc((register, 0x5020, 8)) | (register, 0x4048, 4) | (register, 0x5020, 8) | inferred |
| 166 | 0x38f614 | (register, 0x4050, 4) = trunc((register, 0x5000, 8)) | (register, 0x4050, 4) | (register, 0x5000, 8) | inferred |
| 167 | 0x38f614 | (register, 0x4050, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (register, 0x4050, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 168 | 0x38f618 | (unique, 0x3600, 1) = int_less((unique, 0x78c00, 4), (const, 0xfe, 4)) | (unique, 0x3600, 1) | (unique, 0x78c00, 4), (const, 0xfe, 4) | inferred |
| 169 | 0x38f618 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 170 | 0x38f618 | (unique, 0x3b200, 4) = phi((unique, 0x10001e58, 4), (unique, 0x10001e5c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001e58, 4), (unique, 0x10001e5c, 4) | inferred |
| 171 | 0x38f618 | (unique, 0x10001e58, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10001e58, 4) | (register, 0x40b0, 4) | inferred |
| 172 | 0x38f618 | (unique, 0x10001e5c, 4) = copy((register, 0x4048, 4)) | (unique, 0x10001e5c, 4) | (register, 0x4048, 4) | inferred |
| 173 | 0x38f620 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 174 | 0x38f624 | (unique, 0x3900, 1) = int_less((const, 0xfd, 4), (register, 0x40b0, 4)) | (unique, 0x3900, 1) | (const, 0xfd, 4), (register, 0x40b0, 4) | inferred |
| 175 | 0x38f624 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 176 | 0x38f624 | (unique, 0x3c500, 1) = (unique, 0x1000045e, 1) + (const, 0x1, 1) | (unique, 0x3c500, 1) | (unique, 0x1000045e, 1), (const, 0x1, 1) | exact |
| 177 | 0x38f624 | (unique, 0x3c500, 1) = phi((register, 0x4050, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4050, 1), (unique, 0x3c500, 1) | inferred |
| 178 | 0x38f624 | (unique, 0x1000045e, 1) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000045e, 1) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 179 | 0x38f628 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | exact |
| 180 | 0x38f62c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 181 | 0x38f630 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 182 | 0x38f630 | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 183 | 0x38f634 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 184 | 0x38f634 | *((unique, 0xbc00, 8)) = (unique, 0x3c500, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | exact |
| 185 | 0x38f638 | if ((register, 0x108, 1)) goto (ram, 0x38f5d4, 1) |  | (ram, 0x38f5d4, 1), (register, 0x108, 1) | inferred |
| 186 | 0x38f694 | *((unique, 0x10000648, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0x8, 1) | exact |
| 187 | 0x38f694 | *((unique, 0x10000688, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000688, 8), (const, 0x0, 1) | exact |
| 188 | 0x38f694 | *((unique, 0x100006c8, 8)) = (const, 0x18, 1) |  | (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x18, 1) | exact |
| 189 | 0x38f694 | *((unique, 0x10000708, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0x10, 1) | exact |
| 190 | 0x38f694 | (unique, 0x10000648, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000648, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 191 | 0x38f694 | (unique, 0x10000650, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000650, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 192 | 0x38f694 | (unique, 0x10000658, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x10000658, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 193 | 0x38f694 | (unique, 0x10000660, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000660, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 194 | 0x38f694 | (unique, 0x10000668, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000668, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 195 | 0x38f694 | (unique, 0x10000670, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000670, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 196 | 0x38f694 | (unique, 0x10000678, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000678, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 197 | 0x38f694 | (unique, 0x10000680, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000680, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 198 | 0x38f694 | *((unique, 0x10000650, 8)) = (const, 0x9, 1) |  | (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x9, 1) | exact |
| 199 | 0x38f694 | *((unique, 0x10000658, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0xa, 1) | exact |
| 200 | 0x38f694 | *((unique, 0x10000660, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (unique, 0x10000660, 8), (const, 0xb, 1) | exact |
| 201 | 0x38f694 | *((unique, 0x10000668, 8)) = (const, 0xc, 1) |  | (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0xc, 1) | exact |
| 202 | 0x38f694 | *((unique, 0x10000670, 8)) = (const, 0xd, 1) |  | (const, 0x1b1, 4), (unique, 0x10000670, 8), (const, 0xd, 1) | exact |
| 203 | 0x38f694 | *((unique, 0x10000678, 8)) = (const, 0xe, 1) |  | (const, 0x1b1, 4), (unique, 0x10000678, 8), (const, 0xe, 1) | exact |
| 204 | 0x38f694 | *((unique, 0x10000680, 8)) = (const, 0xf, 1) |  | (const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0xf, 1) | exact |
| 205 | 0x38f694 | (unique, 0x10000688, 8) = ptradd((register, 0x4000, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 206 | 0x38f694 | (unique, 0x10000690, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000690, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 207 | 0x38f694 | (unique, 0x10000698, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000698, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 208 | 0x38f694 | (unique, 0x100006a0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100006a0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 209 | 0x38f694 | (unique, 0x100006a8, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100006a8, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 210 | 0x38f694 | (unique, 0x100006b0, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100006b0, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 211 | 0x38f694 | (unique, 0x100006b8, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 212 | 0x38f694 | (unique, 0x100006c0, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100006c0, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 213 | 0x38f694 | *((unique, 0x10000690, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000690, 8), (const, 0x1, 1) | exact |
| 214 | 0x38f694 | *((unique, 0x10000698, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x2, 1) | exact |
| 215 | 0x38f694 | *((unique, 0x100006a0, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x100006a0, 8), (const, 0x3, 1) | exact |
| 216 | 0x38f694 | *((unique, 0x100006a8, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0x100006a8, 8), (const, 0x4, 1) | exact |
| 217 | 0x38f694 | *((unique, 0x100006b0, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x5, 1) | exact |
| 218 | 0x38f694 | *((unique, 0x100006b8, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x6, 1) | exact |
| 219 | 0x38f694 | *((unique, 0x100006c0, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x7, 1) | exact |
| 220 | 0x38f694 | (unique, 0x100006c8, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 221 | 0x38f694 | (unique, 0x100006d0, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100006d0, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 222 | 0x38f694 | (unique, 0x100006d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 223 | 0x38f694 | (unique, 0x100006e0, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x100006e0, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 224 | 0x38f694 | (unique, 0x100006e8, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 225 | 0x38f694 | (unique, 0x100006f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x100006f0, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 226 | 0x38f694 | (unique, 0x100006f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x100006f8, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 227 | 0x38f694 | (unique, 0x10000700, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 228 | 0x38f694 | *((unique, 0x100006d0, 8)) = (const, 0x19, 1) |  | (const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x19, 1) | exact |
| 229 | 0x38f694 | *((unique, 0x100006d8, 8)) = (const, 0x1a, 1) |  | (const, 0x1b1, 4), (unique, 0x100006d8, 8), (const, 0x1a, 1) | exact |
| 230 | 0x38f694 | *((unique, 0x100006e0, 8)) = (const, 0x1b, 1) |  | (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x1b, 1) | exact |
| 231 | 0x38f694 | *((unique, 0x100006e8, 8)) = (const, 0x1c, 1) |  | (const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x1c, 1) | exact |
| 232 | 0x38f694 | *((unique, 0x100006f0, 8)) = (const, 0x1d, 1) |  | (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x1d, 1) | exact |
| 233 | 0x38f694 | *((unique, 0x100006f8, 8)) = (const, 0x1e, 1) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x1e, 1) | exact |
| 234 | 0x38f694 | *((unique, 0x10000700, 8)) = (const, 0x1f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0x1f, 1) | exact |
| 235 | 0x38f694 | (unique, 0x10000708, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000708, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 236 | 0x38f694 | (unique, 0x10000710, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000710, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 237 | 0x38f694 | (unique, 0x10000718, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x10000718, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 238 | 0x38f694 | (unique, 0x10000720, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000720, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 239 | 0x38f694 | (unique, 0x10000728, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000728, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 240 | 0x38f694 | (unique, 0x10000730, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000730, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 241 | 0x38f694 | (unique, 0x10000738, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x10000738, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 242 | 0x38f694 | (unique, 0x10000740, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000740, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 243 | 0x38f694 | *((unique, 0x10000710, 8)) = (const, 0x11, 1) |  | (const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x11, 1) | exact |
| 244 | 0x38f694 | *((unique, 0x10000718, 8)) = (const, 0x12, 1) |  | (const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x12, 1) | exact |
| 245 | 0x38f694 | *((unique, 0x10000720, 8)) = (const, 0x13, 1) |  | (const, 0x1b1, 4), (unique, 0x10000720, 8), (const, 0x13, 1) | exact |
| 246 | 0x38f694 | *((unique, 0x10000728, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x14, 1) | exact |
| 247 | 0x38f694 | *((unique, 0x10000730, 8)) = (const, 0x15, 1) |  | (const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x15, 1) | exact |
| 248 | 0x38f694 | *((unique, 0x10000738, 8)) = (const, 0x16, 1) |  | (const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x16, 1) | exact |
| 249 | 0x38f694 | *((unique, 0x10000740, 8)) = (const, 0x17, 1) |  | (const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x17, 1) | exact |
| 250 | 0x38f6a8 | *((unique, 0x10000748, 8)) = (const, 0x28, 1) |  | (const, 0x1b1, 4), (unique, 0x10000748, 8), (const, 0x28, 1) | exact |
| 251 | 0x38f6a8 | *((unique, 0x10000788, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000788, 8), (const, 0x20, 1) | exact |
| 252 | 0x38f6a8 | *((unique, 0x100007c8, 8)) = (const, 0x38, 1) |  | (const, 0x1b1, 4), (unique, 0x100007c8, 8), (const, 0x38, 1) | exact |
| 253 | 0x38f6a8 | *((unique, 0x10000808, 8)) = (const, 0x30, 1) |  | (const, 0x1b1, 4), (unique, 0x10000808, 8), (const, 0x30, 1) | exact |
| 254 | 0x38f6a8 | (unique, 0x10000748, 8) = ptradd((register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x10000748, 8) | (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 255 | 0x38f6a8 | (unique, 0x10000750, 8) = ptradd((register, 0x4000, 8), (const, 0x29, 8), (const, 0x1, 8)) | (unique, 0x10000750, 8) | (register, 0x4000, 8), (const, 0x29, 8), (const, 0x1, 8) | inferred |
| 256 | 0x38f6a8 | (unique, 0x10000758, 8) = ptradd((register, 0x4000, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0x10000758, 8) | (register, 0x4000, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 257 | 0x38f6a8 | (unique, 0x10000760, 8) = ptradd((register, 0x4000, 8), (const, 0x2b, 8), (const, 0x1, 8)) | (unique, 0x10000760, 8) | (register, 0x4000, 8), (const, 0x2b, 8), (const, 0x1, 8) | inferred |
| 258 | 0x38f6a8 | (unique, 0x10000768, 8) = ptradd((register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0x10000768, 8) | (register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 259 | 0x38f6a8 | (unique, 0x10000770, 8) = ptradd((register, 0x4000, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (unique, 0x10000770, 8) | (register, 0x4000, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 260 | 0x38f6a8 | (unique, 0x10000778, 8) = ptradd((register, 0x4000, 8), (const, 0x2e, 8), (const, 0x1, 8)) | (unique, 0x10000778, 8) | (register, 0x4000, 8), (const, 0x2e, 8), (const, 0x1, 8) | inferred |
| 261 | 0x38f6a8 | (unique, 0x10000780, 8) = ptradd((register, 0x4000, 8), (const, 0x2f, 8), (const, 0x1, 8)) | (unique, 0x10000780, 8) | (register, 0x4000, 8), (const, 0x2f, 8), (const, 0x1, 8) | inferred |
| 262 | 0x38f6a8 | *((unique, 0x10000750, 8)) = (const, 0x29, 1) |  | (const, 0x1b1, 4), (unique, 0x10000750, 8), (const, 0x29, 1) | exact |
| 263 | 0x38f6a8 | *((unique, 0x10000758, 8)) = (const, 0x2a, 1) |  | (const, 0x1b1, 4), (unique, 0x10000758, 8), (const, 0x2a, 1) | exact |
| 264 | 0x38f6a8 | *((unique, 0x10000760, 8)) = (const, 0x2b, 1) |  | (const, 0x1b1, 4), (unique, 0x10000760, 8), (const, 0x2b, 1) | exact |
| 265 | 0x38f6a8 | *((unique, 0x10000768, 8)) = (const, 0x2c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x2c, 1) | exact |
| 266 | 0x38f6a8 | *((unique, 0x10000770, 8)) = (const, 0x2d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x2d, 1) | exact |
| 267 | 0x38f6a8 | *((unique, 0x10000778, 8)) = (const, 0x2e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000778, 8), (const, 0x2e, 1) | exact |
| 268 | 0x38f6a8 | *((unique, 0x10000780, 8)) = (const, 0x2f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000780, 8), (const, 0x2f, 1) | exact |
| 269 | 0x38f6a8 | (unique, 0x10000788, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x10000788, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 270 | 0x38f6a8 | (unique, 0x10000790, 8) = ptradd((register, 0x4000, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x10000790, 8) | (register, 0x4000, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 271 | 0x38f6a8 | (unique, 0x10000798, 8) = ptradd((register, 0x4000, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x10000798, 8) | (register, 0x4000, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 272 | 0x38f6a8 | (unique, 0x100007a0, 8) = ptradd((register, 0x4000, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x100007a0, 8) | (register, 0x4000, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 273 | 0x38f6a8 | (unique, 0x100007a8, 8) = ptradd((register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x100007a8, 8) | (register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 274 | 0x38f6a8 | (unique, 0x100007b0, 8) = ptradd((register, 0x4000, 8), (const, 0x25, 8), (const, 0x1, 8)) | (unique, 0x100007b0, 8) | (register, 0x4000, 8), (const, 0x25, 8), (const, 0x1, 8) | inferred |
| 275 | 0x38f6a8 | (unique, 0x100007b8, 8) = ptradd((register, 0x4000, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0x100007b8, 8) | (register, 0x4000, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 276 | 0x38f6a8 | (unique, 0x100007c0, 8) = ptradd((register, 0x4000, 8), (const, 0x27, 8), (const, 0x1, 8)) | (unique, 0x100007c0, 8) | (register, 0x4000, 8), (const, 0x27, 8), (const, 0x1, 8) | inferred |
| 277 | 0x38f6a8 | *((unique, 0x10000790, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0x10000790, 8), (const, 0x21, 1) | exact |
| 278 | 0x38f6a8 | *((unique, 0x10000798, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x10000798, 8), (const, 0x22, 1) | exact |
| 279 | 0x38f6a8 | *((unique, 0x100007a0, 8)) = (const, 0x23, 1) |  | (const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x23, 1) | exact |
| 280 | 0x38f6a8 | *((unique, 0x100007a8, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100007a8, 8), (const, 0x24, 1) | exact |
| 281 | 0x38f6a8 | *((unique, 0x100007b0, 8)) = (const, 0x25, 1) |  | (const, 0x1b1, 4), (unique, 0x100007b0, 8), (const, 0x25, 1) | exact |
| 282 | 0x38f6a8 | *((unique, 0x100007b8, 8)) = (const, 0x26, 1) |  | (const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x26, 1) | exact |
| 283 | 0x38f6a8 | *((unique, 0x100007c0, 8)) = (const, 0x27, 1) |  | (const, 0x1b1, 4), (unique, 0x100007c0, 8), (const, 0x27, 1) | exact |
| 284 | 0x38f6a8 | (unique, 0x100007c8, 8) = ptradd((register, 0x4000, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x100007c8, 8) | (register, 0x4000, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 285 | 0x38f6a8 | (unique, 0x100007d0, 8) = ptradd((register, 0x4000, 8), (const, 0x39, 8), (const, 0x1, 8)) | (unique, 0x100007d0, 8) | (register, 0x4000, 8), (const, 0x39, 8), (const, 0x1, 8) | inferred |
| 286 | 0x38f6a8 | (unique, 0x100007d8, 8) = ptradd((register, 0x4000, 8), (const, 0x3a, 8), (const, 0x1, 8)) | (unique, 0x100007d8, 8) | (register, 0x4000, 8), (const, 0x3a, 8), (const, 0x1, 8) | inferred |
| 287 | 0x38f6a8 | (unique, 0x100007e0, 8) = ptradd((register, 0x4000, 8), (const, 0x3b, 8), (const, 0x1, 8)) | (unique, 0x100007e0, 8) | (register, 0x4000, 8), (const, 0x3b, 8), (const, 0x1, 8) | inferred |
| 288 | 0x38f6a8 | (unique, 0x100007e8, 8) = ptradd((register, 0x4000, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (unique, 0x100007e8, 8) | (register, 0x4000, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 289 | 0x38f6a8 | (unique, 0x100007f0, 8) = ptradd((register, 0x4000, 8), (const, 0x3d, 8), (const, 0x1, 8)) | (unique, 0x100007f0, 8) | (register, 0x4000, 8), (const, 0x3d, 8), (const, 0x1, 8) | inferred |
| 290 | 0x38f6a8 | (unique, 0x100007f8, 8) = ptradd((register, 0x4000, 8), (const, 0x3e, 8), (const, 0x1, 8)) | (unique, 0x100007f8, 8) | (register, 0x4000, 8), (const, 0x3e, 8), (const, 0x1, 8) | inferred |
| 291 | 0x38f6a8 | (unique, 0x10000800, 8) = ptradd((register, 0x4000, 8), (const, 0x3f, 8), (const, 0x1, 8)) | (unique, 0x10000800, 8) | (register, 0x4000, 8), (const, 0x3f, 8), (const, 0x1, 8) | inferred |
| 292 | 0x38f6a8 | *((unique, 0x100007d0, 8)) = (const, 0x39, 1) |  | (const, 0x1b1, 4), (unique, 0x100007d0, 8), (const, 0x39, 1) | exact |
| 293 | 0x38f6a8 | *((unique, 0x100007d8, 8)) = (const, 0x3a, 1) |  | (const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x3a, 1) | exact |
| 294 | 0x38f6a8 | *((unique, 0x100007e0, 8)) = (const, 0x3b, 1) |  | (const, 0x1b1, 4), (unique, 0x100007e0, 8), (const, 0x3b, 1) | exact |
| 295 | 0x38f6a8 | *((unique, 0x100007e8, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0x100007e8, 8), (const, 0x3c, 1) | exact |
| 296 | 0x38f6a8 | *((unique, 0x100007f0, 8)) = (const, 0x3d, 1) |  | (const, 0x1b1, 4), (unique, 0x100007f0, 8), (const, 0x3d, 1) | exact |
| 297 | 0x38f6a8 | *((unique, 0x100007f8, 8)) = (const, 0x3e, 1) |  | (const, 0x1b1, 4), (unique, 0x100007f8, 8), (const, 0x3e, 1) | exact |
| 298 | 0x38f6a8 | *((unique, 0x10000800, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000800, 8), (const, 0x3f, 1) | exact |
| 299 | 0x38f6a8 | (unique, 0x10000808, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x10000808, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 300 | 0x38f6a8 | (unique, 0x10000810, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x10000810, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 301 | 0x38f6a8 | (unique, 0x10000818, 8) = ptradd((register, 0x4000, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0x10000818, 8) | (register, 0x4000, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 302 | 0x38f6a8 | (unique, 0x10000820, 8) = ptradd((register, 0x4000, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0x10000820, 8) | (register, 0x4000, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 303 | 0x38f6a8 | (unique, 0x10000828, 8) = ptradd((register, 0x4000, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x10000828, 8) | (register, 0x4000, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 304 | 0x38f6a8 | (unique, 0x10000830, 8) = ptradd((register, 0x4000, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x10000830, 8) | (register, 0x4000, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 305 | 0x38f6a8 | (unique, 0x10000838, 8) = ptradd((register, 0x4000, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 306 | 0x38f6a8 | (unique, 0x10000840, 8) = ptradd((register, 0x4000, 8), (const, 0x37, 8), (const, 0x1, 8)) | (unique, 0x10000840, 8) | (register, 0x4000, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 307 | 0x38f6a8 | *((unique, 0x10000810, 8)) = (const, 0x31, 1) |  | (const, 0x1b1, 4), (unique, 0x10000810, 8), (const, 0x31, 1) | exact |
| 308 | 0x38f6a8 | *((unique, 0x10000818, 8)) = (const, 0x32, 1) |  | (const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x32, 1) | exact |
| 309 | 0x38f6a8 | *((unique, 0x10000820, 8)) = (const, 0x33, 1) |  | (const, 0x1b1, 4), (unique, 0x10000820, 8), (const, 0x33, 1) | exact |
| 310 | 0x38f6a8 | *((unique, 0x10000828, 8)) = (const, 0x34, 1) |  | (const, 0x1b1, 4), (unique, 0x10000828, 8), (const, 0x34, 1) | exact |
| 311 | 0x38f6a8 | *((unique, 0x10000830, 8)) = (const, 0x35, 1) |  | (const, 0x1b1, 4), (unique, 0x10000830, 8), (const, 0x35, 1) | exact |
| 312 | 0x38f6a8 | *((unique, 0x10000838, 8)) = (const, 0x36, 1) |  | (const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x36, 1) | exact |
| 313 | 0x38f6a8 | *((unique, 0x10000840, 8)) = (const, 0x37, 1) |  | (const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x37, 1) | exact |
| 314 | 0x38f6bc | *((unique, 0x10000848, 8)) = (const, 0x48, 1) |  | (const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x48, 1) | exact |
| 315 | 0x38f6bc | *((unique, 0x10000888, 8)) = (const, 0x40, 1) |  | (const, 0x1b1, 4), (unique, 0x10000888, 8), (const, 0x40, 1) | exact |
| 316 | 0x38f6bc | *((unique, 0x100008c8, 8)) = (const, 0x58, 1) |  | (const, 0x1b1, 4), (unique, 0x100008c8, 8), (const, 0x58, 1) | exact |
| 317 | 0x38f6bc | *((unique, 0x10000908, 8)) = (const, 0x50, 1) |  | (const, 0x1b1, 4), (unique, 0x10000908, 8), (const, 0x50, 1) | exact |
| 318 | 0x38f6bc | (unique, 0x10000848, 8) = ptradd((register, 0x4000, 8), (const, 0x48, 8), (const, 0x1, 8)) | (unique, 0x10000848, 8) | (register, 0x4000, 8), (const, 0x48, 8), (const, 0x1, 8) | inferred |
| 319 | 0x38f6bc | (unique, 0x10000850, 8) = ptradd((register, 0x4000, 8), (const, 0x49, 8), (const, 0x1, 8)) | (unique, 0x10000850, 8) | (register, 0x4000, 8), (const, 0x49, 8), (const, 0x1, 8) | inferred |
| 320 | 0x38f6bc | (unique, 0x10000858, 8) = ptradd((register, 0x4000, 8), (const, 0x4a, 8), (const, 0x1, 8)) | (unique, 0x10000858, 8) | (register, 0x4000, 8), (const, 0x4a, 8), (const, 0x1, 8) | inferred |
| 321 | 0x38f6bc | (unique, 0x10000860, 8) = ptradd((register, 0x4000, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (unique, 0x10000860, 8) | (register, 0x4000, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 322 | 0x38f6bc | (unique, 0x10000868, 8) = ptradd((register, 0x4000, 8), (const, 0x4c, 8), (const, 0x1, 8)) | (unique, 0x10000868, 8) | (register, 0x4000, 8), (const, 0x4c, 8), (const, 0x1, 8) | inferred |
| 323 | 0x38f6bc | (unique, 0x10000870, 8) = ptradd((register, 0x4000, 8), (const, 0x4d, 8), (const, 0x1, 8)) | (unique, 0x10000870, 8) | (register, 0x4000, 8), (const, 0x4d, 8), (const, 0x1, 8) | inferred |
| 324 | 0x38f6bc | (unique, 0x10000878, 8) = ptradd((register, 0x4000, 8), (const, 0x4e, 8), (const, 0x1, 8)) | (unique, 0x10000878, 8) | (register, 0x4000, 8), (const, 0x4e, 8), (const, 0x1, 8) | inferred |
| 325 | 0x38f6bc | (unique, 0x10000880, 8) = ptradd((register, 0x4000, 8), (const, 0x4f, 8), (const, 0x1, 8)) | (unique, 0x10000880, 8) | (register, 0x4000, 8), (const, 0x4f, 8), (const, 0x1, 8) | inferred |
| 326 | 0x38f6bc | *((unique, 0x10000850, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (unique, 0x10000850, 8), (const, 0x49, 1) | exact |
| 327 | 0x38f6bc | *((unique, 0x10000858, 8)) = (const, 0x4a, 1) |  | (const, 0x1b1, 4), (unique, 0x10000858, 8), (const, 0x4a, 1) | exact |
| 328 | 0x38f6bc | *((unique, 0x10000860, 8)) = (const, 0x4b, 1) |  | (const, 0x1b1, 4), (unique, 0x10000860, 8), (const, 0x4b, 1) | exact |
| 329 | 0x38f6bc | *((unique, 0x10000868, 8)) = (const, 0x4c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000868, 8), (const, 0x4c, 1) | exact |
| 330 | 0x38f6bc | *((unique, 0x10000870, 8)) = (const, 0x4d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000870, 8), (const, 0x4d, 1) | exact |
| 331 | 0x38f6bc | *((unique, 0x10000878, 8)) = (const, 0x4e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000878, 8), (const, 0x4e, 1) | exact |
| 332 | 0x38f6bc | *((unique, 0x10000880, 8)) = (const, 0x4f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000880, 8), (const, 0x4f, 1) | exact |
| 333 | 0x38f6bc | (unique, 0x10000888, 8) = ptradd((register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x10000888, 8) | (register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 334 | 0x38f6bc | (unique, 0x10000890, 8) = ptradd((register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8)) | (unique, 0x10000890, 8) | (register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8) | inferred |
| 335 | 0x38f6bc | (unique, 0x10000898, 8) = ptradd((register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8)) | (unique, 0x10000898, 8) | (register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8) | inferred |
| 336 | 0x38f6bc | (unique, 0x100008a0, 8) = ptradd((register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8)) | (unique, 0x100008a0, 8) | (register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8) | inferred |
| 337 | 0x38f6bc | (unique, 0x100008a8, 8) = ptradd((register, 0x4000, 8), (const, 0x44, 8), (const, 0x1, 8)) | (unique, 0x100008a8, 8) | (register, 0x4000, 8), (const, 0x44, 8), (const, 0x1, 8) | inferred |
| 338 | 0x38f6bc | (unique, 0x100008b0, 8) = ptradd((register, 0x4000, 8), (const, 0x45, 8), (const, 0x1, 8)) | (unique, 0x100008b0, 8) | (register, 0x4000, 8), (const, 0x45, 8), (const, 0x1, 8) | inferred |
| 339 | 0x38f6bc | (unique, 0x100008b8, 8) = ptradd((register, 0x4000, 8), (const, 0x46, 8), (const, 0x1, 8)) | (unique, 0x100008b8, 8) | (register, 0x4000, 8), (const, 0x46, 8), (const, 0x1, 8) | inferred |
| 340 | 0x38f6bc | (unique, 0x100008c0, 8) = ptradd((register, 0x4000, 8), (const, 0x47, 8), (const, 0x1, 8)) | (unique, 0x100008c0, 8) | (register, 0x4000, 8), (const, 0x47, 8), (const, 0x1, 8) | inferred |
| 341 | 0x38f6bc | *((unique, 0x10000890, 8)) = (const, 0x41, 1) |  | (const, 0x1b1, 4), (unique, 0x10000890, 8), (const, 0x41, 1) | exact |
| 342 | 0x38f6bc | *((unique, 0x10000898, 8)) = (const, 0x42, 1) |  | (const, 0x1b1, 4), (unique, 0x10000898, 8), (const, 0x42, 1) | exact |
| 343 | 0x38f6bc | *((unique, 0x100008a0, 8)) = (const, 0x43, 1) |  | (const, 0x1b1, 4), (unique, 0x100008a0, 8), (const, 0x43, 1) | exact |
| 344 | 0x38f6bc | *((unique, 0x100008a8, 8)) = (const, 0x44, 1) |  | (const, 0x1b1, 4), (unique, 0x100008a8, 8), (const, 0x44, 1) | exact |
| 345 | 0x38f6bc | *((unique, 0x100008b0, 8)) = (const, 0x45, 1) |  | (const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x45, 1) | exact |
| 346 | 0x38f6bc | *((unique, 0x100008b8, 8)) = (const, 0x46, 1) |  | (const, 0x1b1, 4), (unique, 0x100008b8, 8), (const, 0x46, 1) | exact |
| 347 | 0x38f6bc | *((unique, 0x100008c0, 8)) = (const, 0x47, 1) |  | (const, 0x1b1, 4), (unique, 0x100008c0, 8), (const, 0x47, 1) | exact |
| 348 | 0x38f6bc | (unique, 0x100008c8, 8) = ptradd((register, 0x4000, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0x100008c8, 8) | (register, 0x4000, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 349 | 0x38f6bc | (unique, 0x100008d0, 8) = ptradd((register, 0x4000, 8), (const, 0x59, 8), (const, 0x1, 8)) | (unique, 0x100008d0, 8) | (register, 0x4000, 8), (const, 0x59, 8), (const, 0x1, 8) | inferred |
| 350 | 0x38f6bc | (unique, 0x100008d8, 8) = ptradd((register, 0x4000, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0x100008d8, 8) | (register, 0x4000, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 351 | 0x38f6bc | (unique, 0x100008e0, 8) = ptradd((register, 0x4000, 8), (const, 0x5b, 8), (const, 0x1, 8)) | (unique, 0x100008e0, 8) | (register, 0x4000, 8), (const, 0x5b, 8), (const, 0x1, 8) | inferred |
| 352 | 0x38f6bc | (unique, 0x100008e8, 8) = ptradd((register, 0x4000, 8), (const, 0x5c, 8), (const, 0x1, 8)) | (unique, 0x100008e8, 8) | (register, 0x4000, 8), (const, 0x5c, 8), (const, 0x1, 8) | inferred |
| 353 | 0x38f6bc | (unique, 0x100008f0, 8) = ptradd((register, 0x4000, 8), (const, 0x5d, 8), (const, 0x1, 8)) | (unique, 0x100008f0, 8) | (register, 0x4000, 8), (const, 0x5d, 8), (const, 0x1, 8) | inferred |
| 354 | 0x38f6bc | (unique, 0x100008f8, 8) = ptradd((register, 0x4000, 8), (const, 0x5e, 8), (const, 0x1, 8)) | (unique, 0x100008f8, 8) | (register, 0x4000, 8), (const, 0x5e, 8), (const, 0x1, 8) | inferred |
| 355 | 0x38f6bc | (unique, 0x10000900, 8) = ptradd((register, 0x4000, 8), (const, 0x5f, 8), (const, 0x1, 8)) | (unique, 0x10000900, 8) | (register, 0x4000, 8), (const, 0x5f, 8), (const, 0x1, 8) | inferred |
| 356 | 0x38f6bc | *((unique, 0x100008d0, 8)) = (const, 0x59, 1) |  | (const, 0x1b1, 4), (unique, 0x100008d0, 8), (const, 0x59, 1) | exact |
| 357 | 0x38f6bc | *((unique, 0x100008d8, 8)) = (const, 0x5a, 1) |  | (const, 0x1b1, 4), (unique, 0x100008d8, 8), (const, 0x5a, 1) | exact |
| 358 | 0x38f6bc | *((unique, 0x100008e0, 8)) = (const, 0x5b, 1) |  | (const, 0x1b1, 4), (unique, 0x100008e0, 8), (const, 0x5b, 1) | exact |
| 359 | 0x38f6bc | *((unique, 0x100008e8, 8)) = (const, 0x5c, 1) |  | (const, 0x1b1, 4), (unique, 0x100008e8, 8), (const, 0x5c, 1) | exact |
| 360 | 0x38f6bc | *((unique, 0x100008f0, 8)) = (const, 0x5d, 1) |  | (const, 0x1b1, 4), (unique, 0x100008f0, 8), (const, 0x5d, 1) | exact |
| 361 | 0x38f6bc | *((unique, 0x100008f8, 8)) = (const, 0x5e, 1) |  | (const, 0x1b1, 4), (unique, 0x100008f8, 8), (const, 0x5e, 1) | exact |
| 362 | 0x38f6bc | *((unique, 0x10000900, 8)) = (const, 0x5f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000900, 8), (const, 0x5f, 1) | exact |
| 363 | 0x38f6bc | (unique, 0x10000908, 8) = ptradd((register, 0x4000, 8), (const, 0x50, 8), (const, 0x1, 8)) | (unique, 0x10000908, 8) | (register, 0x4000, 8), (const, 0x50, 8), (const, 0x1, 8) | inferred |
| 364 | 0x38f6bc | (unique, 0x10000910, 8) = ptradd((register, 0x4000, 8), (const, 0x51, 8), (const, 0x1, 8)) | (unique, 0x10000910, 8) | (register, 0x4000, 8), (const, 0x51, 8), (const, 0x1, 8) | inferred |
| 365 | 0x38f6bc | (unique, 0x10000918, 8) = ptradd((register, 0x4000, 8), (const, 0x52, 8), (const, 0x1, 8)) | (unique, 0x10000918, 8) | (register, 0x4000, 8), (const, 0x52, 8), (const, 0x1, 8) | inferred |
| 366 | 0x38f6bc | (unique, 0x10000920, 8) = ptradd((register, 0x4000, 8), (const, 0x53, 8), (const, 0x1, 8)) | (unique, 0x10000920, 8) | (register, 0x4000, 8), (const, 0x53, 8), (const, 0x1, 8) | inferred |
| 367 | 0x38f6bc | (unique, 0x10000928, 8) = ptradd((register, 0x4000, 8), (const, 0x54, 8), (const, 0x1, 8)) | (unique, 0x10000928, 8) | (register, 0x4000, 8), (const, 0x54, 8), (const, 0x1, 8) | inferred |
| 368 | 0x38f6bc | (unique, 0x10000930, 8) = ptradd((register, 0x4000, 8), (const, 0x55, 8), (const, 0x1, 8)) | (unique, 0x10000930, 8) | (register, 0x4000, 8), (const, 0x55, 8), (const, 0x1, 8) | inferred |
| 369 | 0x38f6bc | (unique, 0x10000938, 8) = ptradd((register, 0x4000, 8), (const, 0x56, 8), (const, 0x1, 8)) | (unique, 0x10000938, 8) | (register, 0x4000, 8), (const, 0x56, 8), (const, 0x1, 8) | inferred |
| 370 | 0x38f6bc | (unique, 0x10000940, 8) = ptradd((register, 0x4000, 8), (const, 0x57, 8), (const, 0x1, 8)) | (unique, 0x10000940, 8) | (register, 0x4000, 8), (const, 0x57, 8), (const, 0x1, 8) | inferred |
| 371 | 0x38f6bc | *((unique, 0x10000910, 8)) = (const, 0x51, 1) |  | (const, 0x1b1, 4), (unique, 0x10000910, 8), (const, 0x51, 1) | exact |
| 372 | 0x38f6bc | *((unique, 0x10000918, 8)) = (const, 0x52, 1) |  | (const, 0x1b1, 4), (unique, 0x10000918, 8), (const, 0x52, 1) | exact |
| 373 | 0x38f6bc | *((unique, 0x10000920, 8)) = (const, 0x53, 1) |  | (const, 0x1b1, 4), (unique, 0x10000920, 8), (const, 0x53, 1) | exact |
| 374 | 0x38f6bc | *((unique, 0x10000928, 8)) = (const, 0x54, 1) |  | (const, 0x1b1, 4), (unique, 0x10000928, 8), (const, 0x54, 1) | exact |
| 375 | 0x38f6bc | *((unique, 0x10000930, 8)) = (const, 0x55, 1) |  | (const, 0x1b1, 4), (unique, 0x10000930, 8), (const, 0x55, 1) | exact |
| 376 | 0x38f6bc | *((unique, 0x10000938, 8)) = (const, 0x56, 1) |  | (const, 0x1b1, 4), (unique, 0x10000938, 8), (const, 0x56, 1) | exact |
| 377 | 0x38f6bc | *((unique, 0x10000940, 8)) = (const, 0x57, 1) |  | (const, 0x1b1, 4), (unique, 0x10000940, 8), (const, 0x57, 1) | exact |
| 378 | 0x38f6c8 | *((unique, 0x10000948, 8)) = (const, 0xa8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000948, 8), (const, 0xa8, 1) | exact |
| 379 | 0x38f6c8 | *((unique, 0x10000988, 8)) = (const, 0xa0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000988, 8), (const, 0xa0, 1) | exact |
| 380 | 0x38f6c8 | *((unique, 0x100009c8, 8)) = (const, 0xb8, 1) |  | (const, 0x1b1, 4), (unique, 0x100009c8, 8), (const, 0xb8, 1) | exact |
| 381 | 0x38f6c8 | *((unique, 0x10000a08, 8)) = (const, 0xb0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a08, 8), (const, 0xb0, 1) | exact |
| 382 | 0x38f6c8 | (unique, 0x10000948, 8) = ptradd((register, 0x4000, 8), (const, 0xa8, 8), (const, 0x1, 8)) | (unique, 0x10000948, 8) | (register, 0x4000, 8), (const, 0xa8, 8), (const, 0x1, 8) | inferred |
| 383 | 0x38f6c8 | (unique, 0x10000950, 8) = ptradd((register, 0x4000, 8), (const, 0xa9, 8), (const, 0x1, 8)) | (unique, 0x10000950, 8) | (register, 0x4000, 8), (const, 0xa9, 8), (const, 0x1, 8) | inferred |
| 384 | 0x38f6c8 | (unique, 0x10000958, 8) = ptradd((register, 0x4000, 8), (const, 0xaa, 8), (const, 0x1, 8)) | (unique, 0x10000958, 8) | (register, 0x4000, 8), (const, 0xaa, 8), (const, 0x1, 8) | inferred |
| 385 | 0x38f6c8 | (unique, 0x10000960, 8) = ptradd((register, 0x4000, 8), (const, 0xab, 8), (const, 0x1, 8)) | (unique, 0x10000960, 8) | (register, 0x4000, 8), (const, 0xab, 8), (const, 0x1, 8) | inferred |
| 386 | 0x38f6c8 | (unique, 0x10000968, 8) = ptradd((register, 0x4000, 8), (const, 0xac, 8), (const, 0x1, 8)) | (unique, 0x10000968, 8) | (register, 0x4000, 8), (const, 0xac, 8), (const, 0x1, 8) | inferred |
| 387 | 0x38f6c8 | (unique, 0x10000970, 8) = ptradd((register, 0x4000, 8), (const, 0xad, 8), (const, 0x1, 8)) | (unique, 0x10000970, 8) | (register, 0x4000, 8), (const, 0xad, 8), (const, 0x1, 8) | inferred |
| 388 | 0x38f6c8 | (unique, 0x10000978, 8) = ptradd((register, 0x4000, 8), (const, 0xae, 8), (const, 0x1, 8)) | (unique, 0x10000978, 8) | (register, 0x4000, 8), (const, 0xae, 8), (const, 0x1, 8) | inferred |
| 389 | 0x38f6c8 | (unique, 0x10000980, 8) = ptradd((register, 0x4000, 8), (const, 0xaf, 8), (const, 0x1, 8)) | (unique, 0x10000980, 8) | (register, 0x4000, 8), (const, 0xaf, 8), (const, 0x1, 8) | inferred |
| 390 | 0x38f6c8 | *((unique, 0x10000950, 8)) = (const, 0xa9, 1) |  | (const, 0x1b1, 4), (unique, 0x10000950, 8), (const, 0xa9, 1) | exact |
| 391 | 0x38f6c8 | *((unique, 0x10000958, 8)) = (const, 0xaa, 1) |  | (const, 0x1b1, 4), (unique, 0x10000958, 8), (const, 0xaa, 1) | exact |
| 392 | 0x38f6c8 | *((unique, 0x10000960, 8)) = (const, 0xab, 1) |  | (const, 0x1b1, 4), (unique, 0x10000960, 8), (const, 0xab, 1) | exact |
| 393 | 0x38f6c8 | *((unique, 0x10000968, 8)) = (const, 0xac, 1) |  | (const, 0x1b1, 4), (unique, 0x10000968, 8), (const, 0xac, 1) | exact |
| 394 | 0x38f6c8 | *((unique, 0x10000970, 8)) = (const, 0xad, 1) |  | (const, 0x1b1, 4), (unique, 0x10000970, 8), (const, 0xad, 1) | exact |
| 395 | 0x38f6c8 | *((unique, 0x10000978, 8)) = (const, 0xae, 1) |  | (const, 0x1b1, 4), (unique, 0x10000978, 8), (const, 0xae, 1) | exact |
| 396 | 0x38f6c8 | *((unique, 0x10000980, 8)) = (const, 0xaf, 1) |  | (const, 0x1b1, 4), (unique, 0x10000980, 8), (const, 0xaf, 1) | exact |
| 397 | 0x38f6c8 | (unique, 0x10000988, 8) = ptradd((register, 0x4000, 8), (const, 0xa0, 8), (const, 0x1, 8)) | (unique, 0x10000988, 8) | (register, 0x4000, 8), (const, 0xa0, 8), (const, 0x1, 8) | inferred |
| 398 | 0x38f6c8 | (unique, 0x10000990, 8) = ptradd((register, 0x4000, 8), (const, 0xa1, 8), (const, 0x1, 8)) | (unique, 0x10000990, 8) | (register, 0x4000, 8), (const, 0xa1, 8), (const, 0x1, 8) | inferred |
| 399 | 0x38f6c8 | (unique, 0x10000998, 8) = ptradd((register, 0x4000, 8), (const, 0xa2, 8), (const, 0x1, 8)) | (unique, 0x10000998, 8) | (register, 0x4000, 8), (const, 0xa2, 8), (const, 0x1, 8) | inferred |
| 400 | 0x38f6c8 | (unique, 0x100009a0, 8) = ptradd((register, 0x4000, 8), (const, 0xa3, 8), (const, 0x1, 8)) | (unique, 0x100009a0, 8) | (register, 0x4000, 8), (const, 0xa3, 8), (const, 0x1, 8) | inferred |
| 401 | 0x38f6c8 | (unique, 0x100009a8, 8) = ptradd((register, 0x4000, 8), (const, 0xa4, 8), (const, 0x1, 8)) | (unique, 0x100009a8, 8) | (register, 0x4000, 8), (const, 0xa4, 8), (const, 0x1, 8) | inferred |
| 402 | 0x38f6c8 | (unique, 0x100009b0, 8) = ptradd((register, 0x4000, 8), (const, 0xa5, 8), (const, 0x1, 8)) | (unique, 0x100009b0, 8) | (register, 0x4000, 8), (const, 0xa5, 8), (const, 0x1, 8) | inferred |
| 403 | 0x38f6c8 | (unique, 0x100009b8, 8) = ptradd((register, 0x4000, 8), (const, 0xa6, 8), (const, 0x1, 8)) | (unique, 0x100009b8, 8) | (register, 0x4000, 8), (const, 0xa6, 8), (const, 0x1, 8) | inferred |
| 404 | 0x38f6c8 | (unique, 0x100009c0, 8) = ptradd((register, 0x4000, 8), (const, 0xa7, 8), (const, 0x1, 8)) | (unique, 0x100009c0, 8) | (register, 0x4000, 8), (const, 0xa7, 8), (const, 0x1, 8) | inferred |
| 405 | 0x38f6c8 | *((unique, 0x10000990, 8)) = (const, 0xa1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000990, 8), (const, 0xa1, 1) | exact |
| 406 | 0x38f6c8 | *((unique, 0x10000998, 8)) = (const, 0xa2, 1) |  | (const, 0x1b1, 4), (unique, 0x10000998, 8), (const, 0xa2, 1) | exact |
| 407 | 0x38f6c8 | *((unique, 0x100009a0, 8)) = (const, 0xa3, 1) |  | (const, 0x1b1, 4), (unique, 0x100009a0, 8), (const, 0xa3, 1) | exact |
| 408 | 0x38f6c8 | *((unique, 0x100009a8, 8)) = (const, 0xa4, 1) |  | (const, 0x1b1, 4), (unique, 0x100009a8, 8), (const, 0xa4, 1) | exact |
| 409 | 0x38f6c8 | *((unique, 0x100009b0, 8)) = (const, 0xa5, 1) |  | (const, 0x1b1, 4), (unique, 0x100009b0, 8), (const, 0xa5, 1) | exact |
| 410 | 0x38f6c8 | *((unique, 0x100009b8, 8)) = (const, 0xa6, 1) |  | (const, 0x1b1, 4), (unique, 0x100009b8, 8), (const, 0xa6, 1) | exact |
| 411 | 0x38f6c8 | *((unique, 0x100009c0, 8)) = (const, 0xa7, 1) |  | (const, 0x1b1, 4), (unique, 0x100009c0, 8), (const, 0xa7, 1) | exact |
| 412 | 0x38f6c8 | (unique, 0x100009c8, 8) = ptradd((register, 0x4000, 8), (const, 0xb8, 8), (const, 0x1, 8)) | (unique, 0x100009c8, 8) | (register, 0x4000, 8), (const, 0xb8, 8), (const, 0x1, 8) | inferred |
| 413 | 0x38f6c8 | (unique, 0x100009d0, 8) = ptradd((register, 0x4000, 8), (const, 0xb9, 8), (const, 0x1, 8)) | (unique, 0x100009d0, 8) | (register, 0x4000, 8), (const, 0xb9, 8), (const, 0x1, 8) | inferred |
| 414 | 0x38f6c8 | (unique, 0x100009d8, 8) = ptradd((register, 0x4000, 8), (const, 0xba, 8), (const, 0x1, 8)) | (unique, 0x100009d8, 8) | (register, 0x4000, 8), (const, 0xba, 8), (const, 0x1, 8) | inferred |
| 415 | 0x38f6c8 | (unique, 0x100009e0, 8) = ptradd((register, 0x4000, 8), (const, 0xbb, 8), (const, 0x1, 8)) | (unique, 0x100009e0, 8) | (register, 0x4000, 8), (const, 0xbb, 8), (const, 0x1, 8) | inferred |
| 416 | 0x38f6c8 | (unique, 0x100009e8, 8) = ptradd((register, 0x4000, 8), (const, 0xbc, 8), (const, 0x1, 8)) | (unique, 0x100009e8, 8) | (register, 0x4000, 8), (const, 0xbc, 8), (const, 0x1, 8) | inferred |
| 417 | 0x38f6c8 | (unique, 0x100009f0, 8) = ptradd((register, 0x4000, 8), (const, 0xbd, 8), (const, 0x1, 8)) | (unique, 0x100009f0, 8) | (register, 0x4000, 8), (const, 0xbd, 8), (const, 0x1, 8) | inferred |
| 418 | 0x38f6c8 | (unique, 0x100009f8, 8) = ptradd((register, 0x4000, 8), (const, 0xbe, 8), (const, 0x1, 8)) | (unique, 0x100009f8, 8) | (register, 0x4000, 8), (const, 0xbe, 8), (const, 0x1, 8) | inferred |
| 419 | 0x38f6c8 | (unique, 0x10000a00, 8) = ptradd((register, 0x4000, 8), (const, 0xbf, 8), (const, 0x1, 8)) | (unique, 0x10000a00, 8) | (register, 0x4000, 8), (const, 0xbf, 8), (const, 0x1, 8) | inferred |
| 420 | 0x38f6c8 | *((unique, 0x100009d0, 8)) = (const, 0xb9, 1) |  | (const, 0x1b1, 4), (unique, 0x100009d0, 8), (const, 0xb9, 1) | exact |
| 421 | 0x38f6c8 | *((unique, 0x100009d8, 8)) = (const, 0xba, 1) |  | (const, 0x1b1, 4), (unique, 0x100009d8, 8), (const, 0xba, 1) | exact |
| 422 | 0x38f6c8 | *((unique, 0x100009e0, 8)) = (const, 0xbb, 1) |  | (const, 0x1b1, 4), (unique, 0x100009e0, 8), (const, 0xbb, 1) | exact |
| 423 | 0x38f6c8 | *((unique, 0x100009e8, 8)) = (const, 0xbc, 1) |  | (const, 0x1b1, 4), (unique, 0x100009e8, 8), (const, 0xbc, 1) | exact |
| 424 | 0x38f6c8 | *((unique, 0x100009f0, 8)) = (const, 0xbd, 1) |  | (const, 0x1b1, 4), (unique, 0x100009f0, 8), (const, 0xbd, 1) | exact |
| 425 | 0x38f6c8 | *((unique, 0x100009f8, 8)) = (const, 0xbe, 1) |  | (const, 0x1b1, 4), (unique, 0x100009f8, 8), (const, 0xbe, 1) | exact |
| 426 | 0x38f6c8 | *((unique, 0x10000a00, 8)) = (const, 0xbf, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a00, 8), (const, 0xbf, 1) | exact |
| 427 | 0x38f6c8 | (unique, 0x10000a08, 8) = ptradd((register, 0x4000, 8), (const, 0xb0, 8), (const, 0x1, 8)) | (unique, 0x10000a08, 8) | (register, 0x4000, 8), (const, 0xb0, 8), (const, 0x1, 8) | inferred |
| 428 | 0x38f6c8 | (unique, 0x10000a10, 8) = ptradd((register, 0x4000, 8), (const, 0xb1, 8), (const, 0x1, 8)) | (unique, 0x10000a10, 8) | (register, 0x4000, 8), (const, 0xb1, 8), (const, 0x1, 8) | inferred |
| 429 | 0x38f6c8 | (unique, 0x10000a18, 8) = ptradd((register, 0x4000, 8), (const, 0xb2, 8), (const, 0x1, 8)) | (unique, 0x10000a18, 8) | (register, 0x4000, 8), (const, 0xb2, 8), (const, 0x1, 8) | inferred |
| 430 | 0x38f6c8 | (unique, 0x10000a20, 8) = ptradd((register, 0x4000, 8), (const, 0xb3, 8), (const, 0x1, 8)) | (unique, 0x10000a20, 8) | (register, 0x4000, 8), (const, 0xb3, 8), (const, 0x1, 8) | inferred |
| 431 | 0x38f6c8 | (unique, 0x10000a28, 8) = ptradd((register, 0x4000, 8), (const, 0xb4, 8), (const, 0x1, 8)) | (unique, 0x10000a28, 8) | (register, 0x4000, 8), (const, 0xb4, 8), (const, 0x1, 8) | inferred |
| 432 | 0x38f6c8 | (unique, 0x10000a30, 8) = ptradd((register, 0x4000, 8), (const, 0xb5, 8), (const, 0x1, 8)) | (unique, 0x10000a30, 8) | (register, 0x4000, 8), (const, 0xb5, 8), (const, 0x1, 8) | inferred |
| 433 | 0x38f6c8 | (unique, 0x10000a38, 8) = ptradd((register, 0x4000, 8), (const, 0xb6, 8), (const, 0x1, 8)) | (unique, 0x10000a38, 8) | (register, 0x4000, 8), (const, 0xb6, 8), (const, 0x1, 8) | inferred |
| 434 | 0x38f6c8 | (unique, 0x10000a40, 8) = ptradd((register, 0x4000, 8), (const, 0xb7, 8), (const, 0x1, 8)) | (unique, 0x10000a40, 8) | (register, 0x4000, 8), (const, 0xb7, 8), (const, 0x1, 8) | inferred |
| 435 | 0x38f6c8 | *((unique, 0x10000a10, 8)) = (const, 0xb1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a10, 8), (const, 0xb1, 1) | exact |
| 436 | 0x38f6c8 | *((unique, 0x10000a18, 8)) = (const, 0xb2, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a18, 8), (const, 0xb2, 1) | exact |
| 437 | 0x38f6c8 | *((unique, 0x10000a20, 8)) = (const, 0xb3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a20, 8), (const, 0xb3, 1) | exact |
| 438 | 0x38f6c8 | *((unique, 0x10000a28, 8)) = (const, 0xb4, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a28, 8), (const, 0xb4, 1) | exact |
| 439 | 0x38f6c8 | *((unique, 0x10000a30, 8)) = (const, 0xb5, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a30, 8), (const, 0xb5, 1) | exact |
| 440 | 0x38f6c8 | *((unique, 0x10000a38, 8)) = (const, 0xb6, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a38, 8), (const, 0xb6, 1) | exact |
| 441 | 0x38f6c8 | *((unique, 0x10000a40, 8)) = (const, 0xb7, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a40, 8), (const, 0xb7, 1) | exact |
| 442 | 0x38f6d0 | *((unique, 0x10000a48, 8)) = (const, 0x68, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a48, 8), (const, 0x68, 1) | exact |
| 443 | 0x38f6d0 | *((unique, 0x10000a88, 8)) = (const, 0x60, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a88, 8), (const, 0x60, 1) | exact |
| 444 | 0x38f6d0 | *((unique, 0x10000ac8, 8)) = (const, 0x78, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ac8, 8), (const, 0x78, 1) | exact |
| 445 | 0x38f6d0 | *((unique, 0x10000b08, 8)) = (const, 0x70, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b08, 8), (const, 0x70, 1) | exact |
| 446 | 0x38f6d0 | (unique, 0x10000a48, 8) = ptradd((register, 0x4000, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0x10000a48, 8) | (register, 0x4000, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 447 | 0x38f6d0 | (unique, 0x10000a50, 8) = ptradd((register, 0x4000, 8), (const, 0x69, 8), (const, 0x1, 8)) | (unique, 0x10000a50, 8) | (register, 0x4000, 8), (const, 0x69, 8), (const, 0x1, 8) | inferred |
| 448 | 0x38f6d0 | (unique, 0x10000a58, 8) = ptradd((register, 0x4000, 8), (const, 0x6a, 8), (const, 0x1, 8)) | (unique, 0x10000a58, 8) | (register, 0x4000, 8), (const, 0x6a, 8), (const, 0x1, 8) | inferred |
| 449 | 0x38f6d0 | (unique, 0x10000a60, 8) = ptradd((register, 0x4000, 8), (const, 0x6b, 8), (const, 0x1, 8)) | (unique, 0x10000a60, 8) | (register, 0x4000, 8), (const, 0x6b, 8), (const, 0x1, 8) | inferred |
| 450 | 0x38f6d0 | (unique, 0x10000a68, 8) = ptradd((register, 0x4000, 8), (const, 0x6c, 8), (const, 0x1, 8)) | (unique, 0x10000a68, 8) | (register, 0x4000, 8), (const, 0x6c, 8), (const, 0x1, 8) | inferred |
| 451 | 0x38f6d0 | (unique, 0x10000a70, 8) = ptradd((register, 0x4000, 8), (const, 0x6d, 8), (const, 0x1, 8)) | (unique, 0x10000a70, 8) | (register, 0x4000, 8), (const, 0x6d, 8), (const, 0x1, 8) | inferred |
| 452 | 0x38f6d0 | (unique, 0x10000a78, 8) = ptradd((register, 0x4000, 8), (const, 0x6e, 8), (const, 0x1, 8)) | (unique, 0x10000a78, 8) | (register, 0x4000, 8), (const, 0x6e, 8), (const, 0x1, 8) | inferred |
| 453 | 0x38f6d0 | (unique, 0x10000a80, 8) = ptradd((register, 0x4000, 8), (const, 0x6f, 8), (const, 0x1, 8)) | (unique, 0x10000a80, 8) | (register, 0x4000, 8), (const, 0x6f, 8), (const, 0x1, 8) | inferred |
| 454 | 0x38f6d0 | *((unique, 0x10000a50, 8)) = (const, 0x69, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a50, 8), (const, 0x69, 1) | exact |
| 455 | 0x38f6d0 | *((unique, 0x10000a58, 8)) = (const, 0x6a, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a58, 8), (const, 0x6a, 1) | exact |
| 456 | 0x38f6d0 | *((unique, 0x10000a60, 8)) = (const, 0x6b, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a60, 8), (const, 0x6b, 1) | exact |
| 457 | 0x38f6d0 | *((unique, 0x10000a68, 8)) = (const, 0x6c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a68, 8), (const, 0x6c, 1) | exact |
| 458 | 0x38f6d0 | *((unique, 0x10000a70, 8)) = (const, 0x6d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a70, 8), (const, 0x6d, 1) | exact |
| 459 | 0x38f6d0 | *((unique, 0x10000a78, 8)) = (const, 0x6e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a78, 8), (const, 0x6e, 1) | exact |
| 460 | 0x38f6d0 | *((unique, 0x10000a80, 8)) = (const, 0x6f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a80, 8), (const, 0x6f, 1) | exact |
| 461 | 0x38f6d0 | (unique, 0x10000a88, 8) = ptradd((register, 0x4000, 8), (const, 0x60, 8), (const, 0x1, 8)) | (unique, 0x10000a88, 8) | (register, 0x4000, 8), (const, 0x60, 8), (const, 0x1, 8) | inferred |
| 462 | 0x38f6d0 | (unique, 0x10000a90, 8) = ptradd((register, 0x4000, 8), (const, 0x61, 8), (const, 0x1, 8)) | (unique, 0x10000a90, 8) | (register, 0x4000, 8), (const, 0x61, 8), (const, 0x1, 8) | inferred |
| 463 | 0x38f6d0 | (unique, 0x10000a98, 8) = ptradd((register, 0x4000, 8), (const, 0x62, 8), (const, 0x1, 8)) | (unique, 0x10000a98, 8) | (register, 0x4000, 8), (const, 0x62, 8), (const, 0x1, 8) | inferred |
| 464 | 0x38f6d0 | (unique, 0x10000aa0, 8) = ptradd((register, 0x4000, 8), (const, 0x63, 8), (const, 0x1, 8)) | (unique, 0x10000aa0, 8) | (register, 0x4000, 8), (const, 0x63, 8), (const, 0x1, 8) | inferred |
| 465 | 0x38f6d0 | (unique, 0x10000aa8, 8) = ptradd((register, 0x4000, 8), (const, 0x64, 8), (const, 0x1, 8)) | (unique, 0x10000aa8, 8) | (register, 0x4000, 8), (const, 0x64, 8), (const, 0x1, 8) | inferred |
| 466 | 0x38f6d0 | (unique, 0x10000ab0, 8) = ptradd((register, 0x4000, 8), (const, 0x65, 8), (const, 0x1, 8)) | (unique, 0x10000ab0, 8) | (register, 0x4000, 8), (const, 0x65, 8), (const, 0x1, 8) | inferred |
| 467 | 0x38f6d0 | (unique, 0x10000ab8, 8) = ptradd((register, 0x4000, 8), (const, 0x66, 8), (const, 0x1, 8)) | (unique, 0x10000ab8, 8) | (register, 0x4000, 8), (const, 0x66, 8), (const, 0x1, 8) | inferred |
| 468 | 0x38f6d0 | (unique, 0x10000ac0, 8) = ptradd((register, 0x4000, 8), (const, 0x67, 8), (const, 0x1, 8)) | (unique, 0x10000ac0, 8) | (register, 0x4000, 8), (const, 0x67, 8), (const, 0x1, 8) | inferred |
| 469 | 0x38f6d0 | *((unique, 0x10000a90, 8)) = (const, 0x61, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a90, 8), (const, 0x61, 1) | exact |
| 470 | 0x38f6d0 | *((unique, 0x10000a98, 8)) = (const, 0x62, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a98, 8), (const, 0x62, 1) | exact |
| 471 | 0x38f6d0 | *((unique, 0x10000aa0, 8)) = (const, 0x63, 1) |  | (const, 0x1b1, 4), (unique, 0x10000aa0, 8), (const, 0x63, 1) | exact |
| 472 | 0x38f6d0 | *((unique, 0x10000aa8, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x10000aa8, 8), (const, 0x64, 1) | exact |
| 473 | 0x38f6d0 | *((unique, 0x10000ab0, 8)) = (const, 0x65, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ab0, 8), (const, 0x65, 1) | exact |
| 474 | 0x38f6d0 | *((unique, 0x10000ab8, 8)) = (const, 0x66, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ab8, 8), (const, 0x66, 1) | exact |
| 475 | 0x38f6d0 | *((unique, 0x10000ac0, 8)) = (const, 0x67, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ac0, 8), (const, 0x67, 1) | exact |
| 476 | 0x38f6d0 | (unique, 0x10000ac8, 8) = ptradd((register, 0x4000, 8), (const, 0x78, 8), (const, 0x1, 8)) | (unique, 0x10000ac8, 8) | (register, 0x4000, 8), (const, 0x78, 8), (const, 0x1, 8) | inferred |
| 477 | 0x38f6d0 | (unique, 0x10000ad0, 8) = ptradd((register, 0x4000, 8), (const, 0x79, 8), (const, 0x1, 8)) | (unique, 0x10000ad0, 8) | (register, 0x4000, 8), (const, 0x79, 8), (const, 0x1, 8) | inferred |
| 478 | 0x38f6d0 | (unique, 0x10000ad8, 8) = ptradd((register, 0x4000, 8), (const, 0x7a, 8), (const, 0x1, 8)) | (unique, 0x10000ad8, 8) | (register, 0x4000, 8), (const, 0x7a, 8), (const, 0x1, 8) | inferred |
| 479 | 0x38f6d0 | (unique, 0x10000ae0, 8) = ptradd((register, 0x4000, 8), (const, 0x7b, 8), (const, 0x1, 8)) | (unique, 0x10000ae0, 8) | (register, 0x4000, 8), (const, 0x7b, 8), (const, 0x1, 8) | inferred |
| 480 | 0x38f6d0 | (unique, 0x10000ae8, 8) = ptradd((register, 0x4000, 8), (const, 0x7c, 8), (const, 0x1, 8)) | (unique, 0x10000ae8, 8) | (register, 0x4000, 8), (const, 0x7c, 8), (const, 0x1, 8) | inferred |
| 481 | 0x38f6d0 | (unique, 0x10000af0, 8) = ptradd((register, 0x4000, 8), (const, 0x7d, 8), (const, 0x1, 8)) | (unique, 0x10000af0, 8) | (register, 0x4000, 8), (const, 0x7d, 8), (const, 0x1, 8) | inferred |
| 482 | 0x38f6d0 | (unique, 0x10000af8, 8) = ptradd((register, 0x4000, 8), (const, 0x7e, 8), (const, 0x1, 8)) | (unique, 0x10000af8, 8) | (register, 0x4000, 8), (const, 0x7e, 8), (const, 0x1, 8) | inferred |
| 483 | 0x38f6d0 | (unique, 0x10000b00, 8) = ptradd((register, 0x4000, 8), (const, 0x7f, 8), (const, 0x1, 8)) | (unique, 0x10000b00, 8) | (register, 0x4000, 8), (const, 0x7f, 8), (const, 0x1, 8) | inferred |
| 484 | 0x38f6d0 | *((unique, 0x10000ad0, 8)) = (const, 0x79, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ad0, 8), (const, 0x79, 1) | exact |
| 485 | 0x38f6d0 | *((unique, 0x10000ad8, 8)) = (const, 0x7a, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ad8, 8), (const, 0x7a, 1) | exact |
| 486 | 0x38f6d0 | *((unique, 0x10000ae0, 8)) = (const, 0x7b, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ae0, 8), (const, 0x7b, 1) | exact |
| 487 | 0x38f6d0 | *((unique, 0x10000ae8, 8)) = (const, 0x7c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ae8, 8), (const, 0x7c, 1) | exact |
| 488 | 0x38f6d0 | *((unique, 0x10000af0, 8)) = (const, 0x7d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000af0, 8), (const, 0x7d, 1) | exact |
| 489 | 0x38f6d0 | *((unique, 0x10000af8, 8)) = (const, 0x7e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000af8, 8), (const, 0x7e, 1) | exact |
| 490 | 0x38f6d0 | *((unique, 0x10000b00, 8)) = (const, 0x7f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b00, 8), (const, 0x7f, 1) | exact |
| 491 | 0x38f6d0 | (unique, 0x10000b08, 8) = ptradd((register, 0x4000, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0x10000b08, 8) | (register, 0x4000, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 492 | 0x38f6d0 | (unique, 0x10000b10, 8) = ptradd((register, 0x4000, 8), (const, 0x71, 8), (const, 0x1, 8)) | (unique, 0x10000b10, 8) | (register, 0x4000, 8), (const, 0x71, 8), (const, 0x1, 8) | inferred |
| 493 | 0x38f6d0 | (unique, 0x10000b18, 8) = ptradd((register, 0x4000, 8), (const, 0x72, 8), (const, 0x1, 8)) | (unique, 0x10000b18, 8) | (register, 0x4000, 8), (const, 0x72, 8), (const, 0x1, 8) | inferred |
| 494 | 0x38f6d0 | (unique, 0x10000b20, 8) = ptradd((register, 0x4000, 8), (const, 0x73, 8), (const, 0x1, 8)) | (unique, 0x10000b20, 8) | (register, 0x4000, 8), (const, 0x73, 8), (const, 0x1, 8) | inferred |
| 495 | 0x38f6d0 | (unique, 0x10000b28, 8) = ptradd((register, 0x4000, 8), (const, 0x74, 8), (const, 0x1, 8)) | (unique, 0x10000b28, 8) | (register, 0x4000, 8), (const, 0x74, 8), (const, 0x1, 8) | inferred |
| 496 | 0x38f6d0 | (unique, 0x10000b30, 8) = ptradd((register, 0x4000, 8), (const, 0x75, 8), (const, 0x1, 8)) | (unique, 0x10000b30, 8) | (register, 0x4000, 8), (const, 0x75, 8), (const, 0x1, 8) | inferred |
| 497 | 0x38f6d0 | (unique, 0x10000b38, 8) = ptradd((register, 0x4000, 8), (const, 0x76, 8), (const, 0x1, 8)) | (unique, 0x10000b38, 8) | (register, 0x4000, 8), (const, 0x76, 8), (const, 0x1, 8) | inferred |
| 498 | 0x38f6d0 | (unique, 0x10000b40, 8) = ptradd((register, 0x4000, 8), (const, 0x77, 8), (const, 0x1, 8)) | (unique, 0x10000b40, 8) | (register, 0x4000, 8), (const, 0x77, 8), (const, 0x1, 8) | inferred |
| 499 | 0x38f6d0 | *((unique, 0x10000b10, 8)) = (const, 0x71, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b10, 8), (const, 0x71, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 99 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x38f3d0\n0x38f40c"]
    BB1["Block 1\n0x38f410\n0x38f414"]
    BB2["Block 2\n0x38f418\n0x38f42c"]
    BB3["Block 3\n0x38f430\n0x38f444"]
    BB4["Block 4\n0x38f4b0\n0x38f4b4"]
    BB5["Block 5\n0x38f4c0\n0x38f4d0"]
    BB6["Block 6\n0x38f4d0\n0x38f4d0"]
    BB7["Block 7\n0x38f4d0\n0x38f4d8"]
    BB8["Block 8\n0x38f4d8\n0x38f4d8"]
    BB9["Block 9\n0x38f4b8\n0x38f4bc"]
    BB10["Block 10\n0x38f4dc\n0x38f4f0"]
    BB11["Block 11\n0x38f4f0\n0x38f4f0"]
    BB12["Block 12\n0x38f4f0\n0x38f508"]
    BB13["Block 13\n0x38f508\n0x38f508"]
    BB14["Block 14\n0x38f508\n0x38f51c"]
    BB15["Block 15\n0x38f51c\n0x38f51c"]
    BB16["Block 16\n0x38f51c\n0x38f52c"]
    BB17["Block 17\n0x38f7d8\n0x38f7dc"]
    BB18["Block 18\n0x38f7e0\n0x38f7e4"]
    BB19["Block 19\n0x38f7e8\n0x38f818"]
    BB20["Block 20\n0x38f81c\n0x38f828"]
    BB21["Block 21\n0x38f82c\n0x38f830"]
    BB22["Block 22\n0x38fb88\n0x38fb88"]
    BB23["Block 23\n0x38fb8c\n0x38fb98"]
    BB24["Block 24\n0x38f530\n0x38f530"]
    BB25["Block 25\n0x38f904\n0x38f904"]
    BB26["Block 26\n0x38f534\n0x38f578"]
    BB27["Block 27\n0x38f578\n0x38f578"]
    BB28["Block 28\n0x38f578\n0x38f578"]
    BB29["Block 29\n0x38f57c\n0x38f584"]
    BB30["Block 30\n0x38f584\n0x38f584"]
    BB31["Block 31\n0x38f908\n0x38f934"]
    BB32["Block 32\n0x38f938\n0x38f950"]
    BB33["Block 33\n0x38f954\n0x38f98c"]
    BB34["Block 34\n0x38f990\n0x38f9c0"]
    BB35["Block 35\n0x38f9c4\n0x38f9c4"]
    BB36["Block 36\n0x38f9c8\n0x38f9e0"]
    BB37["Block 37\n0x38f9e8\n0x38f9f0"]
    BB38["Block 38\n0x38f9f4\n0x38fa0c"]
    BB39["Block 39\n0x38fa14\n0x38fa2c"]
    BB40["Block 40\n0x38fb9c\n0x38fba4"]
    BB41["Block 41\n0x38fba8\n0x38fbdc"]
    BB42["Block 42\n0x38fbdc\n0x38fbdc"]
    BB43["Block 43\n0x38fbdc\n0x38fbdc"]
    BB44["Block 44\n0x38fbe0\n0x38fbe8"]
    BB45["Block 45\n0x38fbe8\n0x38fbe8"]
    BB46["Block 46\n0x38fbe8\n0x38fc04"]
    BB47["Block 47\n0x38fc5c\n0x38fc5c"]
    BB48["Block 48\n0x38fc08\n0x38fc1c"]
    BB49["Block 49\n0x38fc1c\n0x38fc1c"]
    BB50["Block 50\n0x38fc1c\n0x38fc1c"]
    BB51["Block 51\n0x38fc20\n0x38fc24"]
    BB52["Block 52\n0x38fc24\n0x38fc24"]
    BB53["Block 53\n0x38fc60\n0x38fc94"]
    BB54["Block 54\n0x38fc2c\n0x38fc58"]
    BB55["Block 55\n0x38f448\n0x38f458"]
    BB56["Block 56\n0x38f45c\n0x38f460"]
    BB57["Block 57\n0x38f464\n0x38f494"]
    BB58["Block 58\n0x38f498\n0x38f4a4"]
    BB59["Block 59\n0x38f4a8\n0x38f4ac"]
    BB60["Block 60\n0x38f58c\n0x38f58c"]
    BB61["Block 61\n0x38f590\n0x38f5b0"]
    BB62["Block 62\n0x38f640\n0x38f6dc"]
    BB63["Block 63\n0x38f5b4\n0x38f5d0"]
    BB64["Block 64\n0x38f5d4\n0x38f618"]
    BB65["Block 65\n0x38f618\n0x38f618"]
    BB66["Block 66\n0x38f618\n0x38f624"]
    BB67["Block 67\n0x38f624\n0x38f624"]
    BB68["Block 68\n0x38f624\n0x38f638"]
    BB69["Block 69\n0x38f6e0\n0x38f6e8"]
    BB70["Block 70\n0x38f6ec\n0x38f720"]
    BB71["Block 71\n0x38f720\n0x38f720"]
    BB72["Block 72\n0x38f720\n0x38f720"]
    BB73["Block 73\n0x38f724\n0x38f730"]
    BB74["Block 74\n0x38f730\n0x38f730"]
    BB75["Block 75\n0x38f730\n0x38f74c"]
    BB76["Block 76\n0x38f834\n0x38f8d0"]
    BB77["Block 77\n0x38f750\n0x38f768"]
    BB78["Block 78\n0x38f76c\n0x38f7b0"]
    BB79["Block 79\n0x38f7b0\n0x38f7b0"]
    BB80["Block 80\n0x38f7b0\n0x38f7bc"]
    BB81["Block 81\n0x38f7bc\n0x38f7bc"]
    BB82["Block 82\n0x38f7bc\n0x38f7d0"]
    BB83["Block 83\n0x38f8d4\n0x38f8dc"]
    BB84["Block 84\n0x38fa34\n0x38fa34"]
    BB85["Block 85\n0x38f8e0\n0x38f8f4"]
    BB86["Block 86\n0x38f8f4\n0x38f8f4"]
    BB87["Block 87\n0x38f8f4\n0x38f8f4"]
    BB88["Block 88\n0x38f8f8\n0x38f8fc"]
    BB89["Block 89\n0x38f8fc\n0x38f8fc"]
    BB90["Block 90\n0x38fa38\n0x38fa58"]
    BB91["Block 91\n0x38fae4\n0x38fb84"]
    BB92["Block 92\n0x38fa5c\n0x38fa74"]
    BB93["Block 93\n0x38fa78\n0x38fabc"]
    BB94["Block 94\n0x38fabc\n0x38fabc"]
    BB95["Block 95\n0x38fabc\n0x38fac8"]
    BB96["Block 96\n0x38fac8\n0x38fac8"]
    BB97["Block 97\n0x38fac8\n0x38fadc"]
    BB98["Block 98\n0x38fc2c\n0x38fc58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB55
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB40
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB34
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB98
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB53
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB69
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB64
    BB69 -->|"branch false"| BB98
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB72
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB83
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB78
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB90
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB87
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB98
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB93
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38f3d0 | 0x38f40c | 0 | 2 |
| 1 | 0x38f410 | 0x38f414 | 1 | 2 |
| 2 | 0x38f418 | 0x38f42c | 2 | 1 |
| 3 | 0x38f430 | 0x38f444 | 2 | 2 |
| 4 | 0x38f4b0 | 0x38f4b4 | 1 | 2 |
| 5 | 0x38f4c0 | 0x38f4d0 | 1 | 2 |
| 6 | 0x38f4d0 | 0x38f4d0 | 1 | 1 |
| 7 | 0x38f4d0 | 0x38f4d8 | 2 | 2 |
| 8 | 0x38f4d8 | 0x38f4d8 | 1 | 1 |
| 9 | 0x38f4b8 | 0x38f4bc | 1 | 1 |
| 10 | 0x38f4dc | 0x38f4f0 | 3 | 2 |
| 11 | 0x38f4f0 | 0x38f4f0 | 1 | 1 |
| 12 | 0x38f4f0 | 0x38f508 | 2 | 2 |
| 13 | 0x38f508 | 0x38f508 | 1 | 1 |
| 14 | 0x38f508 | 0x38f51c | 2 | 2 |
| 15 | 0x38f51c | 0x38f51c | 1 | 1 |
| 16 | 0x38f51c | 0x38f52c | 2 | 2 |
| 17 | 0x38f7d8 | 0x38f7dc | 1 | 2 |
| 18 | 0x38f7e0 | 0x38f7e4 | 1 | 2 |
| 19 | 0x38f7e8 | 0x38f818 | 1 | 2 |
| 20 | 0x38f81c | 0x38f828 | 1 | 2 |
| 21 | 0x38f82c | 0x38f830 | 1 | 1 |
| 22 | 0x38fb88 | 0x38fb88 | 3 | 1 |
| 23 | 0x38fb8c | 0x38fb98 | 3 | 1 |
| 24 | 0x38f530 | 0x38f530 | 1 | 2 |
| 25 | 0x38f904 | 0x38f904 | 1 | 1 |
| 26 | 0x38f534 | 0x38f578 | 1 | 2 |
| 27 | 0x38f578 | 0x38f578 | 1 | 2 |
| 28 | 0x38f578 | 0x38f578 | 1 | 1 |
| 29 | 0x38f57c | 0x38f584 | 3 | 2 |
| 30 | 0x38f584 | 0x38f584 | 1 | 1 |
| 31 | 0x38f908 | 0x38f934 | 3 | 1 |
| 32 | 0x38f938 | 0x38f950 | 2 | 2 |
| 33 | 0x38f954 | 0x38f98c | 1 | 1 |
| 34 | 0x38f990 | 0x38f9c0 | 2 | 2 |
| 35 | 0x38f9c4 | 0x38f9c4 | 1 | 1 |
| 36 | 0x38f9c8 | 0x38f9e0 | 2 | 2 |
| 37 | 0x38f9e8 | 0x38f9f0 | 2 | 2 |
| 38 | 0x38f9f4 | 0x38fa0c | 1 | 2 |
| 39 | 0x38fa14 | 0x38fa2c | 2 | 2 |
| 40 | 0x38fb9c | 0x38fba4 | 3 | 2 |
| 41 | 0x38fba8 | 0x38fbdc | 1 | 2 |
| 42 | 0x38fbdc | 0x38fbdc | 1 | 2 |
| 43 | 0x38fbdc | 0x38fbdc | 1 | 1 |
| 44 | 0x38fbe0 | 0x38fbe8 | 3 | 2 |
| 45 | 0x38fbe8 | 0x38fbe8 | 1 | 1 |
| 46 | 0x38fbe8 | 0x38fc04 | 2 | 2 |
| 47 | 0x38fc5c | 0x38fc5c | 1 | 1 |
| 48 | 0x38fc08 | 0x38fc1c | 1 | 2 |
| 49 | 0x38fc1c | 0x38fc1c | 1 | 2 |
| 50 | 0x38fc1c | 0x38fc1c | 1 | 1 |
| 51 | 0x38fc20 | 0x38fc24 | 3 | 2 |
| 52 | 0x38fc24 | 0x38fc24 | 1 | 1 |
| 53 | 0x38fc60 | 0x38fc94 | 3 | 0 |
| 54 | 0x38fc2c | 0x38fc58 | 1 | 0 |
| 55 | 0x38f448 | 0x38f458 | 1 | 2 |
| 56 | 0x38f45c | 0x38f460 | 1 | 2 |
| 57 | 0x38f464 | 0x38f494 | 1 | 2 |
| 58 | 0x38f498 | 0x38f4a4 | 1 | 2 |
| 59 | 0x38f4a8 | 0x38f4ac | 1 | 1 |
| 60 | 0x38f58c | 0x38f58c | 3 | 1 |
| 61 | 0x38f590 | 0x38f5b0 | 3 | 2 |
| 62 | 0x38f640 | 0x38f6dc | 1 | 1 |
| 63 | 0x38f5b4 | 0x38f5d0 | 1 | 1 |
| 64 | 0x38f5d4 | 0x38f618 | 2 | 2 |
| 65 | 0x38f618 | 0x38f618 | 1 | 1 |
| 66 | 0x38f618 | 0x38f624 | 2 | 2 |
| 67 | 0x38f624 | 0x38f624 | 1 | 1 |
| 68 | 0x38f624 | 0x38f638 | 2 | 2 |
| 69 | 0x38f6e0 | 0x38f6e8 | 2 | 2 |
| 70 | 0x38f6ec | 0x38f720 | 1 | 2 |
| 71 | 0x38f720 | 0x38f720 | 1 | 2 |
| 72 | 0x38f720 | 0x38f720 | 1 | 1 |
| 73 | 0x38f724 | 0x38f730 | 3 | 2 |
| 74 | 0x38f730 | 0x38f730 | 1 | 1 |
| 75 | 0x38f730 | 0x38f74c | 2 | 2 |
| 76 | 0x38f834 | 0x38f8d0 | 1 | 1 |
| 77 | 0x38f750 | 0x38f768 | 1 | 1 |
| 78 | 0x38f76c | 0x38f7b0 | 2 | 2 |
| 79 | 0x38f7b0 | 0x38f7b0 | 1 | 1 |
| 80 | 0x38f7b0 | 0x38f7bc | 2 | 2 |
| 81 | 0x38f7bc | 0x38f7bc | 1 | 1 |
| 82 | 0x38f7bc | 0x38f7d0 | 2 | 2 |
| 83 | 0x38f8d4 | 0x38f8dc | 2 | 2 |
| 84 | 0x38fa34 | 0x38fa34 | 1 | 1 |
| 85 | 0x38f8e0 | 0x38f8f4 | 1 | 2 |
| 86 | 0x38f8f4 | 0x38f8f4 | 1 | 2 |
| 87 | 0x38f8f4 | 0x38f8f4 | 1 | 1 |
| 88 | 0x38f8f8 | 0x38f8fc | 3 | 2 |
| 89 | 0x38f8fc | 0x38f8fc | 1 | 1 |
| 90 | 0x38fa38 | 0x38fa58 | 3 | 2 |
| 91 | 0x38fae4 | 0x38fb84 | 1 | 1 |
| 92 | 0x38fa5c | 0x38fa74 | 1 | 1 |
| 93 | 0x38fa78 | 0x38fabc | 2 | 2 |
| 94 | 0x38fabc | 0x38fabc | 1 | 1 |
| 95 | 0x38fabc | 0x38fac8 | 2 | 2 |
| 96 | 0x38fac8 | 0x38fac8 | 1 | 1 |
| 97 | 0x38fac8 | 0x38fadc | 2 | 2 |
| 98 | 0x38fc2c | 0x38fc58 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x38f3d0\n0x38f40f"]
    BB1["Block 1\n0x38f410\n0x38f417"]
    BB2["Block 2\n0x38f418\n0x38f42f"]
    BB3["Block 3\n0x38f430\n0x38f447"]
    BB4["Block 4\n0x38f448\n0x38f45b"]
    BB5["Block 5\n0x38f45c\n0x38f463"]
    BB6["Block 6\n0x38f464\n0x38f497"]
    BB7["Block 7\n0x38f498\n0x38f4a7"]
    BB8["Block 8\n0x38f4a8\n0x38f4af"]
    BB9["Block 9\n0x38f4b0\n0x38f4b7"]
    BB10["Block 10\n0x38f4b8\n0x38f4bf"]
    BB11["Block 11\n0x38f4c0\n0x38f4db"]
    BB12["Block 12\n0x38f4dc\n0x38f52f"]
    BB13["Block 13\n0x38f530\n0x38f533"]
    BB14["Block 14\n0x38f534\n0x38f58b"]
    BB15["Block 15\n0x38f58c\n0x38f58f"]
    BB16["Block 16\n0x38f590\n0x38f5b3"]
    BB17["Block 17\n0x38f5b4\n0x38f5d3"]
    BB18["Block 18\n0x38f5d4\n0x38f63b"]
    BB19["Block 19\n0x38f63c\n0x38f63f"]
    BB20["Block 20\n0x38f640\n0x38f6df"]
    BB21["Block 21\n0x38f6e0\n0x38f6eb"]
    BB22["Block 22\n0x38f6ec\n0x38f74f"]
    BB23["Block 23\n0x38f750\n0x38f76b"]
    BB24["Block 24\n0x38f76c\n0x38f7d3"]
    BB25["Block 25\n0x38f7d4\n0x38f7d7"]
    BB26["Block 26\n0x38f7d8\n0x38f7df"]
    BB27["Block 27\n0x38f7e0\n0x38f7e7"]
    BB28["Block 28\n0x38f7e8\n0x38f81b"]
    BB29["Block 29\n0x38f81c\n0x38f82b"]
    BB30["Block 30\n0x38f82c\n0x38f833"]
    BB31["Block 31\n0x38f834\n0x38f8d3"]
    BB32["Block 32\n0x38f8d4\n0x38f8df"]
    BB33["Block 33\n0x38f8e0\n0x38f903"]
    BB34["Block 34\n0x38f904\n0x38f907"]
    BB35["Block 35\n0x38f908\n0x38f937"]
    BB36["Block 36\n0x38f938\n0x38f953"]
    BB37["Block 37\n0x38f954\n0x38f98f"]
    BB38["Block 38\n0x38f990\n0x38f9c3"]
    BB39["Block 39\n0x38f9c4\n0x38f9c7"]
    BB40["Block 40\n0x38f9c8\n0x38f9e3"]
    BB41["Block 41\n0x38f9e4\n0x38f9e7"]
    BB42["Block 42\n0x38f9e8\n0x38f9f3"]
    BB43["Block 43\n0x38f9f4\n0x38fa0f"]
    BB44["Block 44\n0x38fa10\n0x38fa13"]
    BB45["Block 45\n0x38fa14\n0x38fa2f"]
    BB46["Block 46\n0x38fa30\n0x38fa33"]
    BB47["Block 47\n0x38fa34\n0x38fa37"]
    BB48["Block 48\n0x38fa38\n0x38fa5b"]
    BB49["Block 49\n0x38fa5c\n0x38fa77"]
    BB50["Block 50\n0x38fa78\n0x38fadf"]
    BB51["Block 51\n0x38fae0\n0x38fae3"]
    BB52["Block 52\n0x38fae4\n0x38fb87"]
    BB53["Block 53\n0x38fb88\n0x38fb8b"]
    BB54["Block 54\n0x38fb8c\n0x38fb9b"]
    BB55["Block 55\n0x38fb9c\n0x38fba7"]
    BB56["Block 56\n0x38fba8\n0x38fc07"]
    BB57["Block 57\n0x38fc08\n0x38fc2b"]
    BB58["Block 58\n0x38fc2c\n0x38fc5b"]
    BB59["Block 59\n0x38fc5c\n0x38fc5f"]
    BB60["Block 60\n0x38fc60\n0x38fc97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB35
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB58
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"CONDITIONAL JUMP"| BB54
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB53
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB53
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB53
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB54
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB47
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB48
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB38
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB55
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB55
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB58
    BB52 -->|"UNCONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38f3d0 | 0x38f40f | 16 |
| 1 | 0x38f410 | 0x38f417 | 2 |
| 2 | 0x38f418 | 0x38f42f | 6 |
| 3 | 0x38f430 | 0x38f447 | 6 |
| 4 | 0x38f448 | 0x38f45b | 5 |
| 5 | 0x38f45c | 0x38f463 | 2 |
| 6 | 0x38f464 | 0x38f497 | 13 |
| 7 | 0x38f498 | 0x38f4a7 | 4 |
| 8 | 0x38f4a8 | 0x38f4af | 2 |
| 9 | 0x38f4b0 | 0x38f4b7 | 2 |
| 10 | 0x38f4b8 | 0x38f4bf | 2 |
| 11 | 0x38f4c0 | 0x38f4db | 7 |
| 12 | 0x38f4dc | 0x38f52f | 21 |
| 13 | 0x38f530 | 0x38f533 | 1 |
| 14 | 0x38f534 | 0x38f58b | 22 |
| 15 | 0x38f58c | 0x38f58f | 1 |
| 16 | 0x38f590 | 0x38f5b3 | 9 |
| 17 | 0x38f5b4 | 0x38f5d3 | 8 |
| 18 | 0x38f5d4 | 0x38f63b | 26 |
| 19 | 0x38f63c | 0x38f63f | 1 |
| 20 | 0x38f640 | 0x38f6df | 40 |
| 21 | 0x38f6e0 | 0x38f6eb | 3 |
| 22 | 0x38f6ec | 0x38f74f | 25 |
| 23 | 0x38f750 | 0x38f76b | 7 |
| 24 | 0x38f76c | 0x38f7d3 | 26 |
| 25 | 0x38f7d4 | 0x38f7d7 | 1 |
| 26 | 0x38f7d8 | 0x38f7df | 2 |
| 27 | 0x38f7e0 | 0x38f7e7 | 2 |
| 28 | 0x38f7e8 | 0x38f81b | 13 |
| 29 | 0x38f81c | 0x38f82b | 4 |
| 30 | 0x38f82c | 0x38f833 | 2 |
| 31 | 0x38f834 | 0x38f8d3 | 40 |
| 32 | 0x38f8d4 | 0x38f8df | 3 |
| 33 | 0x38f8e0 | 0x38f903 | 9 |
| 34 | 0x38f904 | 0x38f907 | 1 |
| 35 | 0x38f908 | 0x38f937 | 12 |
| 36 | 0x38f938 | 0x38f953 | 7 |
| 37 | 0x38f954 | 0x38f98f | 15 |
| 38 | 0x38f990 | 0x38f9c3 | 13 |
| 39 | 0x38f9c4 | 0x38f9c7 | 1 |
| 40 | 0x38f9c8 | 0x38f9e3 | 7 |
| 41 | 0x38f9e4 | 0x38f9e7 | 1 |
| 42 | 0x38f9e8 | 0x38f9f3 | 3 |
| 43 | 0x38f9f4 | 0x38fa0f | 7 |
| 44 | 0x38fa10 | 0x38fa13 | 1 |
| 45 | 0x38fa14 | 0x38fa2f | 7 |
| 46 | 0x38fa30 | 0x38fa33 | 1 |
| 47 | 0x38fa34 | 0x38fa37 | 1 |
| 48 | 0x38fa38 | 0x38fa5b | 9 |
| 49 | 0x38fa5c | 0x38fa77 | 7 |
| 50 | 0x38fa78 | 0x38fadf | 26 |
| 51 | 0x38fae0 | 0x38fae3 | 1 |
| 52 | 0x38fae4 | 0x38fb87 | 41 |
| 53 | 0x38fb88 | 0x38fb8b | 1 |
| 54 | 0x38fb8c | 0x38fb9b | 4 |
| 55 | 0x38fb9c | 0x38fba7 | 3 |
| 56 | 0x38fba8 | 0x38fc07 | 24 |
| 57 | 0x38fc08 | 0x38fc2b | 9 |
| 58 | 0x38fc2c | 0x38fc5b | 12 |
| 59 | 0x38fc5c | 0x38fc5f | 1 |
| 60 | 0x38fc60 | 0x38fc97 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 4 | 9 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 17 | 23 |
| 16 | 24 |
| 24 | 25 |
| 24 | 26 |
| 29 | 30 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 40 | 41 |
| 46 | 47 |
| 46 | 48 |
| 51 | 52 |
| 3 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 56 | 60 |
| 55 | 61 |
| 61 | 62 |
| 61 | 63 |
| 69 | 70 |
| 75 | 76 |
| 75 | 77 |
| 83 | 84 |
| 83 | 85 |
| 88 | 89 |
| 90 | 91 |
| 90 | 92 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | bit_depth | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x38f284, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329170, 8) |
| call_arg | callee: (ram, 0x329170, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000648, 8) |
| global_write | addr: (unique, 0x10000688, 8) |
| global_write | addr: (unique, 0x100006c8, 8) |
| global_write | addr: (unique, 0x10000708, 8) |
| global_write | addr: (unique, 0x10000650, 8) |
| global_write | addr: (unique, 0x10000658, 8) |
| global_write | addr: (unique, 0x10000660, 8) |
| global_write | addr: (unique, 0x10000668, 8) |
| global_write | addr: (unique, 0x10000670, 8) |
| global_write | addr: (unique, 0x10000678, 8) |
| global_write | addr: (unique, 0x10000680, 8) |
| global_write | addr: (unique, 0x10000690, 8) |
| global_write | addr: (unique, 0x10000698, 8) |
| global_write | addr: (unique, 0x100006a0, 8) |
| global_write | addr: (unique, 0x100006a8, 8) |
| global_write | addr: (unique, 0x100006b0, 8) |
| global_write | addr: (unique, 0x100006b8, 8) |
| global_write | addr: (unique, 0x100006c0, 8) |
| global_write | addr: (unique, 0x100006d0, 8) |
| global_write | addr: (unique, 0x100006d8, 8) |
| global_write | addr: (unique, 0x100006e0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_build_gamma_table["png_build_gamma_table"]
    png_build_gamma_table_caller["png_build_gamma_table"]
    png_build_gamma_table_caller --> png_build_gamma_table
    png_warning_callee["png_warning"]
    png_build_gamma_table -->|"call"| png_warning_callee
    png_destroy_gamma_table_callee["png_destroy_gamma_table"]
    png_build_gamma_table -->|"call"| png_destroy_gamma_table_callee
    png_malloc_callee["png_malloc"]
    png_build_gamma_table -->|"call"| png_malloc_callee
    pow_callee["pow"]
    png_build_gamma_table -->|"call"| pow_callee
    pow_callee["pow"]
    png_build_gamma_table -->|"call"| pow_callee
    png_malloc_callee["png_malloc"]
    png_build_gamma_table -->|"call"| png_malloc_callee
    pow_callee["pow"]
    png_build_gamma_table -->|"call"| pow_callee
    pow_callee["pow"]
    png_build_gamma_table -->|"call"| pow_callee
    png_calloc_callee["png_calloc"]
    png_build_gamma_table -->|"call"| png_calloc_callee
    png_malloc_callee["png_malloc"]
    png_build_gamma_table -->|"call"| png_malloc_callee
    pow_callee["pow"]
    png_build_gamma_table -->|"call"| pow_callee
    png_malloc_callee["png_malloc"]
    png_build_gamma_table -->|"call"| png_malloc_callee
    pow_callee["pow"]
    png_build_gamma_table -->|"call"| pow_callee
    pow_callee["pow"]
    png_build_gamma_table -->|"call"| pow_callee
    png_build_16bit_table_callee["png_build_16bit_table"]
    png_build_gamma_table -->|"call"| png_build_16bit_table_callee
    png_build_16bit_table_callee["png_build_16bit_table"]
    png_build_gamma_table -->|"call"| png_build_16bit_table_callee
    png_build_16bit_table_callee["png_build_16bit_table"]
    png_build_gamma_table -->|"call"| png_build_16bit_table_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_build_gamma_table` | `—` | `0x326f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x38f424` | No | Yes | png_warning |
| `png_destroy_gamma_table` | `—` | `0x38f284` | `0x38f42c` | No | No |  |
| `png_malloc` | `—` | `0x31b8e0` | `0x38f598` | No | Yes | png_malloc |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38f5f0` | No | Yes | pow |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38f600` | No | Yes | pow |
| `png_malloc` | `—` | `0x31b8e0` | `0x38f734` | No | Yes | png_malloc |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38f788` | No | Yes | pow |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38f798` | No | Yes | pow |
| `png_calloc` | `—` | `0x327040` | `0x38f928` | No | Yes | png_calloc |
| `png_malloc` | `—` | `0x31b8e0` | `0x38f940` | No | Yes | png_malloc |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38f9a4` | No | Yes | pow |
| `png_malloc` | `—` | `0x31b8e0` | `0x38fa40` | No | Yes | png_malloc |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38fa94` | No | Yes | pow |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38faa4` | No | Yes | pow |
| `png_build_16bit_table` | `—` | `0x38fc98` | `0x38fb98` | No | No |  |
| `png_build_16bit_table` | `—` | `0x38fc98` | `0x38fbf4` | No | No |  |
| `png_build_16bit_table` | `—` | `0x38fc98` | `0x38fc94` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944830` | — | — | DATA | No | Yes |
| `0x326f0c` | png_build_gamma_table | — | COMPUTED_CALL | Yes | Yes |
| `0x869d30` | — | — | INDIRECTION | No | Yes |
| `0x893ed0` | — | — | DATA | No | Yes |
