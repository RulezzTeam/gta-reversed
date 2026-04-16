# Function: `h2v1_fancy_upsample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671074` |
| **Signature** | `void h2v1_fancy_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x671074` .. `0x67124b` |

## Function Metadata

**Comment:**

JDSAMPLE.C:304
DWARF DIE: c98cc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x671074
 * Signature: void h2v1_fancy_upsample(j_decompress_ptr cinfo, jpeg_component_info * compptr, JSAMPARRAY input_data, JSAMPARRAY * output_data_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x96, 4) | (global)
 * CALLEE: ? @ (const, 0x115, 4) | (global)
 * TYPE: ushort | ushort
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: JSAMPARRAY * | JSAMPARRAY
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: uint3 | uint3
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* JDSAMPLE.C:304
   DWARF DIE: c98cc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void h2v1_fancy_upsample(j_decompress_ptr cinfo,jpeg_component_info *compptr,JSAMPARRAY input_data,
                        JSAMPARRAY *output_data_ptr)

{
  byte *pbVar1;
  uint uVar2;
  JDIMENSION JVar3;
  byte bVar4;
  uint3 uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  long lVar22;
  long lVar23;
  JSAMPARRAY ppJVar24;
  byte *pbVar25;
  uint uVar26;
  ulong uVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  undefined1[16] auVar31 [16];
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  ushort uVar36;
  undefined8 uVar32;
  undefined8 uVar37;
  undefined1[16] auVar38 [16];
  undefined1[16] auVar39 [16];
  undefined1[16] auVar40 [16];
  
                    /* Unresolved local var: int inrow@[???]
                       Unresolved local var: JSAMPARRAY output_data@[???]
                       Unresolved local var: JDIMENSION colctr@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: int invalue@[???] */
  if (0 < cinfo->max_v_samp_factor) {
    ppJVar24 = *output_data_ptr;
    lVar23 = 0;
    do {
      pbVar29 = input_data[lVar23];
      pbVar20 = ppJVar24[lVar23];
      bVar4 = *pbVar29;
      *pbVar20 = bVar4;
      pbVar28 = pbVar29 + 1;
      pbVar20[1] = (byte)((uint)bVar4 + (uint)bVar4 * 2 + (uint)*pbVar28 + 2 >> 2);
      JVar3 = compptr->downsampled_width;
      pbVar25 = pbVar20 + 2;
      uVar26 = JVar3 - 2;
      pbVar21 = pbVar20;
      if (uVar26 != 0) {
        uVar27 = (ulong)(JVar3 - 3);
        pbVar19 = pbVar20;
        pbVar21 = pbVar25;
        if (uVar27 + 1 < 0x10) goto LAB_006711cc;
        uVar2 = JVar3 + 0xe & 0xf;
        lVar22 = (uVar27 + 1) - (ulong)uVar2;
        if (lVar22 == 0) goto LAB_006711cc;
        if ((pbVar25 < pbVar29 + uVar27 + 3) && (pbVar29 < pbVar20 + uVar27 * 2 + 4))
        goto LAB_006711cc;
        uVar26 = uVar26 - (int)lVar22;
        pbVar1 = pbVar28 + lVar22;
        pbVar30 = pbVar25 + lVar22 * 2;
        pbVar21 = pbVar20 + lVar22 * 2;
        pbVar19 = pbVar20 + 2;
        do {
          uVar37 = *(undefined8 *)(pbVar28 + 7);
          uVar32 = *(undefined8 *)(pbVar28 + -1);
          lVar22 = lVar22 + -0x10;
          auVar38._0_8_ =
               CONCAT17(0,CONCAT16(pbVar28[3],
                                   (uint6)CONCAT14(pbVar28[2],
                                                   (uint)CONCAT12(pbVar28[1],(ushort)*pbVar28))));
          auVar38[8] = pbVar28[4];
          auVar38[9] = 0;
          auVar38[10] = pbVar28[5];
          auVar38[0xb] = 0;
          auVar38[0xc] = pbVar28[6];
          auVar38[0xd] = 0;
          auVar38[0xe] = pbVar28[7];
          auVar38[0xf] = 0;
          auVar31._0_8_ =
               CONCAT17(0,CONCAT16(pbVar28[0xb],
                                   (uint6)CONCAT14(pbVar28[10],
                                                   (uint)CONCAT12(pbVar28[9],(ushort)pbVar28[8]))));
          auVar31[8] = pbVar28[0xc];
          auVar31[9] = 0;
          auVar31[10] = pbVar28[0xd];
          auVar31[0xb] = 0;
          auVar31[0xc] = pbVar28[0xe];
          auVar31[0xd] = 0;
          auVar31[0xe] = pbVar28[0xf];
          auVar31[0xf] = 0;
          auVar39 = NEON_ext(auVar38,auVar38,8,1);
          auVar40 = NEON_ext(auVar31,auVar31,8,1);
          auVar31 = NEON_umull(auVar31._0_8_,0x3000300030003,2);
          auVar38 = NEON_umull(auVar38._0_8_,0x3000300030003,2);
          auVar40 = NEON_umull(auVar40._0_8_,0x3000300030003,2);
          auVar39 = NEON_umull(auVar39._0_8_,0x3000300030003,2);
          bVar4 = pbVar28[1];
          bVar6 = pbVar28[4];
          bVar7 = pbVar28[5];
          bVar8 = pbVar28[6];
          bVar9 = pbVar28[7];
          bVar10 = pbVar28[8];
          bVar11 = pbVar28[9];
          bVar12 = pbVar28[10];
          bVar13 = pbVar28[0xb];
          bVar14 = pbVar28[0xc];
          bVar15 = pbVar28[0xd];
          bVar16 = pbVar28[0xe];
          bVar17 = pbVar28[0xf];
          bVar18 = pbVar28[0x10];
          uVar5 = CONCAT12((char)((ulong)uVar32 >> 8),(short)uVar32) & 0xff00ff;
          uVar33 = auVar31._4_2_ + (ushort)(byte)((ulong)uVar37 >> 8) + 1;
          uVar35 = auVar31._8_2_ + (ushort)(byte)((ulong)uVar37 >> 0x10) + 1;
          uVar34 = auVar38._4_2_ + (ushort)pbVar28[2] + 2;
          uVar36 = auVar38._8_2_ + (ushort)pbVar28[3] + 2;
          *pbVar19 = (byte)((ushort)(auVar38._0_2_ + (short)uVar5 + 1U) >> 2);
          pbVar19[1] = (byte)(((ulong)CONCAT24(uVar36,CONCAT22(uVar34,auVar38._0_2_ + (ushort)bVar4
                                                                      + 2)) & 0xfffc) >> 2);
          pbVar19[2] = (byte)((ushort)(auVar38._4_2_ + (ushort)(byte)(uVar5 >> 0x10) + 1) >> 2);
          pbVar19[3] = (byte)(uVar34 >> 2);
          pbVar19[4] = (byte)((ushort)(auVar38._8_2_ + (ushort)(byte)((ulong)uVar32 >> 0x10) + 1) >>
                             2);
          pbVar19[5] = (byte)(uVar36 >> 2);
          pbVar19[6] = (byte)((ushort)(auVar38._12_2_ + (ushort)(byte)((ulong)uVar32 >> 0x18) + 1)
                             >> 2);
          pbVar19[7] = (byte)((ushort)(auVar38._12_2_ + (ushort)bVar6 + 2) >> 2);
          pbVar19[8] = (byte)((ushort)(auVar39._0_2_ + (ushort)(byte)((ulong)uVar32 >> 0x20) + 1) >>
                             2);
          pbVar19[9] = (byte)((ushort)(auVar39._0_2_ + (ushort)bVar7 + 2) >> 2);
          pbVar19[10] = (byte)((ushort)(auVar39._4_2_ + (ushort)(byte)((ulong)uVar32 >> 0x28) + 1)
                              >> 2);
          pbVar19[0xb] = (byte)((ushort)(auVar39._4_2_ + (ushort)bVar8 + 2) >> 2);
          pbVar19[0xc] = (byte)((ushort)(auVar39._8_2_ + (ushort)(byte)((ulong)uVar32 >> 0x30) + 1)
                               >> 2);
          pbVar19[0xd] = (byte)((ushort)(auVar39._8_2_ + (ushort)bVar9 + 2) >> 2);
          pbVar19[0xe] = (byte)((ushort)(auVar39._12_2_ + (ushort)(byte)((ulong)uVar32 >> 0x38) + 1)
                               >> 2);
          pbVar19[0xf] = (byte)((ushort)(auVar39._12_2_ + (ushort)bVar10 + 2) >> 2);
          pbVar19[0x10] =
               (byte)(((ulong)CONCAT24(uVar35,CONCAT22(uVar33,auVar31._0_2_ + (ushort)(byte)uVar37 +
                                                              1)) & 0xfffc) >> 2);
          pbVar19[0x11] = (byte)((ushort)(auVar31._0_2_ + (ushort)bVar11 + 2) >> 2);
          pbVar19[0x12] = (byte)(uVar33 >> 2);
          pbVar19[0x13] = (byte)((ushort)(auVar31._4_2_ + (ushort)bVar12 + 2) >> 2);
          pbVar19[0x14] = (byte)(uVar35 >> 2);
          pbVar19[0x15] = (byte)((ushort)(auVar31._8_2_ + (ushort)bVar13 + 2) >> 2);
          pbVar19[0x16] =
               (byte)((ushort)(auVar31._12_2_ + (ushort)(byte)((ulong)uVar37 >> 0x18) + 1) >> 2);
          pbVar19[0x17] = (byte)((ushort)(auVar31._12_2_ + (ushort)bVar14 + 2) >> 2);
          pbVar19[0x18] =
               (byte)((ushort)(auVar40._0_2_ + (ushort)(byte)((ulong)uVar37 >> 0x20) + 1) >> 2);
          pbVar19[0x19] = (byte)((ushort)(auVar40._0_2_ + (ushort)bVar15 + 2) >> 2);
          pbVar19[0x1a] =
               (byte)((ushort)(auVar40._4_2_ + (ushort)(byte)((ulong)uVar37 >> 0x28) + 1) >> 2);
          pbVar19[0x1b] = (byte)((ushort)(auVar40._4_2_ + (ushort)bVar16 + 2) >> 2);
          pbVar19[0x1c] =
               (byte)((ushort)(auVar40._8_2_ + (ushort)(byte)((ulong)uVar37 >> 0x30) + 1) >> 2);
          pbVar19[0x1d] = (byte)((ushort)(auVar40._8_2_ + (ushort)bVar17 + 2) >> 2);
          pbVar19[0x1e] =
               (byte)((ushort)(auVar40._12_2_ + (ushort)(byte)((ulong)uVar37 >> 0x38) + 1) >> 2);
          pbVar19[0x1f] = (byte)((ushort)(auVar40._12_2_ + (ushort)bVar18 + 2) >> 2);
          pbVar19 = pbVar19 + 0x20;
          pbVar28 = pbVar28 + 0x10;
        } while (lVar22 != 0);
        while (pbVar28 = pbVar1, pbVar19 = pbVar21, pbVar21 = pbVar30, uVar2 != 0) {
LAB_006711cc:
          bVar4 = *pbVar28;
          pbVar30 = pbVar21 + 2;
          *pbVar21 = (byte)((uint)pbVar28[-1] + (uint)bVar4 * 3 + 1 >> 2);
          pbVar19[3] = (byte)((uint)bVar4 * 3 + (uint)pbVar28[1] + 2 >> 2);
          uVar26 = uVar26 - 1;
          pbVar1 = pbVar28 + 1;
          uVar2 = uVar26;
        }
        pbVar21 = pbVar25 + uVar27 * 2;
        pbVar28 = pbVar29 + uVar27 + 2;
        pbVar25 = pbVar20 + uVar27 * 2 + 4;
      }
      bVar4 = *pbVar28;
      lVar23 = lVar23 + 1;
      *pbVar25 = (byte)((uint)pbVar28[-1] + (uint)bVar4 * 3 + 1 >> 2);
      pbVar21[3] = bVar4;
    } while (lVar23 < cinfo->max_v_samp_factor);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x671074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67107c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x67107c` | **CBRANCH** | `` | `(ram, 0x671248, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x671080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 5 | `0x671084` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x671094` | **BRANCH** | `` | `(ram, 0x671134, 1)` | Unconditional jump to target address |
| 7 | `0x671098` | **INT_MULT** | `(register, 0x4018, 8)` | `(register, 0x4030, 8), (const, 0x2, 8)` | Integer multiplication |
| 8 | `0x67109c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4030, 4)` | Integer subtraction |
| 9 | `0x67109c` | **SUBPIECE** | `(register, 0x4030, 4)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x6710a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4030, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6710a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6710a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6710ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6710b0` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x23700, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6710b0` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6710b0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6710b0` | **LOAD** | `(unique, 0x100001ab, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 18 | `0x6710b0` | **LOAD** | `(unique, 0x100001ac, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 19 | `0x6710b0` | **PTRADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6710b0` | **LOAD** | `(unique, 0x100001b5, 1)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 21 | `0x6710b0` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6710b0` | **LOAD** | `(unique, 0x100001be, 1)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 23 | `0x6710b0` | **PTRADD** | `(unique, 0x100001bf, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6710b0` | **LOAD** | `(unique, 0x100001c7, 1)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 25 | `0x6710b0` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6710b0` | **LOAD** | `(unique, 0x100001d0, 1)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 27 | `0x6710b0` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6710b0` | **LOAD** | `(unique, 0x100001d9, 1)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 29 | `0x6710b0` | **PTRADD** | `(unique, 0x100001da, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6710b0` | **LOAD** | `(unique, 0x100001e2, 1)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 31 | `0x6710b0` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6710b0` | **LOAD** | `(unique, 0x100001eb, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 33 | `0x6710b0` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6710b0` | **LOAD** | `(unique, 0x100001f4, 1)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 35 | `0x6710b0` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(register, 0x4080, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6710b0` | **LOAD** | `(unique, 0x100001fd, 1)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 37 | `0x6710b0` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4080, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6710b0` | **LOAD** | `(unique, 0x10000206, 1)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 39 | `0x6710b0` | **PTRADD** | `(unique, 0x10000207, 8)` | `(register, 0x4080, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6710b0` | **LOAD** | `(unique, 0x1000020f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 41 | `0x6710b0` | **PTRADD** | `(unique, 0x10000210, 8)` | `(register, 0x4080, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6710b0` | **LOAD** | `(unique, 0x10000218, 1)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 43 | `0x6710b0` | **PTRADD** | `(unique, 0x10000219, 8)` | `(register, 0x4080, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6710b0` | **LOAD** | `(unique, 0x10000221, 1)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 45 | `0x6710b0` | **PTRADD** | `(unique, 0x10000222, 8)` | `(register, 0x4080, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6710b0` | **LOAD** | `(unique, 0x1000022a, 1)` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8)` | Load value from memory address |
| 47 | `0x6710b0` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(register, 0x4080, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6710b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6710b4` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8)` | Load value from memory address |
| 50 | `0x6710b4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 51 | `0x6710b4` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6710b4` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 53 | `0x6710b4` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 54 | `0x6710b8` | **INT_ADD** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 55 | `0x6710bc` | **INT_ZEXT** | `(register, 0x50a0, 2)` | `(unique, 0x100001ab, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6710bc` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(unique, 0x1000009e, 3)` | Zero-extend integer to a larger bit-width |
| 57 | `0x6710bc` | **INT_ZEXT** | `(register, 0x50a0, 6)` | `(unique, 0x100000a1, 5)` | Zero-extend integer to a larger bit-width |
| 58 | `0x6710bc` | **PIECE** | `(register, 0x50a0, 8)` | `(const, 0x0, 1), (unique, 0x100000a6, 7)` | Concatenate two values into a larger one |
| 59 | `0x6710bc` | **PIECE** | `(register, 0x50a0, 10)` | `(register, 0x50a9, 1), (register, 0x50a0, 9)` | Concatenate two values into a larger one |
| 60 | `0x6710bc` | **PIECE** | `(register, 0x50a0, 12)` | `(register, 0x50ab, 1), (register, 0x50a0, 11)` | Concatenate two values into a larger one |
| 61 | `0x6710bc` | **PIECE** | `(register, 0x50a0, 14)` | `(register, 0x50ad, 1), (register, 0x50a0, 13)` | Concatenate two values into a larger one |
| 62 | `0x6710bc` | **PIECE** | `(register, 0x50a0, 16)` | `(register, 0x50af, 1), (register, 0x50a0, 15)` | Concatenate two values into a larger one |
| 63 | `0x6710bc` | **PIECE** | `(unique, 0x1000009e, 3)` | `(unique, 0x100001ac, 1), (register, 0x50a0, 2)` | Concatenate two values into a larger one |
| 64 | `0x6710bc` | **PIECE** | `(unique, 0x100000a1, 5)` | `(unique, 0x100001b5, 1), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 65 | `0x6710bc` | **PIECE** | `(unique, 0x100000a6, 7)` | `(unique, 0x100001be, 1), (register, 0x50a0, 6)` | Concatenate two values into a larger one |
| 66 | `0x6710bc` | **PIECE** | `(register, 0x50a0, 9)` | `(register, 0x50a8, 1), (register, 0x50a0, 8)` | Concatenate two values into a larger one |
| 67 | `0x6710bc` | **PIECE** | `(register, 0x50a0, 11)` | `(register, 0x50aa, 1), (register, 0x50a0, 10)` | Concatenate two values into a larger one |
| 68 | `0x6710bc` | **PIECE** | `(register, 0x50a0, 13)` | `(register, 0x50ac, 1), (register, 0x50a0, 12)` | Concatenate two values into a larger one |
| 69 | `0x6710bc` | **PIECE** | `(register, 0x50a0, 15)` | `(register, 0x50ae, 1), (register, 0x50a0, 14)` | Concatenate two values into a larger one |
| 70 | `0x6710bc` | **COPY** | `(register, 0x50af, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x6710bc` | **COPY** | `(register, 0x50ae, 1)` | `(unique, 0x100001e2, 1)` | Direct copy/assignment of a value |
| 72 | `0x6710bc` | **COPY** | `(register, 0x50ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x6710bc` | **COPY** | `(register, 0x50ac, 1)` | `(unique, 0x100001d9, 1)` | Direct copy/assignment of a value |
| 74 | `0x6710bc` | **COPY** | `(register, 0x50ab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x6710bc` | **COPY** | `(register, 0x50aa, 1)` | `(unique, 0x100001d0, 1)` | Direct copy/assignment of a value |
| 76 | `0x6710bc` | **COPY** | `(register, 0x50a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x6710bc` | **COPY** | `(register, 0x50a8, 1)` | `(unique, 0x100001c7, 1)` | Direct copy/assignment of a value |
| 78 | `0x6710c0` | **INT_ZEXT** | `(register, 0x5060, 2)` | `(unique, 0x100001eb, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x6710c0` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(unique, 0x100000dd, 3)` | Zero-extend integer to a larger bit-width |
| 80 | `0x6710c0` | **INT_ZEXT** | `(register, 0x5060, 6)` | `(unique, 0x100000e0, 5)` | Zero-extend integer to a larger bit-width |
| 81 | `0x6710c0` | **PIECE** | `(register, 0x5060, 8)` | `(const, 0x0, 1), (unique, 0x100000e5, 7)` | Concatenate two values into a larger one |
| 82 | `0x6710c0` | **PIECE** | `(register, 0x5060, 10)` | `(register, 0x5069, 1), (register, 0x5060, 9)` | Concatenate two values into a larger one |
| 83 | `0x6710c0` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x506b, 1), (register, 0x5060, 11)` | Concatenate two values into a larger one |
| 84 | `0x6710c0` | **PIECE** | `(register, 0x5060, 14)` | `(register, 0x506d, 1), (register, 0x5060, 13)` | Concatenate two values into a larger one |
| 85 | `0x6710c0` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506f, 1), (register, 0x5060, 15)` | Concatenate two values into a larger one |
| 86 | `0x6710c0` | **PIECE** | `(unique, 0x100000dd, 3)` | `(unique, 0x100001f4, 1), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 87 | `0x6710c0` | **PIECE** | `(unique, 0x100000e0, 5)` | `(unique, 0x100001fd, 1), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 88 | `0x6710c0` | **PIECE** | `(unique, 0x100000e5, 7)` | `(unique, 0x10000206, 1), (register, 0x5060, 6)` | Concatenate two values into a larger one |
| 89 | `0x6710c0` | **PIECE** | `(register, 0x5060, 9)` | `(register, 0x5068, 1), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 90 | `0x6710c0` | **PIECE** | `(register, 0x5060, 11)` | `(register, 0x506a, 1), (register, 0x5060, 10)` | Concatenate two values into a larger one |
| 91 | `0x6710c0` | **PIECE** | `(register, 0x5060, 13)` | `(register, 0x506c, 1), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 92 | `0x6710c0` | **PIECE** | `(register, 0x5060, 15)` | `(register, 0x506e, 1), (register, 0x5060, 14)` | Concatenate two values into a larger one |
| 93 | `0x6710c0` | **COPY** | `(register, 0x506f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x6710c0` | **COPY** | `(register, 0x506e, 1)` | `(unique, 0x1000022a, 1)` | Direct copy/assignment of a value |
| 95 | `0x6710c0` | **COPY** | `(register, 0x506d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x6710c0` | **COPY** | `(register, 0x506c, 1)` | `(unique, 0x10000221, 1)` | Direct copy/assignment of a value |
| 97 | `0x6710c0` | **COPY** | `(register, 0x506b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x6710c0` | **COPY** | `(register, 0x506a, 1)` | `(unique, 0x10000218, 1)` | Direct copy/assignment of a value |
| 99 | `0x6710c0` | **COPY** | `(register, 0x5069, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x6710c0` | **COPY** | `(register, 0x5068, 1)` | `(unique, 0x1000020f, 1)` | Direct copy/assignment of a value |
| 101 | `0x6710c4` | **CALLOTHER** | `(register, 0x50c0, 16)` | `(const, 0x96, 4), (register, 0x50a0, 16), (register, 0x50a0, 16), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x6710c8` | **CALLOTHER** | `(register, 0x50e0, 16)` | `(const, 0x96, 4), (register, 0x5060, 16), (register, 0x5060, 16), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x6710cc` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0x115, 4), (register, 0x5060, 8), (const, 0x3000300030003, 8)...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x6710d0` | **CALLOTHER** | `(register, 0x50a0, 16)` | `(const, 0x115, 4), (register, 0x50a0, 8), (const, 0x3000300030003, 8)...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x6710d4` | **CALLOTHER** | `(register, 0x50e0, 16)` | `(const, 0x115, 4), (register, 0x50e0, 8), (const, 0x3000300030003, 8)...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x6710d4` | **SUBPIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x6710d8` | **CALLOTHER** | `(register, 0x50c0, 16)` | `(const, 0x115, 4), (register, 0x50c0, 8), (const, 0x3000300030003, 8)...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x6710d8` | **SUBPIECE** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x6710dc` | **SUBPIECE** | `(register, 0x50a0, 2)` | `(register, 0x50a0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x6710dc` | **SUBPIECE** | `(register, 0x50a4, 2)` | `(register, 0x50a0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x6710dc` | **SUBPIECE** | `(register, 0x50a8, 2)` | `(register, 0x50a0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x6710dc` | **SUBPIECE** | `(register, 0x50ac, 2)` | `(register, 0x50a0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x6710e0` | **SUBPIECE** | `(register, 0x5060, 2)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x6710e0` | **SUBPIECE** | `(register, 0x5064, 2)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x6710e0` | **SUBPIECE** | `(register, 0x5068, 2)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x6710e0` | **SUBPIECE** | `(register, 0x506c, 2)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x6710e4` | **SUBPIECE** | `(register, 0x50c0, 2)` | `(register, 0x50c0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x6710e4` | **SUBPIECE** | `(register, 0x50c4, 2)` | `(register, 0x50c0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x6710e4` | **SUBPIECE** | `(register, 0x50c8, 2)` | `(register, 0x50c0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x6710e4` | **SUBPIECE** | `(register, 0x50cc, 2)` | `(register, 0x50c0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x6710e8` | **SUBPIECE** | `(register, 0x50e0, 2)` | `(register, 0x50e0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x6710e8` | **SUBPIECE** | `(register, 0x50e4, 2)` | `(register, 0x50e0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x6710e8` | **SUBPIECE** | `(register, 0x50e8, 2)` | `(register, 0x50e0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x6710e8` | **SUBPIECE** | `(register, 0x50ec, 2)` | `(register, 0x50e0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x6710ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6710ec` | **LOAD** | `(unique, 0x10000233, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 127 | `0x6710ec` | **LOAD** | `(unique, 0x10000234, 1)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 128 | `0x6710ec` | **PTRADD** | `(unique, 0x10000235, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6710ec` | **LOAD** | `(unique, 0x1000023d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 130 | `0x6710ec` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6710ec` | **LOAD** | `(unique, 0x10000246, 1)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 132 | `0x6710ec` | **PTRADD** | `(unique, 0x10000247, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6710ec` | **LOAD** | `(unique, 0x1000024f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 134 | `0x6710ec` | **PTRADD** | `(unique, 0x10000250, 8)` | `(register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6710ec` | **LOAD** | `(unique, 0x10000258, 1)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 136 | `0x6710ec` | **PTRADD** | `(unique, 0x10000259, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6710ec` | **LOAD** | `(unique, 0x10000261, 1)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 138 | `0x6710ec` | **PTRADD** | `(unique, 0x10000262, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6710ec` | **LOAD** | `(unique, 0x1000026a, 1)` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8)` | Load value from memory address |
| 140 | `0x6710ec` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6710ec` | **LOAD** | `(unique, 0x10000273, 1)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 142 | `0x6710ec` | **PTRADD** | `(unique, 0x10000274, 8)` | `(register, 0x4080, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x6710ec` | **LOAD** | `(unique, 0x1000027c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 144 | `0x6710ec` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(register, 0x4080, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6710ec` | **LOAD** | `(unique, 0x10000285, 1)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 146 | `0x6710ec` | **PTRADD** | `(unique, 0x10000286, 8)` | `(register, 0x4080, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6710ec` | **LOAD** | `(unique, 0x1000028e, 1)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 148 | `0x6710ec` | **PTRADD** | `(unique, 0x1000028f, 8)` | `(register, 0x4080, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6710ec` | **LOAD** | `(unique, 0x10000297, 1)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 150 | `0x6710ec` | **PTRADD** | `(unique, 0x10000298, 8)` | `(register, 0x4080, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6710ec` | **LOAD** | `(unique, 0x100002a0, 1)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 152 | `0x6710ec` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(register, 0x4080, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6710ec` | **LOAD** | `(unique, 0x100002a9, 1)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 154 | `0x6710ec` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(register, 0x4080, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6710ec` | **LOAD** | `(unique, 0x100002b2, 1)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 156 | `0x6710ec` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6710f0` | **INT_ZEXT** | `(register, 0x4806, 2)` | `(register, 0x5083, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x6710f0` | **INT_ZEXT** | `(register, 0x4808, 2)` | `(register, 0x5084, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x6710f0` | **INT_ZEXT** | `(register, 0x480a, 2)` | `(register, 0x5085, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x6710f0` | **INT_ZEXT** | `(register, 0x480c, 2)` | `(register, 0x5086, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x6710f0` | **INT_ZEXT** | `(register, 0x480e, 2)` | `(register, 0x5087, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x6710f0` | **INT_ADD** | `(register, 0x50e0, 2)` | `(register, 0x50a0, 2), (register, 0x4800, 2)` | Integer addition |
| 163 | `0x6710f0` | **INT_ADD** | `(register, 0x50e2, 2)` | `(register, 0x50a4, 2), (register, 0x4802, 2)` | Integer addition |
| 164 | `0x6710f0` | **INT_ADD** | `(register, 0x50e4, 2)` | `(register, 0x50a8, 2), (register, 0x4804, 2)` | Integer addition |
| 165 | `0x6710f0` | **INT_ADD** | `(register, 0x50e6, 2)` | `(register, 0x50ac, 2), (register, 0x4806, 2)` | Integer addition |
| 166 | `0x6710f0` | **INT_ADD** | `(register, 0x50e8, 2)` | `(register, 0x50c0, 2), (register, 0x4808, 2)` | Integer addition |
| 167 | `0x6710f0` | **INT_ADD** | `(register, 0x50ea, 2)` | `(register, 0x50c4, 2), (register, 0x480a, 2)` | Integer addition |
| 168 | `0x6710f0` | **INT_ADD** | `(register, 0x50ec, 2)` | `(register, 0x50c8, 2), (register, 0x480c, 2)` | Integer addition |
| 169 | `0x6710f0` | **INT_ADD** | `(register, 0x50ee, 2)` | `(register, 0x50cc, 2), (register, 0x480e, 2)` | Integer addition |
| 170 | `0x6710f0` | **SUBPIECE** | `(register, 0x4800, 2)` | `(unique, 0x10000130, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x6710f0` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(unique, 0x100001a9, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x6710f0` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(register, 0x5082, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x6710f0` | **SUBPIECE** | `(register, 0x5081, 1)` | `(unique, 0x10000364, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x6710f0` | **SUBPIECE** | `(register, 0x5082, 1)` | `(unique, 0x1000036c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x6710f0` | **SUBPIECE** | `(register, 0x5083, 1)` | `(unique, 0x10000374, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x6710f0` | **SUBPIECE** | `(register, 0x5084, 1)` | `(unique, 0x1000037c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x6710f0` | **SUBPIECE** | `(register, 0x5085, 1)` | `(unique, 0x10000384, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x6710f0` | **SUBPIECE** | `(register, 0x5086, 1)` | `(unique, 0x1000038c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x6710f0` | **SUBPIECE** | `(register, 0x5087, 1)` | `(unique, 0x10000394, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x6710f0` | **SUBPIECE** | `(unique, 0x1000012c, 2)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x6710f0` | **INT_AND** | `(unique, 0x10000130, 3)` | `(unique, 0x1000018d, 3), (const, 0xff00ff, 3)` | Bitwise AND |
| 182 | `0x6710f0` | **PIECE** | `(unique, 0x1000018d, 3)` | `(register, 0x5081, 1), (unique, 0x1000012c, 2)` | Concatenate two values into a larger one |
| 183 | `0x6710f0` | **SUBPIECE** | `(unique, 0x100001a9, 1)` | `(unique, 0x1000039c, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x6710f0` | **INT_RIGHT** | `(unique, 0x10000364, 8)` | `(unique, 0x1000044b, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 185 | `0x6710f0` | **INT_RIGHT** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000453, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x6710f0` | **INT_RIGHT** | `(unique, 0x10000374, 8)` | `(unique, 0x1000045b, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x6710f0` | **INT_RIGHT** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000463, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x6710f0` | **INT_RIGHT** | `(unique, 0x10000384, 8)` | `(unique, 0x1000046b, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x6710f0` | **INT_RIGHT** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000473, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x6710f0` | **INT_RIGHT** | `(unique, 0x10000394, 8)` | `(unique, 0x1000047b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x6710f0` | **INT_RIGHT** | `(unique, 0x1000039c, 3)` | `(unique, 0x10000130, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x6710f0` | **CAST** | `(unique, 0x1000044b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 193 | `0x6710f0` | **CAST** | `(unique, 0x10000453, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 194 | `0x6710f0` | **CAST** | `(unique, 0x1000045b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 195 | `0x6710f0` | **CAST** | `(unique, 0x10000463, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 196 | `0x6710f0` | **CAST** | `(unique, 0x1000046b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 197 | `0x6710f0` | **CAST** | `(unique, 0x10000473, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 198 | `0x6710f0` | **CAST** | `(unique, 0x1000047b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 199 | `0x6710f4` | **INT_ZEXT** | `(unique, 0x1000006e, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x6710f4` | **INT_ZEXT** | `(unique, 0x10000072, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x6710f4` | **INT_ZEXT** | `(unique, 0x10000076, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 202 | `0x6710f4` | **INT_ZEXT** | `(unique, 0x1000007a, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x6710f4` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x6710f4` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0x6710f4` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x6710f4` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x6710f4` | **INT_ADD** | `(register, 0x5080, 2)` | `(register, 0x5060, 2), (unique, 0x1000006e, 2)` | Integer addition |
| 208 | `0x6710f4` | **INT_ADD** | `(register, 0x5082, 2)` | `(register, 0x5064, 2), (unique, 0x10000072, 2)` | Integer addition |
| 209 | `0x6710f4` | **INT_ADD** | `(register, 0x5084, 2)` | `(register, 0x5068, 2), (unique, 0x10000076, 2)` | Integer addition |
| 210 | `0x6710f4` | **INT_ADD** | `(register, 0x5086, 2)` | `(register, 0x506c, 2), (unique, 0x1000007a, 2)` | Integer addition |
| 211 | `0x6710f4` | **INT_ADD** | `(register, 0x5088, 2)` | `(register, 0x50e0, 2), (register, 0x4828, 2)` | Integer addition |
| 212 | `0x6710f4` | **INT_ADD** | `(register, 0x508a, 2)` | `(register, 0x50e4, 2), (register, 0x482a, 2)` | Integer addition |
| 213 | `0x6710f4` | **INT_ADD** | `(register, 0x508c, 2)` | `(register, 0x50e8, 2), (register, 0x482c, 2)` | Integer addition |
| 214 | `0x6710f4` | **INT_ADD** | `(register, 0x508e, 2)` | `(register, 0x50ec, 2), (register, 0x482e, 2)` | Integer addition |
| 215 | `0x6710f4` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x6710f4` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000039f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x6710f4` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100003a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x6710f4` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100003af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x6710f4` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100003b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x6710f4` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100003bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x6710f4` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100003c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x6710f4` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100003cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x6710f4` | **INT_RIGHT** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000483, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x6710f4` | **INT_RIGHT** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000048b, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x6710f4` | **INT_RIGHT** | `(unique, 0x100003af, 8)` | `(unique, 0x10000493, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x6710f4` | **INT_RIGHT** | `(unique, 0x100003b7, 8)` | `(unique, 0x1000049b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 227 | `0x6710f4` | **INT_RIGHT** | `(unique, 0x100003bf, 8)` | `(unique, 0x100004a3, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x6710f4` | **INT_RIGHT** | `(unique, 0x100003c7, 8)` | `(unique, 0x100004ab, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 229 | `0x6710f4` | **INT_RIGHT** | `(unique, 0x100003cf, 8)` | `(unique, 0x100004b3, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 230 | `0x6710f4` | **CAST** | `(unique, 0x10000483, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 231 | `0x6710f4` | **CAST** | `(unique, 0x1000048b, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 232 | `0x6710f4` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 233 | `0x6710f4` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 234 | `0x6710f4` | **CAST** | `(unique, 0x100004a3, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 235 | `0x6710f4` | **CAST** | `(unique, 0x100004ab, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 236 | `0x6710f4` | **CAST** | `(unique, 0x100004b3, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 237 | `0x6710f8` | **INT_ADD** | `(register, 0x50e0, 2)` | `(register, 0x50e0, 2), (const, 0x1, 2)` | Integer addition |
| 238 | `0x6710f8` | **INT_ADD** | `(register, 0x50e2, 2)` | `(register, 0x50e2, 2), (const, 0x1, 2)` | Integer addition |
| 239 | `0x6710f8` | **INT_ADD** | `(register, 0x50e4, 2)` | `(register, 0x50e4, 2), (const, 0x1, 2)` | Integer addition |
| 240 | `0x6710f8` | **INT_ADD** | `(register, 0x50e6, 2)` | `(register, 0x50e6, 2), (const, 0x1, 2)` | Integer addition |
| 241 | `0x6710f8` | **INT_ADD** | `(register, 0x50e8, 2)` | `(register, 0x50e8, 2), (const, 0x1, 2)` | Integer addition |
| 242 | `0x6710f8` | **INT_ADD** | `(register, 0x50ea, 2)` | `(register, 0x50ea, 2), (const, 0x1, 2)` | Integer addition |
| 243 | `0x6710f8` | **INT_ADD** | `(register, 0x50ec, 2)` | `(register, 0x50ec, 2), (const, 0x1, 2)` | Integer addition |
| 244 | `0x6710f8` | **INT_ADD** | `(register, 0x50ee, 2)` | `(register, 0x50ee, 2), (const, 0x1, 2)` | Integer addition |
| 245 | `0x6710fc` | **INT_ADD** | `(register, 0x5080, 2)` | `(register, 0x5080, 2), (const, 0x1, 2)` | Integer addition |
| 246 | `0x6710fc` | **INT_ADD** | `(register, 0x5082, 2)` | `(register, 0x5082, 2), (const, 0x1, 2)` | Integer addition |
| 247 | `0x6710fc` | **INT_ADD** | `(register, 0x5084, 2)` | `(register, 0x5084, 2), (const, 0x1, 2)` | Integer addition |
| 248 | `0x6710fc` | **INT_ADD** | `(register, 0x5086, 2)` | `(register, 0x5086, 2), (const, 0x1, 2)` | Integer addition |
| 249 | `0x6710fc` | **INT_ADD** | `(register, 0x5088, 2)` | `(register, 0x5088, 2), (const, 0x1, 2)` | Integer addition |
| 250 | `0x6710fc` | **INT_ADD** | `(register, 0x508a, 2)` | `(register, 0x508a, 2), (const, 0x1, 2)` | Integer addition |
| 251 | `0x6710fc` | **INT_ADD** | `(register, 0x508c, 2)` | `(register, 0x508c, 2), (const, 0x1, 2)` | Integer addition |
| 252 | `0x6710fc` | **INT_ADD** | `(register, 0x508e, 2)` | `(register, 0x508e, 2), (const, 0x1, 2)` | Integer addition |
| 253 | `0x6710fc` | **PIECE** | `(register, 0x5080, 4)` | `(register, 0x5082, 2), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 254 | `0x6710fc` | **PIECE** | `(register, 0x5080, 6)` | `(register, 0x5084, 2), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 255 | `0x671100` | **INT_RIGHT** | `(register, 0x4800, 2)` | `(unique, 0x100004bb, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 256 | `0x671100` | **INT_RIGHT** | `(register, 0x4802, 2)` | `(unique, 0x100004bd, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 257 | `0x671100` | **INT_RIGHT** | `(register, 0x4804, 2)` | `(unique, 0x100004bf, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 258 | `0x671100` | **INT_RIGHT** | `(register, 0x4806, 2)` | `(unique, 0x100004c1, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 259 | `0x671100` | **INT_RIGHT** | `(register, 0x4808, 2)` | `(unique, 0x100004c3, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 260 | `0x671100` | **INT_RIGHT** | `(register, 0x480a, 2)` | `(unique, 0x100004c5, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 261 | `0x671100` | **INT_RIGHT** | `(register, 0x480c, 2)` | `(unique, 0x100004c7, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 262 | `0x671100` | **INT_RIGHT** | `(register, 0x480e, 2)` | `(unique, 0x100004c9, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 263 | `0x671100` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x4800, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x671100` | **SUBPIECE** | `(register, 0x4802, 1)` | `(register, 0x4802, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x671100` | **SUBPIECE** | `(register, 0x4804, 1)` | `(register, 0x4804, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x671100` | **SUBPIECE** | `(register, 0x4806, 1)` | `(register, 0x4806, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x671100` | **SUBPIECE** | `(register, 0x4808, 1)` | `(register, 0x4808, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x671100` | **SUBPIECE** | `(register, 0x480a, 1)` | `(register, 0x480a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x671100` | **SUBPIECE** | `(register, 0x480c, 1)` | `(register, 0x480c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x671100` | **SUBPIECE** | `(register, 0x480e, 1)` | `(register, 0x480e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x671100` | **CAST** | `(unique, 0x100004bb, 2)` | `(register, 0x50e0, 2)` | Type cast without changing bit representation |
| 272 | `0x671100` | **CAST** | `(unique, 0x100004bd, 2)` | `(register, 0x50e2, 2)` | Type cast without changing bit representation |
| 273 | `0x671100` | **CAST** | `(unique, 0x100004bf, 2)` | `(register, 0x50e4, 2)` | Type cast without changing bit representation |
| 274 | `0x671100` | **CAST** | `(unique, 0x100004c1, 2)` | `(register, 0x50e6, 2)` | Type cast without changing bit representation |
| 275 | `0x671100` | **CAST** | `(unique, 0x100004c3, 2)` | `(register, 0x50e8, 2)` | Type cast without changing bit representation |
| 276 | `0x671100` | **CAST** | `(unique, 0x100004c5, 2)` | `(register, 0x50ea, 2)` | Type cast without changing bit representation |
| 277 | `0x671100` | **CAST** | `(unique, 0x100004c7, 2)` | `(register, 0x50ec, 2)` | Type cast without changing bit representation |
| 278 | `0x671100` | **CAST** | `(unique, 0x100004c9, 2)` | `(register, 0x50ee, 2)` | Type cast without changing bit representation |
| 279 | `0x671104` | **INT_RIGHT** | `(register, 0x4802, 2)` | `(register, 0x5082, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 280 | `0x671104` | **INT_RIGHT** | `(register, 0x4804, 2)` | `(register, 0x5084, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 281 | `0x671104` | **INT_RIGHT** | `(register, 0x4806, 2)` | `(unique, 0x100004cb, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 282 | `0x671104` | **INT_RIGHT** | `(register, 0x4808, 2)` | `(unique, 0x100004cd, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 283 | `0x671104` | **INT_RIGHT** | `(register, 0x480a, 2)` | `(unique, 0x100004cf, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 284 | `0x671104` | **INT_RIGHT** | `(register, 0x480c, 2)` | `(unique, 0x100004d1, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 285 | `0x671104` | **INT_RIGHT** | `(register, 0x480e, 2)` | `(unique, 0x100004d3, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 286 | `0x671104` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x4800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x671104` | **SUBPIECE** | `(register, 0x4802, 1)` | `(register, 0x4802, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x671104` | **SUBPIECE** | `(register, 0x4804, 1)` | `(register, 0x4804, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x671104` | **SUBPIECE** | `(register, 0x4806, 1)` | `(register, 0x4806, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x671104` | **INT_RIGHT** | `(register, 0x4800, 8)` | `(unique, 0x10000148, 8), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 291 | `0x671104` | **SUBPIECE** | `(register, 0x4808, 1)` | `(register, 0x4808, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x671104` | **SUBPIECE** | `(register, 0x480a, 1)` | `(register, 0x480a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x671104` | **SUBPIECE** | `(register, 0x480c, 1)` | `(register, 0x480c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x671104` | **SUBPIECE** | `(register, 0x480e, 1)` | `(register, 0x480e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x671104` | **INT_AND** | `(unique, 0x10000148, 8)` | `(unique, 0x10000190, 8), (const, 0xfffc, 8)` | Bitwise AND |
| 296 | `0x671104` | **INT_ZEXT** | `(unique, 0x10000190, 8)` | `(register, 0x5080, 6)` | Zero-extend integer to a larger bit-width |
| 297 | `0x671104` | **CAST** | `(unique, 0x100004cb, 2)` | `(register, 0x5086, 2)` | Type cast without changing bit representation |
| 298 | `0x671104` | **CAST** | `(unique, 0x100004cd, 2)` | `(register, 0x5088, 2)` | Type cast without changing bit representation |
| 299 | `0x671104` | **CAST** | `(unique, 0x100004cf, 2)` | `(register, 0x508a, 2)` | Type cast without changing bit representation |
| 300 | `0x671104` | **CAST** | `(unique, 0x100004d1, 2)` | `(register, 0x508c, 2)` | Type cast without changing bit representation |
| 301 | `0x671104` | **CAST** | `(unique, 0x100004d3, 2)` | `(register, 0x508e, 2)` | Type cast without changing bit representation |
| 302 | `0x671108` | **INT_ZEXT** | `(register, 0x4806, 2)` | `(unique, 0x10000246, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x671108` | **INT_ZEXT** | `(register, 0x4808, 2)` | `(unique, 0x1000024f, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x671108` | **INT_ZEXT** | `(register, 0x480a, 2)` | `(unique, 0x10000258, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x671108` | **INT_ZEXT** | `(register, 0x480c, 2)` | `(unique, 0x10000261, 1)` | Zero-extend integer to a larger bit-width |
| 306 | `0x671108` | **INT_ZEXT** | `(register, 0x480e, 2)` | `(unique, 0x1000026a, 1)` | Zero-extend integer to a larger bit-width |
| 307 | `0x671108` | **INT_ADD** | `(register, 0x5080, 2)` | `(register, 0x50a0, 2), (register, 0x4800, 2)` | Integer addition |
| 308 | `0x671108` | **INT_ADD** | `(register, 0x5082, 2)` | `(register, 0x50a4, 2), (register, 0x4802, 2)` | Integer addition |
| 309 | `0x671108` | **INT_ADD** | `(register, 0x5084, 2)` | `(register, 0x50a8, 2), (register, 0x4804, 2)` | Integer addition |
| 310 | `0x671108` | **INT_ADD** | `(register, 0x5086, 2)` | `(register, 0x50ac, 2), (register, 0x4806, 2)` | Integer addition |
| 311 | `0x671108` | **INT_ADD** | `(register, 0x5088, 2)` | `(register, 0x50c0, 2), (register, 0x4808, 2)` | Integer addition |
| 312 | `0x671108` | **INT_ADD** | `(register, 0x508a, 2)` | `(register, 0x50c4, 2), (register, 0x480a, 2)` | Integer addition |
| 313 | `0x671108` | **INT_ADD** | `(register, 0x508c, 2)` | `(register, 0x50c8, 2), (register, 0x480c, 2)` | Integer addition |
| 314 | `0x671108` | **INT_ADD** | `(register, 0x508e, 2)` | `(register, 0x50cc, 2), (register, 0x480e, 2)` | Integer addition |
| 315 | `0x671108` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(unique, 0x10000234, 1)` | Zero-extend integer to a larger bit-width |
| 316 | `0x671108` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(unique, 0x1000023d, 1)` | Zero-extend integer to a larger bit-width |
| 317 | `0x671108` | **INT_ZEXT** | `(register, 0x4800, 2)` | `(unique, 0x10000233, 1)` | Zero-extend integer to a larger bit-width |
| 318 | `0x67110c` | **INT_ZEXT** | `(unique, 0x10000070, 2)` | `(unique, 0x10000273, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x67110c` | **INT_ZEXT** | `(unique, 0x10000074, 2)` | `(unique, 0x1000027c, 1)` | Zero-extend integer to a larger bit-width |
| 320 | `0x67110c` | **INT_ZEXT** | `(unique, 0x10000078, 2)` | `(unique, 0x10000285, 1)` | Zero-extend integer to a larger bit-width |
| 321 | `0x67110c` | **INT_ZEXT** | `(unique, 0x1000007c, 2)` | `(unique, 0x1000028e, 1)` | Zero-extend integer to a larger bit-width |
| 322 | `0x67110c` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(unique, 0x10000297, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x67110c` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(unique, 0x100002a0, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0x67110c` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(unique, 0x100002a9, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x67110c` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(unique, 0x100002b2, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x67110c` | **INT_ADD** | `(register, 0x5060, 2)` | `(register, 0x5060, 2), (unique, 0x10000070, 2)` | Integer addition |
| 327 | `0x67110c` | **INT_ADD** | `(register, 0x5062, 2)` | `(register, 0x5064, 2), (unique, 0x10000074, 2)` | Integer addition |
| 328 | `0x67110c` | **INT_ADD** | `(register, 0x5064, 2)` | `(register, 0x5068, 2), (unique, 0x10000078, 2)` | Integer addition |
| 329 | `0x67110c` | **INT_ADD** | `(register, 0x5066, 2)` | `(register, 0x506c, 2), (unique, 0x1000007c, 2)` | Integer addition |
| 330 | `0x67110c` | **INT_ADD** | `(register, 0x5068, 2)` | `(register, 0x50e0, 2), (register, 0x4828, 2)` | Integer addition |
| 331 | `0x67110c` | **INT_ADD** | `(register, 0x506a, 2)` | `(register, 0x50e4, 2), (register, 0x482a, 2)` | Integer addition |
| 332 | `0x67110c` | **INT_ADD** | `(register, 0x506c, 2)` | `(register, 0x50e8, 2), (register, 0x482c, 2)` | Integer addition |
| 333 | `0x67110c` | **INT_ADD** | `(register, 0x506e, 2)` | `(register, 0x50ec, 2), (register, 0x482e, 2)` | Integer addition |
| 334 | `0x671110` | **INT_ADD** | `(register, 0x5080, 2)` | `(register, 0x5080, 2), (const, 0x2, 2)` | Integer addition |
| 335 | `0x671110` | **INT_ADD** | `(register, 0x5082, 2)` | `(register, 0x5082, 2), (const, 0x2, 2)` | Integer addition |
| 336 | `0x671110` | **INT_ADD** | `(register, 0x5084, 2)` | `(register, 0x5084, 2), (const, 0x2, 2)` | Integer addition |
| 337 | `0x671110` | **INT_ADD** | `(register, 0x5086, 2)` | `(register, 0x5086, 2), (const, 0x2, 2)` | Integer addition |
| 338 | `0x671110` | **INT_ADD** | `(register, 0x5088, 2)` | `(register, 0x5088, 2), (const, 0x2, 2)` | Integer addition |
| 339 | `0x671110` | **INT_ADD** | `(register, 0x508a, 2)` | `(register, 0x508a, 2), (const, 0x2, 2)` | Integer addition |
| 340 | `0x671110` | **INT_ADD** | `(register, 0x508c, 2)` | `(register, 0x508c, 2), (const, 0x2, 2)` | Integer addition |
| 341 | `0x671110` | **INT_ADD** | `(register, 0x508e, 2)` | `(register, 0x508e, 2), (const, 0x2, 2)` | Integer addition |
| 342 | `0x671110` | **PIECE** | `(register, 0x5080, 4)` | `(register, 0x5082, 2), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 343 | `0x671110` | **PIECE** | `(register, 0x5080, 6)` | `(register, 0x5084, 2), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 344 | `0x671114` | **INT_ADD** | `(register, 0x5060, 2)` | `(register, 0x5060, 2), (const, 0x2, 2)` | Integer addition |
| 345 | `0x671114` | **INT_ADD** | `(register, 0x5062, 2)` | `(register, 0x5062, 2), (const, 0x2, 2)` | Integer addition |
| 346 | `0x671114` | **INT_ADD** | `(register, 0x5064, 2)` | `(register, 0x5064, 2), (const, 0x2, 2)` | Integer addition |
| 347 | `0x671114` | **INT_ADD** | `(register, 0x5066, 2)` | `(register, 0x5066, 2), (const, 0x2, 2)` | Integer addition |
| 348 | `0x671114` | **INT_ADD** | `(register, 0x5068, 2)` | `(register, 0x5068, 2), (const, 0x2, 2)` | Integer addition |
| 349 | `0x671114` | **INT_ADD** | `(register, 0x506a, 2)` | `(register, 0x506a, 2), (const, 0x2, 2)` | Integer addition |
| 350 | `0x671114` | **INT_ADD** | `(register, 0x506c, 2)` | `(register, 0x506c, 2), (const, 0x2, 2)` | Integer addition |
| 351 | `0x671114` | **INT_ADD** | `(register, 0x506e, 2)` | `(register, 0x506e, 2), (const, 0x2, 2)` | Integer addition |
| 352 | `0x671118` | **INT_RIGHT** | `(register, 0x4802, 2)` | `(register, 0x5082, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 353 | `0x671118` | **INT_RIGHT** | `(register, 0x4804, 2)` | `(register, 0x5084, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 354 | `0x671118` | **INT_RIGHT** | `(register, 0x4806, 2)` | `(unique, 0x100004d5, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 355 | `0x671118` | **INT_RIGHT** | `(register, 0x4808, 2)` | `(unique, 0x100004d7, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 356 | `0x671118` | **INT_RIGHT** | `(register, 0x480a, 2)` | `(unique, 0x100004d9, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 357 | `0x671118` | **INT_RIGHT** | `(register, 0x480c, 2)` | `(unique, 0x100004db, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 358 | `0x671118` | **INT_RIGHT** | `(register, 0x480e, 2)` | `(unique, 0x100004dd, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 359 | `0x671118` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x4800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x671118` | **SUBPIECE** | `(register, 0x4802, 1)` | `(register, 0x4802, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x671118` | **SUBPIECE** | `(register, 0x4804, 1)` | `(register, 0x4804, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x671118` | **SUBPIECE** | `(register, 0x4806, 1)` | `(register, 0x4806, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 363 | `0x671118` | **INT_RIGHT** | `(register, 0x4800, 8)` | `(unique, 0x10000168, 8), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 364 | `0x671118` | **SUBPIECE** | `(register, 0x4808, 1)` | `(register, 0x4808, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x671118` | **SUBPIECE** | `(register, 0x480a, 1)` | `(register, 0x480a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x671118` | **SUBPIECE** | `(register, 0x480c, 1)` | `(register, 0x480c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x671118` | **SUBPIECE** | `(register, 0x480e, 1)` | `(register, 0x480e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x671118` | **INT_AND** | `(unique, 0x10000168, 8)` | `(unique, 0x10000199, 8), (const, 0xfffc, 8)` | Bitwise AND |
| 369 | `0x671118` | **INT_ZEXT** | `(unique, 0x10000199, 8)` | `(register, 0x5080, 6)` | Zero-extend integer to a larger bit-width |
| 370 | `0x671118` | **CAST** | `(unique, 0x100004d5, 2)` | `(register, 0x5086, 2)` | Type cast without changing bit representation |
| 371 | `0x671118` | **CAST** | `(unique, 0x100004d7, 2)` | `(register, 0x5088, 2)` | Type cast without changing bit representation |
| 372 | `0x671118` | **CAST** | `(unique, 0x100004d9, 2)` | `(register, 0x508a, 2)` | Type cast without changing bit representation |
| 373 | `0x671118` | **CAST** | `(unique, 0x100004db, 2)` | `(register, 0x508c, 2)` | Type cast without changing bit representation |
| 374 | `0x671118` | **CAST** | `(unique, 0x100004dd, 2)` | `(register, 0x508e, 2)` | Type cast without changing bit representation |
| 375 | `0x67111c` | **INT_RIGHT** | `(register, 0x4800, 2)` | `(unique, 0x100004df, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 376 | `0x67111c` | **INT_RIGHT** | `(register, 0x4802, 2)` | `(unique, 0x100004e1, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 377 | `0x67111c` | **INT_RIGHT** | `(register, 0x4804, 2)` | `(unique, 0x100004e3, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 378 | `0x67111c` | **INT_RIGHT** | `(register, 0x4806, 2)` | `(unique, 0x100004e5, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 379 | `0x67111c` | **INT_RIGHT** | `(register, 0x4808, 2)` | `(unique, 0x100004e7, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 380 | `0x67111c` | **INT_RIGHT** | `(register, 0x480a, 2)` | `(unique, 0x100004e9, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 381 | `0x67111c` | **INT_RIGHT** | `(register, 0x480c, 2)` | `(unique, 0x100004eb, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 382 | `0x67111c` | **INT_RIGHT** | `(register, 0x480e, 2)` | `(unique, 0x100004ed, 2), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 383 | `0x67111c` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x4800, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x67111c` | **SUBPIECE** | `(register, 0x4802, 1)` | `(register, 0x4802, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 385 | `0x67111c` | **SUBPIECE** | `(register, 0x4804, 1)` | `(register, 0x4804, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x67111c` | **SUBPIECE** | `(register, 0x4806, 1)` | `(register, 0x4806, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 387 | `0x67111c` | **SUBPIECE** | `(register, 0x4808, 1)` | `(register, 0x4808, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x67111c` | **SUBPIECE** | `(register, 0x480a, 1)` | `(register, 0x480a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x67111c` | **SUBPIECE** | `(register, 0x480c, 1)` | `(register, 0x480c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 390 | `0x67111c` | **SUBPIECE** | `(register, 0x480e, 1)` | `(register, 0x480e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x67111c` | **CAST** | `(unique, 0x100004df, 2)` | `(register, 0x5060, 2)` | Type cast without changing bit representation |
| 392 | `0x67111c` | **CAST** | `(unique, 0x100004e1, 2)` | `(register, 0x5062, 2)` | Type cast without changing bit representation |
| 393 | `0x67111c` | **CAST** | `(unique, 0x100004e3, 2)` | `(register, 0x5064, 2)` | Type cast without changing bit representation |
| 394 | `0x67111c` | **CAST** | `(unique, 0x100004e5, 2)` | `(register, 0x5066, 2)` | Type cast without changing bit representation |
| 395 | `0x67111c` | **CAST** | `(unique, 0x100004e7, 2)` | `(register, 0x5068, 2)` | Type cast without changing bit representation |
| 396 | `0x67111c` | **CAST** | `(unique, 0x100004e9, 2)` | `(register, 0x506a, 2)` | Type cast without changing bit representation |
| 397 | `0x67111c` | **CAST** | `(unique, 0x100004eb, 2)` | `(register, 0x506c, 2)` | Type cast without changing bit representation |
| 398 | `0x67111c` | **CAST** | `(unique, 0x100004ed, 2)` | `(register, 0x506e, 2)` | Type cast without changing bit representation |
| 399 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4800, 1)` | Store value to memory address |
| 400 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4800, 1)` | Store value to memory address |
| 402 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4802, 1)` | Store value to memory address |
| 404 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4802, 1)` | Store value to memory address |
| 406 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4804, 1)` | Store value to memory address |
| 408 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4804, 1)` | Store value to memory address |
| 410 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4806, 1)` | Store value to memory address |
| 412 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4806, 1)` | Store value to memory address |
| 414 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4808, 1)` | Store value to memory address |
| 416 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4808, 1)` | Store value to memory address |
| 418 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480a, 1)` | Store value to memory address |
| 420 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480a, 1)` | Store value to memory address |
| 422 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480c, 1)` | Store value to memory address |
| 424 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480c, 1)` | Store value to memory address |
| 426 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480e, 1)` | Store value to memory address |
| 428 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480e, 1)` | Store value to memory address |
| 430 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4800, 1)` | Store value to memory address |
| 432 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4800, 1)` | Store value to memory address |
| 434 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4802, 1)` | Store value to memory address |
| 436 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4802, 1)` | Store value to memory address |
| 438 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4804, 1)` | Store value to memory address |
| 440 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4804, 1)` | Store value to memory address |
| 442 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4806, 1)` | Store value to memory address |
| 444 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4806, 1)` | Store value to memory address |
| 446 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4808, 1)` | Store value to memory address |
| 448 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4808, 1)` | Store value to memory address |
| 450 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480a, 1)` | Store value to memory address |
| 452 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480a, 1)` | Store value to memory address |
| 454 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480c, 1)` | Store value to memory address |
| 456 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480c, 1)` | Store value to memory address |
| 458 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480e, 1)` | Store value to memory address |
| 460 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x671120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480e, 1)` | Store value to memory address |
| 462 | `0x671120` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4028, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x671124` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x671128` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 465 | `0x671128` | **CBRANCH** | `` | `(ram, 0x6710b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 466 | `0x671128` | **COPY** | `(unique, 0x10000427, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 467 | `0x67112c` | **INT_NOTEQUAL** | `(unique, 0x1000035f, 1)` | `(unique, 0x10000360, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 468 | `0x67112c` | **CBRANCH** | `` | `(ram, 0x6711cc, 1), (unique, 0x1000035f, 1)` | Conditional branch based on boolean condition |
| 469 | `0x67112c` | **MULTIEQUAL** | `(unique, 0x10000343, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x67112c` | **MULTIEQUAL** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000041f, 8), (unique, 0x10000427, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x67112c` | **MULTIEQUAL** | `(unique, 0x1000034f, 8)` | `(register, 0x4088, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x67112c` | **MULTIEQUAL** | `(unique, 0x10000357, 8)` | `(register, 0x4088, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x67112c` | **MULTIEQUAL** | `(unique, 0x10000360, 4)` | `(unique, 0x10000437, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x67112c` | **COPY** | `(unique, 0x100003d7, 8)` | `(unique, 0x10000357, 8)` | Direct copy/assignment of a value |
| 475 | `0x67112c` | **COPY** | `(unique, 0x100003ff, 8)` | `(unique, 0x1000034f, 8)` | Direct copy/assignment of a value |
| 476 | `0x67112c` | **COPY** | `(unique, 0x10000347, 8)` | `(unique, 0x1000042f, 8)` | Direct copy/assignment of a value |
| 477 | `0x671134` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x671138` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 479 | `0x671138` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x67113c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 481 | `0x67113c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x671140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 483 | `0x671148` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 484 | `0x671148` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 485 | `0x67114c` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x67114c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 487 | `0x671150` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer multiplication |
| 488 | `0x671150` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x7d00, 4)` | Integer addition |
| 489 | `0x671150` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x671154` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 491 | `0x671154` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 492 | `0x671158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 493 | `0x67115c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 494 | `0x671160` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x671160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 496 | `0x671160` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 497 | `0x671164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 498 | `0x671164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x671168` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x67116c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 501 | `0x671170` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 502 | `0x671170` | **CBRANCH** | `` | `(ram, 0x671218, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 503 | `0x671170` | **COPY** | `(unique, 0x100003f7, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 504 | `0x671174` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 505 | `0x671174` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 506 | `0x671178` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 507 | `0x671180` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer multiplication |
| 508 | `0x671184` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 509 | `0x67118c` | **CBRANCH** | `` | `(ram, 0x6711c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 510 | `0x67118c` | **COPY** | `(unique, 0x100003df, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 511 | `0x67118c` | **COPY** | `(unique, 0x10000407, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 512 | `0x671190` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Integer addition |
| 513 | `0x671194` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 514 | `0x671194` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 515 | `0x671198` | **INT_SUB** | `(register, 0x4030, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8)` | Integer subtraction |
| 516 | `0x67119c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 517 | `0x67119c` | **CBRANCH** | `` | `(ram, 0x6711c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 518 | `0x6711a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (unique, 0x1000032b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x6711a4` | **INT_ADD** | `(unique, 0x1000032b, 8)` | `(register, 0x4060, 8), (const, 0x3, 8)` | Integer addition |
| 520 | `0x6711a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 521 | `0x6711ac` | **CBRANCH** | `` | `(ram, 0x671098, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 522 | `0x6711b0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer multiplication |
| 523 | `0x6711b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (unique, 0x10000333, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x6711b4` | **INT_ADD** | `(unique, 0x10000333, 8)` | `(unique, 0xb900, 8), (const, 0x4, 8)` | Integer addition |
| 525 | `0x6711b8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 526 | `0x6711bc` | **CBRANCH** | `` | `(ram, 0x671098, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 527 | `0x6711cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 528 | `0x6711cc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100003d7, 8), (unique, 0x100003df, 8), (unique, 0x100003df...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6711cc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100003ff, 8), (unique, 0x10000407, 8), (unique, 0x10000407...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6711cc` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000347, 8), (register, 0x4080, 8), (register, 0x4080, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6711cc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000343, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x6711d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x6711d0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 534 | `0x6711d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 535 | `0x6711dc` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 536 | `0x6711dc` | **INT_MULT** | `(unique, 0x100001a1, 4)` | `(register, 0x4080, 4), (const, 0x3, 4)` | Integer multiplication |
| 537 | `0x6711e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (unique, 0x100001a1, 4)` | Integer addition |
| 538 | `0x6711e0` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 539 | `0x6711e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 540 | `0x6711e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 541 | `0x6711ec` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x6711ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 543 | `0x6711ec` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 544 | `0x6711f0` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x6711f0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 546 | `0x6711f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100001a1, 4), (register, 0x4020, 4)` | Integer addition |
| 547 | `0x6711f4` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 548 | `0x6711f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 549 | `0x6711fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 550 | `0x671200` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x671200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 552 | `0x671200` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x671208` | **COPY** | `(unique, 0x1000041f, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 554 | `0x671208` | **COPY** | `(unique, 0x10000437, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 555 | `0x67120c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x671210` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x1000031b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x671210` | **INT_ADD** | `(unique, 0x1000031b, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer addition |
| 558 | `0x671214` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4028, 8), (unique, 0x10000323, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x671214` | **INT_ADD** | `(unique, 0x10000323, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer addition |
| 560 | `0x671218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 561 | `0x671218` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100003f7, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x671218` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x671218` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x67121c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x67121c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 566 | `0x671220` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 567 | `0x671224` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 568 | `0x671224` | **INT_MULT** | `(unique, 0x100001a5, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Integer multiplication |
| 569 | `0x671228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x100001a5, 4)` | Integer addition |
| 570 | `0x671228` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 571 | `0x67122c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 572 | `0x671230` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 573 | `0x671234` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 574 | `0x671234` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 575 | `0x671238` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x671238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 577 | `0x67123c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x67123c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 579 | `0x67123c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x671244` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 581 | `0x671244` | **CBRANCH** | `` | `(ram, 0x671134, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 582 | `0x671248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar33 | (register, 0x5082, 2) | ? | — | 511 | 1734 | 1223 |
| uVar34 | (register, 0x5082, 2) | ? | — | 596 | 1742 | 1146 |
| uVar35 | (register, 0x5084, 2) | ? | — | 512 | 1750 | 1238 |
| uVar36 | (register, 0x5084, 2) | ? | — | 597 | 1758 | 1161 |
| uVar37 | (register, 0x5088, 8) | ? | — | 734 | 2625 | 1891 |
| auVar38 | (register, 0x50a0, 16) | ? | — | 411 | 1932 | 1521 |
| auVar38 | (register, 0x50a0, 16) | ? | — | 414 | 1872 | 1458 |
| auVar39 | (register, 0x50c0, 16) | ? | — | 411 | 1955 | 1544 |
| auVar39 | (register, 0x50c0, 16) | ? | — | 416 | 1966 | 1550 |
| auVar40 | (register, 0x50e0, 16) | ? | — | 412 | 1992 | 1580 |
| auVar40 | (register, 0x50e0, 16) | ? | — | 415 | 2005 | 1590 |
| compptr | (register, 0x4008, 8) | ? | — | 2554 | 2554 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 2551 | 2559 | 8 |
| output_data_ptr | (register, 0x4018, 8) | ? | — | 16 | 16 | 0 |
| input_data | (register, 0x4010, 8) | ? | — | 2552 | 2552 | 0 |
| bVar9 | (unique, 0x10000261, 1) | ? | — | 564 | 2363 | 1799 |
| bVar10 | (unique, 0x1000026a, 1) | ? | — | 565 | 2365 | 1800 |
| bVar11 | (unique, 0x10000273, 1) | ? | — | 577 | 2367 | 1790 |
| bVar12 | (unique, 0x1000027c, 1) | ? | — | 578 | 2369 | 1791 |
| bVar13 | (unique, 0x10000285, 1) | ? | — | 579 | 2371 | 1792 |
| bVar14 | (unique, 0x1000028e, 1) | ? | — | 580 | 2373 | 1793 |
| bVar15 | (unique, 0x10000297, 1) | ? | — | 581 | 2375 | 1794 |
| bVar16 | (unique, 0x100002a0, 1) | ? | — | 582 | 2377 | 1795 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 355 | 2607 | 2252 |
| pbVar1 | (unique, 0x1000041f, 8) | ? | — | 2561 | 2606 | 45 |
| pbVar1 | (unique, 0x10000427, 8) | ? | — | 2561 | 2607 | 46 |
| pbVar1 | (unique, 0x1000042f, 8) | ? | — | 2561 | 2608 | 47 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 148 | 2565 | 2417 |
| uVar2 | (unique, 0x10000360, 4) | ? | — | 728 | 2565 | 1837 |
| uVar2 | (unique, 0x10000437, 4) | ? | — | 2565 | 2609 | 44 |
| JVar3 | (unique, 0x48f00, 4) | ? | — | 92 | 144 | 52 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 55 | 1063 | 1008 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 208 | 1112 | 904 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 291 | 1079 | 788 |
| bVar4 | (unique, 0x10000233, 1) | ? | — | 1270 | 2352 | 1082 |
| uVar5 | (unique, 0x10000130, 3) | ? | — | 1161 | 2589 | 1428 |
| bVar6 | (unique, 0x10000246, 1) | ? | — | 561 | 2357 | 1796 |
| bVar7 | (unique, 0x1000024f, 1) | ? | — | 562 | 2359 | 1797 |
| bVar8 | (unique, 0x10000258, 1) | ? | — | 563 | 2361 | 1798 |
| pbVar25 | (unique, 0x23700, 8) | ? | — | 97 | 2603 | 2506 |
| pbVar25 | (unique, 0x24100, 8) | ? | — | 286 | 1072 | 786 |
| pbVar25 | (register, 0x4050, 8) | ? | — | 329 | 1072 | 743 |
| uVar26 | (unique, 0x78c00, 4) | ? | — | 101 | 2236 | 2135 |
| uVar26 | (unique, 0x78c00, 4) | ? | — | 214 | 2609 | 2395 |
| uVar26 | (unique, 0x79a00, 4) | ? | — | 350 | 2560 | 2210 |
| uVar26 | (unique, 0x10000343, 4) | ? | — | 2236 | 2560 | 324 |
| uVar26 | (register, 0x4058, 4) | ? | — | 214 | 2236 | 2022 |
| uVar27 | (register, 0x4060, 8) | ? | — | 106 | 2557 | 2451 |
| pbVar28 | (unique, 0x23700, 8) | ? | — | 722 | 1125 | 403 |
| pbVar28 | (unique, 0x24100, 8) | ? | — | 279 | 1128 | 849 |
| pbVar28 | (unique, 0x10000347, 8) | ? | — | 1144 | 2608 | 1464 |
| pbVar28 | (register, 0x4080, 8) | ? | — | 291 | 1128 | 837 |
| pbVar28 | (register, 0x4080, 8) | ? | — | 384 | 2382 | 1998 |
| pbVar28 | (register, 0x4080, 8) | ? | — | 61 | 1144 | 1083 |
| pbVar28 | (register, 0x4090, 8) | ? | — | 208 | 1144 | 936 |
| pbVar29 | (register, 0x4088, 8) | ? | — | 48 | 279 | 231 |
| pbVar30 | (unique, 0x24100, 8) | ? | — | 362 | 2562 | 2200 |
| pbVar30 | (unique, 0x1000034f, 8) | ? | — | 2562 | 2602 | 40 |
| pbVar30 | (register, 0x4088, 8) | ? | — | 242 | 2562 | 2320 |
| auVar31 | (register, 0x5060, 16) | ? | — | 412 | 1671 | 1259 |
| auVar31 | (register, 0x5060, 16) | ? | — | 413 | 1551 | 1138 |
| uVar32 | (register, 0x5080, 8) | ? | — | 735 | 2618 | 1883 |
| bVar17 | (unique, 0x100002a9, 1) | ? | — | 583 | 2379 | 1796 |
| bVar18 | (unique, 0x100002b2, 1) | ? | — | 584 | 2381 | 1797 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 376 | 1039 | 663 |
| pbVar19 | (unique, 0x100003d7, 8) | ? | — | 1018 | 2597 | 1579 |
| pbVar19 | (unique, 0x100003df, 8) | ? | — | 1018 | 2598 | 1580 |
| pbVar19 | (register, 0x3104, 8) | ? | — | 717 | 1039 | 322 |
| pbVar19 | (register, 0x4018, 8) | ? | — | 264 | 1018 | 754 |
| pbVar19 | (register, 0x4028, 8) | ? | — | 654 | 1039 | 385 |
| pbVar20 | (register, 0x4028, 8) | ? | — | 53 | 2601 | 2548 |
| pbVar21 | (unique, 0x24100, 8) | ? | — | 272 | 1042 | 770 |
| pbVar21 | (unique, 0x24100, 8) | ? | — | 369 | 2563 | 2194 |
| pbVar21 | (unique, 0x10000357, 8) | ? | — | 2563 | 2597 | 34 |
| pbVar21 | (unique, 0x100003f7, 8) | ? | — | 1042 | 2601 | 1559 |
| pbVar21 | (unique, 0x100003ff, 8) | ? | — | 1131 | 2602 | 1471 |
| pbVar21 | (unique, 0x10000407, 8) | ? | — | 1131 | 2603 | 1472 |
| pbVar21 | (register, 0x4028, 8) | ? | — | 331 | 1042 | 711 |
| pbVar21 | (register, 0x4088, 8) | ? | — | 242 | 2563 | 2321 |
| lVar22 | (register, 0x4030, 8) | ? | — | 388 | 1046 | 658 |
| lVar22 | (register, 0x4030, 8) | ? | — | 150 | 1046 | 896 |
| lVar22 | (register, 0x4030, 8) | ? | — | 388 | 1046 | 658 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 299 | 1057 | 758 |
| lVar23 | (register, 0x4040, 8) | ? | — | 299 | 2553 | 2254 |
| lVar23 | (register, 0x4040, 8) | ? | — | 17 | 1057 | 1040 |
| ppJVar24 | (register, 0x4048, 8) | ? | — | 16 | 2553 | 2537 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| compptr | jpeg_component_info * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| output_data_ptr | JSAMPARRAY * | 1 |
| input_data | typedef JSAMPARRAY JSAMPROW * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar1 | (unique, 0x1000042f, 8) | 0x67112c | COPY@0x67112c |
| uVar2 | (unique, 0x10000360, 4) | 0x67112c | INT_NOTEQUAL@0x67112c |
| pbVar25 | (register, 0x4050, 8) | 0x671218 | STORE@0x671234 |
| uVar26 | (unique, 0x10000343, 4) | 0x67112c | MULTIEQUAL@0x6711cc |
| uVar26 | (register, 0x4058, 4) | 0x6711cc | INT_SUB@0x6711d8 |
| pbVar28 | (register, 0x4080, 8) | 0x671218 | LOAD@0x671218, PTRADD@0x67121c |
| pbVar28 | (register, 0x4080, 8) | 0x6710b0 | LOAD@0x6710b0, PTRADD@0x6710b0, PTRADD@0x6710b0, PTRADD@0x6710b0, PTRADD@0x6710b0, PTRA... |
| pbVar28 | (register, 0x4090, 8) | 0x6711cc | LOAD@0x6711cc, PTRADD@0x6711d0, PTRADD@0x6711f0 |
| pbVar30 | (unique, 0x1000034f, 8) | 0x67112c | COPY@0x67112c |
| pbVar19 | (register, 0x4018, 8) | 0x6711cc | PTRADD@0x671200 |
| pbVar19 | (register, 0x4028, 8) | 0x6710b0 | STORE@0x671120, PTRADD@0x671120, PTRADD@0x671120, PTRADD@0x671120, PTRADD@0x671120, PTR... |
| pbVar21 | (unique, 0x10000357, 8) | 0x67112c | COPY@0x67112c |
| pbVar21 | (register, 0x4028, 8) | 0x671218 | PTRADD@0x671238 |
| pbVar21 | (register, 0x4088, 8) | 0x6711cc | MULTIEQUAL@0x67112c, PTRADD@0x6711ec, STORE@0x6711ec |
| lVar22 | (register, 0x4030, 8) | 0x6710b0 | INT_ADD@0x6710b8 |
| lVar23 | (register, 0x4040, 8) | 0x671134 | PTRADD@0x671138, PTRADD@0x67113c, INT_ADD@0x671220 |

### SSA Def-Use Graph

Nodes: 86 | Edges: 322

## Decompiler AST

Nodes: 1181 | Edges: 1180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x671074 | — |
| block_1 | BlockNode | B1 | 0x671080 | — |
| block_2 | BlockNode | B2 | 0x671134 | — |
| block_3 | BlockNode | B3 | 0x671174 | — |
| block_4 | BlockNode | B4 | 0x671190 | — |
| block_5 | BlockNode | B5 | 0x6711a0 | — |
| block_6 | BlockNode | B6 | 0x6711b0 | — |
| block_7 | BlockNode | B7 | 0x671098 | — |
| block_8 | BlockNode | B8 | 0x6710b0 | — |
| block_9 | BlockNode | B9 | 0x67112c | — |
| block_10 | BlockNode | B10 | 0x6711cc | — |
| block_11 | BlockNode | B11 | 0x67120c | — |
| block_12 | BlockNode | B12 | 0x671218 | — |
| block_13 | BlockNode | B13 | 0x671248 | — |
| stmt_0 | StmtNode | load | 0x671074 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x671074 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67107c | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x67107c | 3 |
| expr_7 | ExprNode | None (ram, 0x671248, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x671080 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x671084 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x671094 | 6 |
| expr_13 | ExprNode | None (ram, 0x671134, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x671098 | 7 |
| expr_15 | ExprNode | (register, 0x4018, 8) (register, 0x4030, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67109c | 8 |
| expr_17 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4030, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67109c | 9 |
| expr_19 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6710a0 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4080, 8), (register, 0x4030, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x6710a4 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x6710a8 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4028, 8), (register, 0x4018, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x6710ac | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6710b0 | 14 |
| expr_29 | ExprNode | (register, 0x4028, 8) (unique, 0x23700, 8), (register, 0x3104, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6710b0 | 15 |
| expr_31 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (register, 0x4030, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6710b0 | 16 |
| expr_33 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6710b0 | 17 |
| expr_35 | ExprNode | (unique, 0x100001ab, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6710b0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ac, 1) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6710b0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6710b0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b5, 1) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6710b0 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6710b0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001be, 1) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6710b0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6710b0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001c7, 1) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6710b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6710b0 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d0, 1) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6710b0 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6710b0 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d9, 1) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6710b0 | 29 |
| expr_59 | ExprNode | (unique, 0x100001da, 8) (register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6710b0 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e2, 1) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6710b0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6710b0 | 32 |
| expr_65 | ExprNode | (unique, 0x100001eb, 1) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6710b0 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6710b0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f4, 1) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6710b0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4080, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6710b0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001fd, 1) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6710b0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4080, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6710b0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000206, 1) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6710b0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000207, 8) (register, 0x4080, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6710b0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000020f, 1) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6710b0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000210, 8) (register, 0x4080, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6710b0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000218, 1) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6710b0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000219, 8) (register, 0x4080, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6710b0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000221, 1) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6710b0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000222, 8) (register, 0x4080, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6710b0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000022a, 1) (const, 0x1b1, 4), (unique, 0x1000022b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6710b0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4080, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6710b4 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_98 | StmtNode | load | 0x6710b4 | 49 |
| expr_99 | ExprNode | (register, 0x5088, 8) (const, 0x1b1, 4), (unique, 0x1000043b, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6710b4 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000443, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6710b4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000008, 8) (register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6710b4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6710b4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000443, 8) (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6710b8 | 54 |
| expr_109 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6710bc | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 2) (unique, 0x100001ab, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6710bc | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000009e, 3) | — | — |
| stmt_114 | StmtNode | assignment | 0x6710bc | 57 |
| expr_115 | ExprNode | (register, 0x50a0, 6) (unique, 0x100000a1, 5) | — | — |
| stmt_116 | StmtNode | assignment | 0x6710bc | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 8) (const, 0x0, 1), (unique, 0x100000a6, 7) | — | — |
| stmt_118 | StmtNode | assignment | 0x6710bc | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 10) (register, 0x50a9, 1), (register, 0x50a0, 9) | — | — |
| stmt_120 | StmtNode | assignment | 0x6710bc | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 12) (register, 0x50ab, 1), (register, 0x50a0, 11) | — | — |
| stmt_122 | StmtNode | assignment | 0x6710bc | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 14) (register, 0x50ad, 1), (register, 0x50a0, 13) | — | — |
| stmt_124 | StmtNode | assignment | 0x6710bc | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 16) (register, 0x50af, 1), (register, 0x50a0, 15) | — | — |
| stmt_126 | StmtNode | assignment | 0x6710bc | 63 |
| expr_127 | ExprNode | (unique, 0x1000009e, 3) (unique, 0x100001ac, 1), (register, 0x50a0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x6710bc | 64 |
| expr_129 | ExprNode | (unique, 0x100000a1, 5) (unique, 0x100001b5, 1), (register, 0x50a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6710bc | 65 |
| expr_131 | ExprNode | (unique, 0x100000a6, 7) (unique, 0x100001be, 1), (register, 0x50a0, 6) | — | — |
| stmt_132 | StmtNode | assignment | 0x6710bc | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 9) (register, 0x50a8, 1), (register, 0x50a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6710bc | 67 |
| expr_135 | ExprNode | (register, 0x50a0, 11) (register, 0x50aa, 1), (register, 0x50a0, 10) | — | — |
| stmt_136 | StmtNode | assignment | 0x6710bc | 68 |
| expr_137 | ExprNode | (register, 0x50a0, 13) (register, 0x50ac, 1), (register, 0x50a0, 12) | — | — |
| stmt_138 | StmtNode | assignment | 0x6710bc | 69 |
| expr_139 | ExprNode | (register, 0x50a0, 15) (register, 0x50ae, 1), (register, 0x50a0, 14) | — | — |
| stmt_140 | StmtNode | assignment | 0x6710bc | 70 |
| expr_141 | ExprNode | (register, 0x50af, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6710bc | 71 |
| expr_143 | ExprNode | (register, 0x50ae, 1) (unique, 0x100001e2, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6710bc | 72 |
| expr_145 | ExprNode | (register, 0x50ad, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6710bc | 73 |
| expr_147 | ExprNode | (register, 0x50ac, 1) (unique, 0x100001d9, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6710bc | 74 |
| expr_149 | ExprNode | (register, 0x50ab, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6710bc | 75 |
| expr_151 | ExprNode | (register, 0x50aa, 1) (unique, 0x100001d0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6710bc | 76 |
| expr_153 | ExprNode | (register, 0x50a9, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6710bc | 77 |
| expr_155 | ExprNode | (register, 0x50a8, 1) (unique, 0x100001c7, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6710c0 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 2) (unique, 0x100001eb, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6710c0 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (unique, 0x100000dd, 3) | — | — |
| stmt_160 | StmtNode | assignment | 0x6710c0 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 6) (unique, 0x100000e0, 5) | — | — |
| stmt_162 | StmtNode | assignment | 0x6710c0 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 8) (const, 0x0, 1), (unique, 0x100000e5, 7) | — | — |
| stmt_164 | StmtNode | assignment | 0x6710c0 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 10) (register, 0x5069, 1), (register, 0x5060, 9) | — | — |
| stmt_166 | StmtNode | assignment | 0x6710c0 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 12) (register, 0x506b, 1), (register, 0x5060, 11) | — | — |
| stmt_168 | StmtNode | assignment | 0x6710c0 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 14) (register, 0x506d, 1), (register, 0x5060, 13) | — | — |
| stmt_170 | StmtNode | assignment | 0x6710c0 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 16) (register, 0x506f, 1), (register, 0x5060, 15) | — | — |
| stmt_172 | StmtNode | assignment | 0x6710c0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000dd, 3) (unique, 0x100001f4, 1), (register, 0x5060, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x6710c0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e0, 5) (unique, 0x100001fd, 1), (register, 0x5060, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6710c0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000e5, 7) (unique, 0x10000206, 1), (register, 0x5060, 6) | — | — |
| stmt_178 | StmtNode | assignment | 0x6710c0 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 9) (register, 0x5068, 1), (register, 0x5060, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6710c0 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 11) (register, 0x506a, 1), (register, 0x5060, 10) | — | — |
| stmt_182 | StmtNode | assignment | 0x6710c0 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 13) (register, 0x506c, 1), (register, 0x5060, 12) | — | — |
| stmt_184 | StmtNode | assignment | 0x6710c0 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 15) (register, 0x506e, 1), (register, 0x5060, 14) | — | — |
| stmt_186 | StmtNode | assignment | 0x6710c0 | 93 |
| expr_187 | ExprNode | (register, 0x506f, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6710c0 | 94 |
| expr_189 | ExprNode | (register, 0x506e, 1) (unique, 0x1000022a, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6710c0 | 95 |
| expr_191 | ExprNode | (register, 0x506d, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6710c0 | 96 |
| expr_193 | ExprNode | (register, 0x506c, 1) (unique, 0x10000221, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6710c0 | 97 |
| expr_195 | ExprNode | (register, 0x506b, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6710c0 | 98 |
| expr_197 | ExprNode | (register, 0x506a, 1) (unique, 0x10000218, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6710c0 | 99 |
| expr_199 | ExprNode | (register, 0x5069, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6710c0 | 100 |
| expr_201 | ExprNode | (register, 0x5068, 1) (unique, 0x1000020f, 1) | — | — |
| stmt_202 | StmtNode | call | 0x6710c4 | 101 |
| expr_203 | ExprNode | (register, 0x50c0, 16) (const, 0x96, 4), (register, 0x50a0, 16), (register, 0... | — | — |
| stmt_204 | StmtNode | call | 0x6710c8 | 102 |
| expr_205 | ExprNode | (register, 0x50e0, 16) (const, 0x96, 4), (register, 0x5060, 16), (register, 0... | — | — |
| stmt_206 | StmtNode | call | 0x6710cc | 103 |
| expr_207 | ExprNode | (register, 0x5060, 16) (const, 0x115, 4), (register, 0x5060, 8), (const, 0x30... | — | — |
| stmt_208 | StmtNode | call | 0x6710d0 | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 16) (const, 0x115, 4), (register, 0x50a0, 8), (const, 0x30... | — | — |
| stmt_210 | StmtNode | call | 0x6710d4 | 105 |
| expr_211 | ExprNode | (register, 0x50e0, 16) (const, 0x115, 4), (register, 0x50e0, 8), (const, 0x30... | — | — |
| stmt_212 | StmtNode | assignment | 0x6710d4 | 106 |
| expr_213 | ExprNode | (register, 0x50e0, 8) (register, 0x50e0, 16), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | call | 0x6710d8 | 107 |
| expr_215 | ExprNode | (register, 0x50c0, 16) (const, 0x115, 4), (register, 0x50c0, 8), (const, 0x30... | — | — |
| stmt_216 | StmtNode | assignment | 0x6710d8 | 108 |
| expr_217 | ExprNode | (register, 0x50c0, 8) (register, 0x50c0, 16), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6710dc | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 2) (register, 0x50a0, 16), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6710dc | 110 |
| expr_221 | ExprNode | (register, 0x50a4, 2) (register, 0x50a0, 16), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6710dc | 111 |
| expr_223 | ExprNode | (register, 0x50a8, 2) (register, 0x50a0, 16), (const, 0x8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6710dc | 112 |
| expr_225 | ExprNode | (register, 0x50ac, 2) (register, 0x50a0, 16), (const, 0xc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6710e0 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 2) (register, 0x5060, 16), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6710e0 | 114 |
| expr_229 | ExprNode | (register, 0x5064, 2) (register, 0x5060, 16), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6710e0 | 115 |
| expr_231 | ExprNode | (register, 0x5068, 2) (register, 0x5060, 16), (const, 0x8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6710e0 | 116 |
| expr_233 | ExprNode | (register, 0x506c, 2) (register, 0x5060, 16), (const, 0xc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6710e4 | 117 |
| expr_235 | ExprNode | (register, 0x50c0, 2) (register, 0x50c0, 16), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6710e4 | 118 |
| expr_237 | ExprNode | (register, 0x50c4, 2) (register, 0x50c0, 16), (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6710e4 | 119 |
| expr_239 | ExprNode | (register, 0x50c8, 2) (register, 0x50c0, 16), (const, 0x8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6710e4 | 120 |
| expr_241 | ExprNode | (register, 0x50cc, 2) (register, 0x50c0, 16), (const, 0xc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6710e8 | 121 |
| expr_243 | ExprNode | (register, 0x50e0, 2) (register, 0x50e0, 16), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6710e8 | 122 |
| expr_245 | ExprNode | (register, 0x50e4, 2) (register, 0x50e0, 16), (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6710e8 | 123 |
| expr_247 | ExprNode | (register, 0x50e8, 2) (register, 0x50e0, 16), (const, 0x8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6710e8 | 124 |
| expr_249 | ExprNode | (register, 0x50ec, 2) (register, 0x50e0, 16), (const, 0xc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6710ec | 125 |
| expr_251 | ExprNode | (unique, 0xcb00, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6710ec | 126 |
| expr_253 | ExprNode | (unique, 0x10000233, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6710ec | 127 |
| expr_255 | ExprNode | (unique, 0x10000234, 1) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6710ec | 128 |
| expr_257 | ExprNode | (unique, 0x10000235, 8) (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6710ec | 129 |
| expr_259 | ExprNode | (unique, 0x1000023d, 1) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6710ec | 130 |
| expr_261 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6710ec | 131 |
| expr_263 | ExprNode | (unique, 0x10000246, 1) (const, 0x1b1, 4), (unique, 0x10000247, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6710ec | 132 |
| expr_265 | ExprNode | (unique, 0x10000247, 8) (register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6710ec | 133 |
| expr_267 | ExprNode | (unique, 0x1000024f, 1) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6710ec | 134 |
| expr_269 | ExprNode | (unique, 0x10000250, 8) (register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6710ec | 135 |
| expr_271 | ExprNode | (unique, 0x10000258, 1) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6710ec | 136 |
| expr_273 | ExprNode | (unique, 0x10000259, 8) (register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6710ec | 137 |
| expr_275 | ExprNode | (unique, 0x10000261, 1) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6710ec | 138 |
| expr_277 | ExprNode | (unique, 0x10000262, 8) (register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6710ec | 139 |
| expr_279 | ExprNode | (unique, 0x1000026a, 1) (const, 0x1b1, 4), (unique, 0x1000026b, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6710ec | 140 |
| expr_281 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6710ec | 141 |
| expr_283 | ExprNode | (unique, 0x10000273, 1) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6710ec | 142 |
| expr_285 | ExprNode | (unique, 0x10000274, 8) (register, 0x4080, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6710ec | 143 |
| expr_287 | ExprNode | (unique, 0x1000027c, 1) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6710ec | 144 |
| expr_289 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4080, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6710ec | 145 |
| expr_291 | ExprNode | (unique, 0x10000285, 1) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6710ec | 146 |
| expr_293 | ExprNode | (unique, 0x10000286, 8) (register, 0x4080, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6710ec | 147 |
| expr_295 | ExprNode | (unique, 0x1000028e, 1) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6710ec | 148 |
| expr_297 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4080, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6710ec | 149 |
| expr_299 | ExprNode | (unique, 0x10000297, 1) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6710ec | 150 |
| expr_301 | ExprNode | (unique, 0x10000298, 8) (register, 0x4080, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6710ec | 151 |
| expr_303 | ExprNode | (unique, 0x100002a0, 1) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6710ec | 152 |
| expr_305 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4080, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6710ec | 153 |
| expr_307 | ExprNode | (unique, 0x100002a9, 1) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6710ec | 154 |
| expr_309 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4080, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | load | 0x6710ec | 155 |
| expr_311 | ExprNode | (unique, 0x100002b2, 1) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6710ec | 156 |
| expr_313 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6710f0 | 157 |
| expr_315 | ExprNode | (register, 0x4806, 2) (register, 0x5083, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6710f0 | 158 |
| expr_317 | ExprNode | (register, 0x4808, 2) (register, 0x5084, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6710f0 | 159 |
| expr_319 | ExprNode | (register, 0x480a, 2) (register, 0x5085, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6710f0 | 160 |
| expr_321 | ExprNode | (register, 0x480c, 2) (register, 0x5086, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6710f0 | 161 |
| expr_323 | ExprNode | (register, 0x480e, 2) (register, 0x5087, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6710f0 | 162 |
| expr_325 | ExprNode | (register, 0x50e0, 2) (register, 0x50a0, 2), (register, 0x4800, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x6710f0 | 163 |
| expr_327 | ExprNode | (register, 0x50e2, 2) (register, 0x50a4, 2), (register, 0x4802, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x6710f0 | 164 |
| expr_329 | ExprNode | (register, 0x50e4, 2) (register, 0x50a8, 2), (register, 0x4804, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x6710f0 | 165 |
| expr_331 | ExprNode | (register, 0x50e6, 2) (register, 0x50ac, 2), (register, 0x4806, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x6710f0 | 166 |
| expr_333 | ExprNode | (register, 0x50e8, 2) (register, 0x50c0, 2), (register, 0x4808, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x6710f0 | 167 |
| expr_335 | ExprNode | (register, 0x50ea, 2) (register, 0x50c4, 2), (register, 0x480a, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x6710f0 | 168 |
| expr_337 | ExprNode | (register, 0x50ec, 2) (register, 0x50c8, 2), (register, 0x480c, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x6710f0 | 169 |
| expr_339 | ExprNode | (register, 0x50ee, 2) (register, 0x50cc, 2), (register, 0x480e, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x6710f0 | 170 |
| expr_341 | ExprNode | (register, 0x4800, 2) (unique, 0x10000130, 3), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6710f0 | 171 |
| expr_343 | ExprNode | (register, 0x4802, 2) (unique, 0x100001a9, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6710f0 | 172 |
| expr_345 | ExprNode | (register, 0x4804, 2) (register, 0x5082, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6710f0 | 173 |
| expr_347 | ExprNode | (register, 0x5081, 1) (unique, 0x10000364, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6710f0 | 174 |
| expr_349 | ExprNode | (register, 0x5082, 1) (unique, 0x1000036c, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6710f0 | 175 |
| expr_351 | ExprNode | (register, 0x5083, 1) (unique, 0x10000374, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6710f0 | 176 |
| expr_353 | ExprNode | (register, 0x5084, 1) (unique, 0x1000037c, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6710f0 | 177 |
| expr_355 | ExprNode | (register, 0x5085, 1) (unique, 0x10000384, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6710f0 | 178 |
| expr_357 | ExprNode | (register, 0x5086, 1) (unique, 0x1000038c, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6710f0 | 179 |
| expr_359 | ExprNode | (register, 0x5087, 1) (unique, 0x10000394, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6710f0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000012c, 2) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6710f0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000130, 3) (unique, 0x1000018d, 3), (const, 0xff00ff, 3) | — | — |
| stmt_364 | StmtNode | assignment | 0x6710f0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000018d, 3) (register, 0x5081, 1), (unique, 0x1000012c, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x6710f0 | 183 |
| expr_367 | ExprNode | (unique, 0x100001a9, 1) (unique, 0x1000039c, 3), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6710f0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000044b, 8), (const, 0x8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6710f0 | 185 |
| expr_371 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000453, 8), (const, 0x10, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6710f0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000045b, 8), (const, 0x18, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6710f0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000463, 8), (const, 0x20, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6710f0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000046b, 8), (const, 0x28, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6710f0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000473, 8), (const, 0x30, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6710f0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000047b, 8), (const, 0x38, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6710f0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000039c, 3) (unique, 0x10000130, 3), (const, 0x10, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6710f0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000044b, 8) (register, 0x5080, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6710f0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000453, 8) (register, 0x5080, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6710f0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000045b, 8) (register, 0x5080, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6710f0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000463, 8) (register, 0x5080, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6710f0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000046b, 8) (register, 0x5080, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6710f0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000473, 8) (register, 0x5080, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6710f0 | 198 |
| expr_397 | ExprNode | (unique, 0x1000047b, 8) (register, 0x5080, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6710f4 | 199 |
| expr_399 | ExprNode | (unique, 0x1000006e, 2) (register, 0x4800, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x6710f4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000072, 2) (register, 0x4801, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6710f4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000076, 2) (register, 0x4802, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6710f4 | 202 |
| expr_405 | ExprNode | (unique, 0x1000007a, 2) (register, 0x4803, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6710f4 | 203 |
| expr_407 | ExprNode | (register, 0x4828, 2) (register, 0x4804, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6710f4 | 204 |
| expr_409 | ExprNode | (register, 0x482a, 2) (register, 0x4805, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6710f4 | 205 |
| expr_411 | ExprNode | (register, 0x482c, 2) (register, 0x4806, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6710f4 | 206 |
| expr_413 | ExprNode | (register, 0x482e, 2) (register, 0x4807, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6710f4 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 2) (register, 0x5060, 2), (unique, 0x1000006e, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x6710f4 | 208 |
| expr_417 | ExprNode | (register, 0x5082, 2) (register, 0x5064, 2), (unique, 0x10000072, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x6710f4 | 209 |
| expr_419 | ExprNode | (register, 0x5084, 2) (register, 0x5068, 2), (unique, 0x10000076, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x6710f4 | 210 |
| expr_421 | ExprNode | (register, 0x5086, 2) (register, 0x506c, 2), (unique, 0x1000007a, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x6710f4 | 211 |
| expr_423 | ExprNode | (register, 0x5088, 2) (register, 0x50e0, 2), (register, 0x4828, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x6710f4 | 212 |
| expr_425 | ExprNode | (register, 0x508a, 2) (register, 0x50e4, 2), (register, 0x482a, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x6710f4 | 213 |
| expr_427 | ExprNode | (register, 0x508c, 2) (register, 0x50e8, 2), (register, 0x482c, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x6710f4 | 214 |
| expr_429 | ExprNode | (register, 0x508e, 2) (register, 0x50ec, 2), (register, 0x482e, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x6710f4 | 215 |
| expr_431 | ExprNode | (register, 0x4800, 1) (register, 0x5088, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6710f4 | 216 |
| expr_433 | ExprNode | (register, 0x4801, 1) (unique, 0x1000039f, 8), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6710f4 | 217 |
| expr_435 | ExprNode | (register, 0x4802, 1) (unique, 0x100003a7, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6710f4 | 218 |
| expr_437 | ExprNode | (register, 0x4803, 1) (unique, 0x100003af, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6710f4 | 219 |
| expr_439 | ExprNode | (register, 0x4804, 1) (unique, 0x100003b7, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6710f4 | 220 |
| expr_441 | ExprNode | (register, 0x4805, 1) (unique, 0x100003bf, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6710f4 | 221 |
| expr_443 | ExprNode | (register, 0x4806, 1) (unique, 0x100003c7, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6710f4 | 222 |
| expr_445 | ExprNode | (register, 0x4807, 1) (unique, 0x100003cf, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6710f4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000483, 8), (const, 0x8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6710f4 | 224 |
| expr_449 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x1000048b, 8), (const, 0x10, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6710f4 | 225 |
| expr_451 | ExprNode | (unique, 0x100003af, 8) (unique, 0x10000493, 8), (const, 0x18, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6710f4 | 226 |
| expr_453 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x1000049b, 8), (const, 0x20, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6710f4 | 227 |
| expr_455 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100004a3, 8), (const, 0x28, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6710f4 | 228 |
| expr_457 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100004ab, 8), (const, 0x30, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6710f4 | 229 |
| expr_459 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100004b3, 8), (const, 0x38, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6710f4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000483, 8) (register, 0x5088, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6710f4 | 231 |
| expr_463 | ExprNode | (unique, 0x1000048b, 8) (register, 0x5088, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6710f4 | 232 |
| expr_465 | ExprNode | (unique, 0x10000493, 8) (register, 0x5088, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6710f4 | 233 |
| expr_467 | ExprNode | (unique, 0x1000049b, 8) (register, 0x5088, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6710f4 | 234 |
| expr_469 | ExprNode | (unique, 0x100004a3, 8) (register, 0x5088, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6710f4 | 235 |
| expr_471 | ExprNode | (unique, 0x100004ab, 8) (register, 0x5088, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6710f4 | 236 |
| expr_473 | ExprNode | (unique, 0x100004b3, 8) (register, 0x5088, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6710f8 | 237 |
| expr_475 | ExprNode | (register, 0x50e0, 2) (register, 0x50e0, 2), (const, 0x1, 2) | — | — |
| stmt_476 | StmtNode | assignment | 0x6710f8 | 238 |
| expr_477 | ExprNode | (register, 0x50e2, 2) (register, 0x50e2, 2), (const, 0x1, 2) | — | — |
| stmt_478 | StmtNode | assignment | 0x6710f8 | 239 |
| expr_479 | ExprNode | (register, 0x50e4, 2) (register, 0x50e4, 2), (const, 0x1, 2) | — | — |
| stmt_480 | StmtNode | assignment | 0x6710f8 | 240 |
| expr_481 | ExprNode | (register, 0x50e6, 2) (register, 0x50e6, 2), (const, 0x1, 2) | — | — |
| stmt_482 | StmtNode | assignment | 0x6710f8 | 241 |
| expr_483 | ExprNode | (register, 0x50e8, 2) (register, 0x50e8, 2), (const, 0x1, 2) | — | — |
| stmt_484 | StmtNode | assignment | 0x6710f8 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x671074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x671074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 2 | 0x67107c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x67107c | if ((unique, 0x2400, 1)) goto (ram, 0x671248, 1) |  | (ram, 0x671248, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x671080 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 5 | 0x671084 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x671094 | branch((ram, 0x671134, 1)) |  | (ram, 0x671134, 1) | inferred |
| 7 | 0x671098 | (register, 0x4018, 8) = int_mult((register, 0x4030, 8), (const, 0x2, 8)) | (register, 0x4018, 8) | (register, 0x4030, 8), (const, 0x2, 8) | inferred |
| 8 | 0x67109c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4030, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4030, 4) | exact |
| 9 | 0x67109c | (register, 0x4030, 4) = subpiece((register, 0x4030, 8), (const, 0x0, 4)) | (register, 0x4030, 4) | (register, 0x4030, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6710a0 | (unique, 0x24100, 8) = ptradd((register, 0x4080, 8), (register, 0x4030, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4080, 8), (register, 0x4030, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6710a4 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 12 | 0x6710a8 | (unique, 0x24100, 8) = ptradd((register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4028, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 13 | 0x6710ac | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6710b0 | (register, 0x4028, 8) = phi((unique, 0x23700, 8), (register, 0x3104, 8)) | (register, 0x4028, 8) | (unique, 0x23700, 8), (register, 0x3104, 8) | inferred |
| 15 | 0x6710b0 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 16 | 0x6710b0 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6710b0 | (unique, 0x100001ab, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001ab, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 18 | 0x6710b0 | (unique, 0x100001ac, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001ac, 1) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 19 | 0x6710b0 | (unique, 0x100001ad, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001ad, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 20 | 0x6710b0 | (unique, 0x100001b5, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001b5, 1) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 21 | 0x6710b0 | (unique, 0x100001b6, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001b6, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 22 | 0x6710b0 | (unique, 0x100001be, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001be, 1) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 23 | 0x6710b0 | (unique, 0x100001bf, 8) = ptradd((register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001bf, 8) | (register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x6710b0 | (unique, 0x100001c7, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001c7, 1) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 25 | 0x6710b0 | (unique, 0x100001c8, 8) = ptradd((register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100001c8, 8) | (register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x6710b0 | (unique, 0x100001d0, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001d0, 1) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 27 | 0x6710b0 | (unique, 0x100001d1, 8) = ptradd((register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100001d1, 8) | (register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 28 | 0x6710b0 | (unique, 0x100001d9, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001d9, 1) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 29 | 0x6710b0 | (unique, 0x100001da, 8) = ptradd((register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100001da, 8) | (register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 30 | 0x6710b0 | (unique, 0x100001e2, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001e2, 1) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 31 | 0x6710b0 | (unique, 0x100001e3, 8) = ptradd((register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100001e3, 8) | (register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 32 | 0x6710b0 | (unique, 0x100001eb, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001eb, 1) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 33 | 0x6710b0 | (unique, 0x100001ec, 8) = ptradd((register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100001ec, 8) | (register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 34 | 0x6710b0 | (unique, 0x100001f4, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001f4, 1) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 35 | 0x6710b0 | (unique, 0x100001f5, 8) = ptradd((register, 0x4080, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100001f5, 8) | (register, 0x4080, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 36 | 0x6710b0 | (unique, 0x100001fd, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001fd, 1) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 37 | 0x6710b0 | (unique, 0x100001fe, 8) = ptradd((register, 0x4080, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100001fe, 8) | (register, 0x4080, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 38 | 0x6710b0 | (unique, 0x10000206, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000206, 1) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 39 | 0x6710b0 | (unique, 0x10000207, 8) = ptradd((register, 0x4080, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000207, 8) | (register, 0x4080, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 40 | 0x6710b0 | (unique, 0x1000020f, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000020f, 1) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 41 | 0x6710b0 | (unique, 0x10000210, 8) = ptradd((register, 0x4080, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000210, 8) | (register, 0x4080, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 42 | 0x6710b0 | (unique, 0x10000218, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000218, 1) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 43 | 0x6710b0 | (unique, 0x10000219, 8) = ptradd((register, 0x4080, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000219, 8) | (register, 0x4080, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 44 | 0x6710b0 | (unique, 0x10000221, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000221, 1) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 45 | 0x6710b0 | (unique, 0x10000222, 8) = ptradd((register, 0x4080, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000222, 8) | (register, 0x4080, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 46 | 0x6710b0 | (unique, 0x1000022a, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000022a, 1) | (const, 0x1b1, 4), (unique, 0x1000022b, 8) | exact |
| 47 | 0x6710b0 | (unique, 0x1000022b, 8) = ptradd((register, 0x4080, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x1000022b, 8) | (register, 0x4080, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 48 | 0x6710b4 | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 49 | 0x6710b4 | (register, 0x5088, 8) = *((const, 0x1b1, 4)) | (register, 0x5088, 8) | (const, 0x1b1, 4), (unique, 0x1000043b, 8) | exact |
| 50 | 0x6710b4 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 51 | 0x6710b4 | (unique, 0x10000008, 8) = ptradd((register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 52 | 0x6710b4 | (unique, 0x1000043b, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000008, 8) | inferred |
| 53 | 0x6710b4 | (unique, 0x10000443, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000443, 8) | (unique, 0xcb00, 8) | inferred |
| 54 | 0x6710b8 | (register, 0x4030, 8) = (register, 0x4030, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 55 | 0x6710bc | (register, 0x50a0, 2) = int_zext((unique, 0x100001ab, 1)) | (register, 0x50a0, 2) | (unique, 0x100001ab, 1) | inferred |
| 56 | 0x6710bc | (register, 0x50a0, 4) = int_zext((unique, 0x1000009e, 3)) | (register, 0x50a0, 4) | (unique, 0x1000009e, 3) | inferred |
| 57 | 0x6710bc | (register, 0x50a0, 6) = int_zext((unique, 0x100000a1, 5)) | (register, 0x50a0, 6) | (unique, 0x100000a1, 5) | inferred |
| 58 | 0x6710bc | (register, 0x50a0, 8) = piece((const, 0x0, 1), (unique, 0x100000a6, 7)) | (register, 0x50a0, 8) | (const, 0x0, 1), (unique, 0x100000a6, 7) | inferred |
| 59 | 0x6710bc | (register, 0x50a0, 10) = piece((register, 0x50a9, 1), (register, 0x50a0, 9)) | (register, 0x50a0, 10) | (register, 0x50a9, 1), (register, 0x50a0, 9) | inferred |
| 60 | 0x6710bc | (register, 0x50a0, 12) = piece((register, 0x50ab, 1), (register, 0x50a0, 11)) | (register, 0x50a0, 12) | (register, 0x50ab, 1), (register, 0x50a0, 11) | inferred |
| 61 | 0x6710bc | (register, 0x50a0, 14) = piece((register, 0x50ad, 1), (register, 0x50a0, 13)) | (register, 0x50a0, 14) | (register, 0x50ad, 1), (register, 0x50a0, 13) | inferred |
| 62 | 0x6710bc | (register, 0x50a0, 16) = piece((register, 0x50af, 1), (register, 0x50a0, 15)) | (register, 0x50a0, 16) | (register, 0x50af, 1), (register, 0x50a0, 15) | inferred |
| 63 | 0x6710bc | (unique, 0x1000009e, 3) = piece((unique, 0x100001ac, 1), (register, 0x50a0, 2)) | (unique, 0x1000009e, 3) | (unique, 0x100001ac, 1), (register, 0x50a0, 2) | inferred |
| 64 | 0x6710bc | (unique, 0x100000a1, 5) = piece((unique, 0x100001b5, 1), (register, 0x50a0, 4)) | (unique, 0x100000a1, 5) | (unique, 0x100001b5, 1), (register, 0x50a0, 4) | inferred |
| 65 | 0x6710bc | (unique, 0x100000a6, 7) = piece((unique, 0x100001be, 1), (register, 0x50a0, 6)) | (unique, 0x100000a6, 7) | (unique, 0x100001be, 1), (register, 0x50a0, 6) | inferred |
| 66 | 0x6710bc | (register, 0x50a0, 9) = piece((register, 0x50a8, 1), (register, 0x50a0, 8)) | (register, 0x50a0, 9) | (register, 0x50a8, 1), (register, 0x50a0, 8) | inferred |
| 67 | 0x6710bc | (register, 0x50a0, 11) = piece((register, 0x50aa, 1), (register, 0x50a0, 10)) | (register, 0x50a0, 11) | (register, 0x50aa, 1), (register, 0x50a0, 10) | inferred |
| 68 | 0x6710bc | (register, 0x50a0, 13) = piece((register, 0x50ac, 1), (register, 0x50a0, 12)) | (register, 0x50a0, 13) | (register, 0x50ac, 1), (register, 0x50a0, 12) | inferred |
| 69 | 0x6710bc | (register, 0x50a0, 15) = piece((register, 0x50ae, 1), (register, 0x50a0, 14)) | (register, 0x50a0, 15) | (register, 0x50ae, 1), (register, 0x50a0, 14) | inferred |
| 70 | 0x6710bc | (register, 0x50af, 1) = copy((const, 0x0, 1)) | (register, 0x50af, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x6710bc | (register, 0x50ae, 1) = copy((unique, 0x100001e2, 1)) | (register, 0x50ae, 1) | (unique, 0x100001e2, 1) | inferred |
| 72 | 0x6710bc | (register, 0x50ad, 1) = copy((const, 0x0, 1)) | (register, 0x50ad, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x6710bc | (register, 0x50ac, 1) = copy((unique, 0x100001d9, 1)) | (register, 0x50ac, 1) | (unique, 0x100001d9, 1) | inferred |
| 74 | 0x6710bc | (register, 0x50ab, 1) = copy((const, 0x0, 1)) | (register, 0x50ab, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x6710bc | (register, 0x50aa, 1) = copy((unique, 0x100001d0, 1)) | (register, 0x50aa, 1) | (unique, 0x100001d0, 1) | inferred |
| 76 | 0x6710bc | (register, 0x50a9, 1) = copy((const, 0x0, 1)) | (register, 0x50a9, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x6710bc | (register, 0x50a8, 1) = copy((unique, 0x100001c7, 1)) | (register, 0x50a8, 1) | (unique, 0x100001c7, 1) | inferred |
| 78 | 0x6710c0 | (register, 0x5060, 2) = int_zext((unique, 0x100001eb, 1)) | (register, 0x5060, 2) | (unique, 0x100001eb, 1) | inferred |
| 79 | 0x6710c0 | (register, 0x5060, 4) = int_zext((unique, 0x100000dd, 3)) | (register, 0x5060, 4) | (unique, 0x100000dd, 3) | inferred |
| 80 | 0x6710c0 | (register, 0x5060, 6) = int_zext((unique, 0x100000e0, 5)) | (register, 0x5060, 6) | (unique, 0x100000e0, 5) | inferred |
| 81 | 0x6710c0 | (register, 0x5060, 8) = piece((const, 0x0, 1), (unique, 0x100000e5, 7)) | (register, 0x5060, 8) | (const, 0x0, 1), (unique, 0x100000e5, 7) | inferred |
| 82 | 0x6710c0 | (register, 0x5060, 10) = piece((register, 0x5069, 1), (register, 0x5060, 9)) | (register, 0x5060, 10) | (register, 0x5069, 1), (register, 0x5060, 9) | inferred |
| 83 | 0x6710c0 | (register, 0x5060, 12) = piece((register, 0x506b, 1), (register, 0x5060, 11)) | (register, 0x5060, 12) | (register, 0x506b, 1), (register, 0x5060, 11) | inferred |
| 84 | 0x6710c0 | (register, 0x5060, 14) = piece((register, 0x506d, 1), (register, 0x5060, 13)) | (register, 0x5060, 14) | (register, 0x506d, 1), (register, 0x5060, 13) | inferred |
| 85 | 0x6710c0 | (register, 0x5060, 16) = piece((register, 0x506f, 1), (register, 0x5060, 15)) | (register, 0x5060, 16) | (register, 0x506f, 1), (register, 0x5060, 15) | inferred |
| 86 | 0x6710c0 | (unique, 0x100000dd, 3) = piece((unique, 0x100001f4, 1), (register, 0x5060, 2)) | (unique, 0x100000dd, 3) | (unique, 0x100001f4, 1), (register, 0x5060, 2) | inferred |
| 87 | 0x6710c0 | (unique, 0x100000e0, 5) = piece((unique, 0x100001fd, 1), (register, 0x5060, 4)) | (unique, 0x100000e0, 5) | (unique, 0x100001fd, 1), (register, 0x5060, 4) | inferred |
| 88 | 0x6710c0 | (unique, 0x100000e5, 7) = piece((unique, 0x10000206, 1), (register, 0x5060, 6)) | (unique, 0x100000e5, 7) | (unique, 0x10000206, 1), (register, 0x5060, 6) | inferred |
| 89 | 0x6710c0 | (register, 0x5060, 9) = piece((register, 0x5068, 1), (register, 0x5060, 8)) | (register, 0x5060, 9) | (register, 0x5068, 1), (register, 0x5060, 8) | inferred |
| 90 | 0x6710c0 | (register, 0x5060, 11) = piece((register, 0x506a, 1), (register, 0x5060, 10)) | (register, 0x5060, 11) | (register, 0x506a, 1), (register, 0x5060, 10) | inferred |
| 91 | 0x6710c0 | (register, 0x5060, 13) = piece((register, 0x506c, 1), (register, 0x5060, 12)) | (register, 0x5060, 13) | (register, 0x506c, 1), (register, 0x5060, 12) | inferred |
| 92 | 0x6710c0 | (register, 0x5060, 15) = piece((register, 0x506e, 1), (register, 0x5060, 14)) | (register, 0x5060, 15) | (register, 0x506e, 1), (register, 0x5060, 14) | inferred |
| 93 | 0x6710c0 | (register, 0x506f, 1) = copy((const, 0x0, 1)) | (register, 0x506f, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x6710c0 | (register, 0x506e, 1) = copy((unique, 0x1000022a, 1)) | (register, 0x506e, 1) | (unique, 0x1000022a, 1) | inferred |
| 95 | 0x6710c0 | (register, 0x506d, 1) = copy((const, 0x0, 1)) | (register, 0x506d, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x6710c0 | (register, 0x506c, 1) = copy((unique, 0x10000221, 1)) | (register, 0x506c, 1) | (unique, 0x10000221, 1) | inferred |
| 97 | 0x6710c0 | (register, 0x506b, 1) = copy((const, 0x0, 1)) | (register, 0x506b, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x6710c0 | (register, 0x506a, 1) = copy((unique, 0x10000218, 1)) | (register, 0x506a, 1) | (unique, 0x10000218, 1) | inferred |
| 99 | 0x6710c0 | (register, 0x5069, 1) = copy((const, 0x0, 1)) | (register, 0x5069, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x6710c0 | (register, 0x5068, 1) = copy((unique, 0x1000020f, 1)) | (register, 0x5068, 1) | (unique, 0x1000020f, 1) | inferred |
| 101 | 0x6710c4 | (register, 0x50c0, 16) = (const, 0x96, 4)((register, 0x50a0, 16), (register, 0x50a0, 16), (const, 0x8, 1), (const, 0x1, 1)) | (register, 0x50c0, 16) | (const, 0x96, 4), (register, 0x50a0, 16), (register, 0x50a0, 16), (... | inferred |
| 102 | 0x6710c8 | (register, 0x50e0, 16) = (const, 0x96, 4)((register, 0x5060, 16), (register, 0x5060, 16), (const, 0x8, 1), (const, 0x1, 1)) | (register, 0x50e0, 16) | (const, 0x96, 4), (register, 0x5060, 16), (register, 0x5060, 16), (... | inferred |
| 103 | 0x6710cc | (register, 0x5060, 16) = (const, 0x115, 4)((register, 0x5060, 8), (const, 0x3000300030003, 8), (const, 0x2, 1)) | (register, 0x5060, 16) | (const, 0x115, 4), (register, 0x5060, 8), (const, 0x3000300030003, ... | inferred |
| 104 | 0x6710d0 | (register, 0x50a0, 16) = (const, 0x115, 4)((register, 0x50a0, 8), (const, 0x3000300030003, 8), (const, 0x2, 1)) | (register, 0x50a0, 16) | (const, 0x115, 4), (register, 0x50a0, 8), (const, 0x3000300030003, ... | inferred |
| 105 | 0x6710d4 | (register, 0x50e0, 16) = (const, 0x115, 4)((register, 0x50e0, 8), (const, 0x3000300030003, 8), (const, 0x2, 1)) | (register, 0x50e0, 16) | (const, 0x115, 4), (register, 0x50e0, 8), (const, 0x3000300030003, ... | inferred |
| 106 | 0x6710d4 | (register, 0x50e0, 8) = subpiece((register, 0x50e0, 16), (const, 0x0, 4)) | (register, 0x50e0, 8) | (register, 0x50e0, 16), (const, 0x0, 4) | inferred |
| 107 | 0x6710d8 | (register, 0x50c0, 16) = (const, 0x115, 4)((register, 0x50c0, 8), (const, 0x3000300030003, 8), (const, 0x2, 1)) | (register, 0x50c0, 16) | (const, 0x115, 4), (register, 0x50c0, 8), (const, 0x3000300030003, ... | inferred |
| 108 | 0x6710d8 | (register, 0x50c0, 8) = subpiece((register, 0x50c0, 16), (const, 0x0, 4)) | (register, 0x50c0, 8) | (register, 0x50c0, 16), (const, 0x0, 4) | inferred |
| 109 | 0x6710dc | (register, 0x50a0, 2) = subpiece((register, 0x50a0, 16), (const, 0x0, 4)) | (register, 0x50a0, 2) | (register, 0x50a0, 16), (const, 0x0, 4) | inferred |
| 110 | 0x6710dc | (register, 0x50a4, 2) = subpiece((register, 0x50a0, 16), (const, 0x4, 4)) | (register, 0x50a4, 2) | (register, 0x50a0, 16), (const, 0x4, 4) | inferred |
| 111 | 0x6710dc | (register, 0x50a8, 2) = subpiece((register, 0x50a0, 16), (const, 0x8, 4)) | (register, 0x50a8, 2) | (register, 0x50a0, 16), (const, 0x8, 4) | inferred |
| 112 | 0x6710dc | (register, 0x50ac, 2) = subpiece((register, 0x50a0, 16), (const, 0xc, 4)) | (register, 0x50ac, 2) | (register, 0x50a0, 16), (const, 0xc, 4) | inferred |
| 113 | 0x6710e0 | (register, 0x5060, 2) = subpiece((register, 0x5060, 16), (const, 0x0, 4)) | (register, 0x5060, 2) | (register, 0x5060, 16), (const, 0x0, 4) | inferred |
| 114 | 0x6710e0 | (register, 0x5064, 2) = subpiece((register, 0x5060, 16), (const, 0x4, 4)) | (register, 0x5064, 2) | (register, 0x5060, 16), (const, 0x4, 4) | inferred |
| 115 | 0x6710e0 | (register, 0x5068, 2) = subpiece((register, 0x5060, 16), (const, 0x8, 4)) | (register, 0x5068, 2) | (register, 0x5060, 16), (const, 0x8, 4) | inferred |
| 116 | 0x6710e0 | (register, 0x506c, 2) = subpiece((register, 0x5060, 16), (const, 0xc, 4)) | (register, 0x506c, 2) | (register, 0x5060, 16), (const, 0xc, 4) | inferred |
| 117 | 0x6710e4 | (register, 0x50c0, 2) = subpiece((register, 0x50c0, 16), (const, 0x0, 4)) | (register, 0x50c0, 2) | (register, 0x50c0, 16), (const, 0x0, 4) | inferred |
| 118 | 0x6710e4 | (register, 0x50c4, 2) = subpiece((register, 0x50c0, 16), (const, 0x4, 4)) | (register, 0x50c4, 2) | (register, 0x50c0, 16), (const, 0x4, 4) | inferred |
| 119 | 0x6710e4 | (register, 0x50c8, 2) = subpiece((register, 0x50c0, 16), (const, 0x8, 4)) | (register, 0x50c8, 2) | (register, 0x50c0, 16), (const, 0x8, 4) | inferred |
| 120 | 0x6710e4 | (register, 0x50cc, 2) = subpiece((register, 0x50c0, 16), (const, 0xc, 4)) | (register, 0x50cc, 2) | (register, 0x50c0, 16), (const, 0xc, 4) | inferred |
| 121 | 0x6710e8 | (register, 0x50e0, 2) = subpiece((register, 0x50e0, 16), (const, 0x0, 4)) | (register, 0x50e0, 2) | (register, 0x50e0, 16), (const, 0x0, 4) | inferred |
| 122 | 0x6710e8 | (register, 0x50e4, 2) = subpiece((register, 0x50e0, 16), (const, 0x4, 4)) | (register, 0x50e4, 2) | (register, 0x50e0, 16), (const, 0x4, 4) | inferred |
| 123 | 0x6710e8 | (register, 0x50e8, 2) = subpiece((register, 0x50e0, 16), (const, 0x8, 4)) | (register, 0x50e8, 2) | (register, 0x50e0, 16), (const, 0x8, 4) | inferred |
| 124 | 0x6710e8 | (register, 0x50ec, 2) = subpiece((register, 0x50e0, 16), (const, 0xc, 4)) | (register, 0x50ec, 2) | (register, 0x50e0, 16), (const, 0xc, 4) | inferred |
| 125 | 0x6710ec | (unique, 0xcb00, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 126 | 0x6710ec | (unique, 0x10000233, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000233, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 127 | 0x6710ec | (unique, 0x10000234, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000234, 1) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 128 | 0x6710ec | (unique, 0x10000235, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000235, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 129 | 0x6710ec | (unique, 0x1000023d, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000023d, 1) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 130 | 0x6710ec | (unique, 0x1000023e, 8) = ptradd((register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000023e, 8) | (register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 131 | 0x6710ec | (unique, 0x10000246, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000246, 1) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 132 | 0x6710ec | (unique, 0x10000247, 8) = ptradd((register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000247, 8) | (register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 133 | 0x6710ec | (unique, 0x1000024f, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000024f, 1) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 134 | 0x6710ec | (unique, 0x10000250, 8) = ptradd((register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000250, 8) | (register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 135 | 0x6710ec | (unique, 0x10000258, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000258, 1) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 136 | 0x6710ec | (unique, 0x10000259, 8) = ptradd((register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000259, 8) | (register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 137 | 0x6710ec | (unique, 0x10000261, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000261, 1) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 138 | 0x6710ec | (unique, 0x10000262, 8) = ptradd((register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000262, 8) | (register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 139 | 0x6710ec | (unique, 0x1000026a, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000026a, 1) | (const, 0x1b1, 4), (unique, 0x1000026b, 8) | exact |
| 140 | 0x6710ec | (unique, 0x1000026b, 8) = ptradd((register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000026b, 8) | (register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 141 | 0x6710ec | (unique, 0x10000273, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000273, 1) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 142 | 0x6710ec | (unique, 0x10000274, 8) = ptradd((register, 0x4080, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000274, 8) | (register, 0x4080, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 143 | 0x6710ec | (unique, 0x1000027c, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000027c, 1) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 144 | 0x6710ec | (unique, 0x1000027d, 8) = ptradd((register, 0x4080, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x1000027d, 8) | (register, 0x4080, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 145 | 0x6710ec | (unique, 0x10000285, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000285, 1) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 146 | 0x6710ec | (unique, 0x10000286, 8) = ptradd((register, 0x4080, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000286, 8) | (register, 0x4080, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 147 | 0x6710ec | (unique, 0x1000028e, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000028e, 1) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 148 | 0x6710ec | (unique, 0x1000028f, 8) = ptradd((register, 0x4080, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x1000028f, 8) | (register, 0x4080, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 149 | 0x6710ec | (unique, 0x10000297, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000297, 1) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 150 | 0x6710ec | (unique, 0x10000298, 8) = ptradd((register, 0x4080, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000298, 8) | (register, 0x4080, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 151 | 0x6710ec | (unique, 0x100002a0, 1) = *((const, 0x1b1, 4)) | (unique, 0x100002a0, 1) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 152 | 0x6710ec | (unique, 0x100002a1, 8) = ptradd((register, 0x4080, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x100002a1, 8) | (register, 0x4080, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 153 | 0x6710ec | (unique, 0x100002a9, 1) = *((const, 0x1b1, 4)) | (unique, 0x100002a9, 1) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 154 | 0x6710ec | (unique, 0x100002aa, 8) = ptradd((register, 0x4080, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x100002aa, 8) | (register, 0x4080, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 155 | 0x6710ec | (unique, 0x100002b2, 1) = *((const, 0x1b1, 4)) | (unique, 0x100002b2, 1) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 156 | 0x6710ec | (unique, 0x100002b3, 8) = ptradd((register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100002b3, 8) | (register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 157 | 0x6710f0 | (register, 0x4806, 2) = int_zext((register, 0x5083, 1)) | (register, 0x4806, 2) | (register, 0x5083, 1) | inferred |
| 158 | 0x6710f0 | (register, 0x4808, 2) = int_zext((register, 0x5084, 1)) | (register, 0x4808, 2) | (register, 0x5084, 1) | inferred |
| 159 | 0x6710f0 | (register, 0x480a, 2) = int_zext((register, 0x5085, 1)) | (register, 0x480a, 2) | (register, 0x5085, 1) | inferred |
| 160 | 0x6710f0 | (register, 0x480c, 2) = int_zext((register, 0x5086, 1)) | (register, 0x480c, 2) | (register, 0x5086, 1) | inferred |
| 161 | 0x6710f0 | (register, 0x480e, 2) = int_zext((register, 0x5087, 1)) | (register, 0x480e, 2) | (register, 0x5087, 1) | inferred |
| 162 | 0x6710f0 | (register, 0x50e0, 2) = (register, 0x50a0, 2) + (register, 0x4800, 2) | (register, 0x50e0, 2) | (register, 0x50a0, 2), (register, 0x4800, 2) | exact |
| 163 | 0x6710f0 | (register, 0x50e2, 2) = (register, 0x50a4, 2) + (register, 0x4802, 2) | (register, 0x50e2, 2) | (register, 0x50a4, 2), (register, 0x4802, 2) | exact |
| 164 | 0x6710f0 | (register, 0x50e4, 2) = (register, 0x50a8, 2) + (register, 0x4804, 2) | (register, 0x50e4, 2) | (register, 0x50a8, 2), (register, 0x4804, 2) | exact |
| 165 | 0x6710f0 | (register, 0x50e6, 2) = (register, 0x50ac, 2) + (register, 0x4806, 2) | (register, 0x50e6, 2) | (register, 0x50ac, 2), (register, 0x4806, 2) | exact |
| 166 | 0x6710f0 | (register, 0x50e8, 2) = (register, 0x50c0, 2) + (register, 0x4808, 2) | (register, 0x50e8, 2) | (register, 0x50c0, 2), (register, 0x4808, 2) | exact |
| 167 | 0x6710f0 | (register, 0x50ea, 2) = (register, 0x50c4, 2) + (register, 0x480a, 2) | (register, 0x50ea, 2) | (register, 0x50c4, 2), (register, 0x480a, 2) | exact |
| 168 | 0x6710f0 | (register, 0x50ec, 2) = (register, 0x50c8, 2) + (register, 0x480c, 2) | (register, 0x50ec, 2) | (register, 0x50c8, 2), (register, 0x480c, 2) | exact |
| 169 | 0x6710f0 | (register, 0x50ee, 2) = (register, 0x50cc, 2) + (register, 0x480e, 2) | (register, 0x50ee, 2) | (register, 0x50cc, 2), (register, 0x480e, 2) | exact |
| 170 | 0x6710f0 | (register, 0x4800, 2) = subpiece((unique, 0x10000130, 3), (const, 0x0, 4)) | (register, 0x4800, 2) | (unique, 0x10000130, 3), (const, 0x0, 4) | inferred |
| 171 | 0x6710f0 | (register, 0x4802, 2) = int_zext((unique, 0x100001a9, 1)) | (register, 0x4802, 2) | (unique, 0x100001a9, 1) | inferred |
| 172 | 0x6710f0 | (register, 0x4804, 2) = int_zext((register, 0x5082, 1)) | (register, 0x4804, 2) | (register, 0x5082, 1) | inferred |
| 173 | 0x6710f0 | (register, 0x5081, 1) = subpiece((unique, 0x10000364, 8), (const, 0x0, 4)) | (register, 0x5081, 1) | (unique, 0x10000364, 8), (const, 0x0, 4) | inferred |
| 174 | 0x6710f0 | (register, 0x5082, 1) = subpiece((unique, 0x1000036c, 8), (const, 0x0, 4)) | (register, 0x5082, 1) | (unique, 0x1000036c, 8), (const, 0x0, 4) | inferred |
| 175 | 0x6710f0 | (register, 0x5083, 1) = subpiece((unique, 0x10000374, 8), (const, 0x0, 4)) | (register, 0x5083, 1) | (unique, 0x10000374, 8), (const, 0x0, 4) | inferred |
| 176 | 0x6710f0 | (register, 0x5084, 1) = subpiece((unique, 0x1000037c, 8), (const, 0x0, 4)) | (register, 0x5084, 1) | (unique, 0x1000037c, 8), (const, 0x0, 4) | inferred |
| 177 | 0x6710f0 | (register, 0x5085, 1) = subpiece((unique, 0x10000384, 8), (const, 0x0, 4)) | (register, 0x5085, 1) | (unique, 0x10000384, 8), (const, 0x0, 4) | inferred |
| 178 | 0x6710f0 | (register, 0x5086, 1) = subpiece((unique, 0x1000038c, 8), (const, 0x0, 4)) | (register, 0x5086, 1) | (unique, 0x1000038c, 8), (const, 0x0, 4) | inferred |
| 179 | 0x6710f0 | (register, 0x5087, 1) = subpiece((unique, 0x10000394, 8), (const, 0x0, 4)) | (register, 0x5087, 1) | (unique, 0x10000394, 8), (const, 0x0, 4) | inferred |
| 180 | 0x6710f0 | (unique, 0x1000012c, 2) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (unique, 0x1000012c, 2) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 181 | 0x6710f0 | (unique, 0x10000130, 3) = int_and((unique, 0x1000018d, 3), (const, 0xff00ff, 3)) | (unique, 0x10000130, 3) | (unique, 0x1000018d, 3), (const, 0xff00ff, 3) | inferred |
| 182 | 0x6710f0 | (unique, 0x1000018d, 3) = piece((register, 0x5081, 1), (unique, 0x1000012c, 2)) | (unique, 0x1000018d, 3) | (register, 0x5081, 1), (unique, 0x1000012c, 2) | inferred |
| 183 | 0x6710f0 | (unique, 0x100001a9, 1) = subpiece((unique, 0x1000039c, 3), (const, 0x0, 4)) | (unique, 0x100001a9, 1) | (unique, 0x1000039c, 3), (const, 0x0, 4) | inferred |
| 184 | 0x6710f0 | (unique, 0x10000364, 8) = int_right((unique, 0x1000044b, 8), (const, 0x8, 4)) | (unique, 0x10000364, 8) | (unique, 0x1000044b, 8), (const, 0x8, 4) | inferred |
| 185 | 0x6710f0 | (unique, 0x1000036c, 8) = int_right((unique, 0x10000453, 8), (const, 0x10, 4)) | (unique, 0x1000036c, 8) | (unique, 0x10000453, 8), (const, 0x10, 4) | inferred |
| 186 | 0x6710f0 | (unique, 0x10000374, 8) = int_right((unique, 0x1000045b, 8), (const, 0x18, 4)) | (unique, 0x10000374, 8) | (unique, 0x1000045b, 8), (const, 0x18, 4) | inferred |
| 187 | 0x6710f0 | (unique, 0x1000037c, 8) = int_right((unique, 0x10000463, 8), (const, 0x20, 4)) | (unique, 0x1000037c, 8) | (unique, 0x10000463, 8), (const, 0x20, 4) | inferred |
| 188 | 0x6710f0 | (unique, 0x10000384, 8) = int_right((unique, 0x1000046b, 8), (const, 0x28, 4)) | (unique, 0x10000384, 8) | (unique, 0x1000046b, 8), (const, 0x28, 4) | inferred |
| 189 | 0x6710f0 | (unique, 0x1000038c, 8) = int_right((unique, 0x10000473, 8), (const, 0x30, 4)) | (unique, 0x1000038c, 8) | (unique, 0x10000473, 8), (const, 0x30, 4) | inferred |
| 190 | 0x6710f0 | (unique, 0x10000394, 8) = int_right((unique, 0x1000047b, 8), (const, 0x38, 4)) | (unique, 0x10000394, 8) | (unique, 0x1000047b, 8), (const, 0x38, 4) | inferred |
| 191 | 0x6710f0 | (unique, 0x1000039c, 3) = int_right((unique, 0x10000130, 3), (const, 0x10, 4)) | (unique, 0x1000039c, 3) | (unique, 0x10000130, 3), (const, 0x10, 4) | inferred |
| 192 | 0x6710f0 | (unique, 0x1000044b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000044b, 8) | (register, 0x5080, 8) | inferred |
| 193 | 0x6710f0 | (unique, 0x10000453, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000453, 8) | (register, 0x5080, 8) | inferred |
| 194 | 0x6710f0 | (unique, 0x1000045b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000045b, 8) | (register, 0x5080, 8) | inferred |
| 195 | 0x6710f0 | (unique, 0x10000463, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000463, 8) | (register, 0x5080, 8) | inferred |
| 196 | 0x6710f0 | (unique, 0x1000046b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000046b, 8) | (register, 0x5080, 8) | inferred |
| 197 | 0x6710f0 | (unique, 0x10000473, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000473, 8) | (register, 0x5080, 8) | inferred |
| 198 | 0x6710f0 | (unique, 0x1000047b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000047b, 8) | (register, 0x5080, 8) | inferred |
| 199 | 0x6710f4 | (unique, 0x1000006e, 2) = int_zext((register, 0x4800, 1)) | (unique, 0x1000006e, 2) | (register, 0x4800, 1) | inferred |
| 200 | 0x6710f4 | (unique, 0x10000072, 2) = int_zext((register, 0x4801, 1)) | (unique, 0x10000072, 2) | (register, 0x4801, 1) | inferred |
| 201 | 0x6710f4 | (unique, 0x10000076, 2) = int_zext((register, 0x4802, 1)) | (unique, 0x10000076, 2) | (register, 0x4802, 1) | inferred |
| 202 | 0x6710f4 | (unique, 0x1000007a, 2) = int_zext((register, 0x4803, 1)) | (unique, 0x1000007a, 2) | (register, 0x4803, 1) | inferred |
| 203 | 0x6710f4 | (register, 0x4828, 2) = int_zext((register, 0x4804, 1)) | (register, 0x4828, 2) | (register, 0x4804, 1) | inferred |
| 204 | 0x6710f4 | (register, 0x482a, 2) = int_zext((register, 0x4805, 1)) | (register, 0x482a, 2) | (register, 0x4805, 1) | inferred |
| 205 | 0x6710f4 | (register, 0x482c, 2) = int_zext((register, 0x4806, 1)) | (register, 0x482c, 2) | (register, 0x4806, 1) | inferred |
| 206 | 0x6710f4 | (register, 0x482e, 2) = int_zext((register, 0x4807, 1)) | (register, 0x482e, 2) | (register, 0x4807, 1) | inferred |
| 207 | 0x6710f4 | (register, 0x5080, 2) = (register, 0x5060, 2) + (unique, 0x1000006e, 2) | (register, 0x5080, 2) | (register, 0x5060, 2), (unique, 0x1000006e, 2) | exact |
| 208 | 0x6710f4 | (register, 0x5082, 2) = (register, 0x5064, 2) + (unique, 0x10000072, 2) | (register, 0x5082, 2) | (register, 0x5064, 2), (unique, 0x10000072, 2) | exact |
| 209 | 0x6710f4 | (register, 0x5084, 2) = (register, 0x5068, 2) + (unique, 0x10000076, 2) | (register, 0x5084, 2) | (register, 0x5068, 2), (unique, 0x10000076, 2) | exact |
| 210 | 0x6710f4 | (register, 0x5086, 2) = (register, 0x506c, 2) + (unique, 0x1000007a, 2) | (register, 0x5086, 2) | (register, 0x506c, 2), (unique, 0x1000007a, 2) | exact |
| 211 | 0x6710f4 | (register, 0x5088, 2) = (register, 0x50e0, 2) + (register, 0x4828, 2) | (register, 0x5088, 2) | (register, 0x50e0, 2), (register, 0x4828, 2) | exact |
| 212 | 0x6710f4 | (register, 0x508a, 2) = (register, 0x50e4, 2) + (register, 0x482a, 2) | (register, 0x508a, 2) | (register, 0x50e4, 2), (register, 0x482a, 2) | exact |
| 213 | 0x6710f4 | (register, 0x508c, 2) = (register, 0x50e8, 2) + (register, 0x482c, 2) | (register, 0x508c, 2) | (register, 0x50e8, 2), (register, 0x482c, 2) | exact |
| 214 | 0x6710f4 | (register, 0x508e, 2) = (register, 0x50ec, 2) + (register, 0x482e, 2) | (register, 0x508e, 2) | (register, 0x50ec, 2), (register, 0x482e, 2) | exact |
| 215 | 0x6710f4 | (register, 0x4800, 1) = subpiece((register, 0x5088, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x5088, 8), (const, 0x0, 4) | inferred |
| 216 | 0x6710f4 | (register, 0x4801, 1) = subpiece((unique, 0x1000039f, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x1000039f, 8), (const, 0x0, 4) | inferred |
| 217 | 0x6710f4 | (register, 0x4802, 1) = subpiece((unique, 0x100003a7, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x100003a7, 8), (const, 0x0, 4) | inferred |
| 218 | 0x6710f4 | (register, 0x4803, 1) = subpiece((unique, 0x100003af, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x100003af, 8), (const, 0x0, 4) | inferred |
| 219 | 0x6710f4 | (register, 0x4804, 1) = subpiece((unique, 0x100003b7, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x100003b7, 8), (const, 0x0, 4) | inferred |
| 220 | 0x6710f4 | (register, 0x4805, 1) = subpiece((unique, 0x100003bf, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x100003bf, 8), (const, 0x0, 4) | inferred |
| 221 | 0x6710f4 | (register, 0x4806, 1) = subpiece((unique, 0x100003c7, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x100003c7, 8), (const, 0x0, 4) | inferred |
| 222 | 0x6710f4 | (register, 0x4807, 1) = subpiece((unique, 0x100003cf, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x100003cf, 8), (const, 0x0, 4) | inferred |
| 223 | 0x6710f4 | (unique, 0x1000039f, 8) = int_right((unique, 0x10000483, 8), (const, 0x8, 4)) | (unique, 0x1000039f, 8) | (unique, 0x10000483, 8), (const, 0x8, 4) | inferred |
| 224 | 0x6710f4 | (unique, 0x100003a7, 8) = int_right((unique, 0x1000048b, 8), (const, 0x10, 4)) | (unique, 0x100003a7, 8) | (unique, 0x1000048b, 8), (const, 0x10, 4) | inferred |
| 225 | 0x6710f4 | (unique, 0x100003af, 8) = int_right((unique, 0x10000493, 8), (const, 0x18, 4)) | (unique, 0x100003af, 8) | (unique, 0x10000493, 8), (const, 0x18, 4) | inferred |
| 226 | 0x6710f4 | (unique, 0x100003b7, 8) = int_right((unique, 0x1000049b, 8), (const, 0x20, 4)) | (unique, 0x100003b7, 8) | (unique, 0x1000049b, 8), (const, 0x20, 4) | inferred |
| 227 | 0x6710f4 | (unique, 0x100003bf, 8) = int_right((unique, 0x100004a3, 8), (const, 0x28, 4)) | (unique, 0x100003bf, 8) | (unique, 0x100004a3, 8), (const, 0x28, 4) | inferred |
| 228 | 0x6710f4 | (unique, 0x100003c7, 8) = int_right((unique, 0x100004ab, 8), (const, 0x30, 4)) | (unique, 0x100003c7, 8) | (unique, 0x100004ab, 8), (const, 0x30, 4) | inferred |
| 229 | 0x6710f4 | (unique, 0x100003cf, 8) = int_right((unique, 0x100004b3, 8), (const, 0x38, 4)) | (unique, 0x100003cf, 8) | (unique, 0x100004b3, 8), (const, 0x38, 4) | inferred |
| 230 | 0x6710f4 | (unique, 0x10000483, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000483, 8) | (register, 0x5088, 8) | inferred |
| 231 | 0x6710f4 | (unique, 0x1000048b, 8) = cast((register, 0x5088, 8)) | (unique, 0x1000048b, 8) | (register, 0x5088, 8) | inferred |
| 232 | 0x6710f4 | (unique, 0x10000493, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000493, 8) | (register, 0x5088, 8) | inferred |
| 233 | 0x6710f4 | (unique, 0x1000049b, 8) = cast((register, 0x5088, 8)) | (unique, 0x1000049b, 8) | (register, 0x5088, 8) | inferred |
| 234 | 0x6710f4 | (unique, 0x100004a3, 8) = cast((register, 0x5088, 8)) | (unique, 0x100004a3, 8) | (register, 0x5088, 8) | inferred |
| 235 | 0x6710f4 | (unique, 0x100004ab, 8) = cast((register, 0x5088, 8)) | (unique, 0x100004ab, 8) | (register, 0x5088, 8) | inferred |
| 236 | 0x6710f4 | (unique, 0x100004b3, 8) = cast((register, 0x5088, 8)) | (unique, 0x100004b3, 8) | (register, 0x5088, 8) | inferred |
| 237 | 0x6710f8 | (register, 0x50e0, 2) = (register, 0x50e0, 2) + (const, 0x1, 2) | (register, 0x50e0, 2) | (register, 0x50e0, 2), (const, 0x1, 2) | exact |
| 238 | 0x6710f8 | (register, 0x50e2, 2) = (register, 0x50e2, 2) + (const, 0x1, 2) | (register, 0x50e2, 2) | (register, 0x50e2, 2), (const, 0x1, 2) | exact |
| 239 | 0x6710f8 | (register, 0x50e4, 2) = (register, 0x50e4, 2) + (const, 0x1, 2) | (register, 0x50e4, 2) | (register, 0x50e4, 2), (const, 0x1, 2) | exact |
| 240 | 0x6710f8 | (register, 0x50e6, 2) = (register, 0x50e6, 2) + (const, 0x1, 2) | (register, 0x50e6, 2) | (register, 0x50e6, 2), (const, 0x1, 2) | exact |
| 241 | 0x6710f8 | (register, 0x50e8, 2) = (register, 0x50e8, 2) + (const, 0x1, 2) | (register, 0x50e8, 2) | (register, 0x50e8, 2), (const, 0x1, 2) | exact |
| 242 | 0x6710f8 | (register, 0x50ea, 2) = (register, 0x50ea, 2) + (const, 0x1, 2) | (register, 0x50ea, 2) | (register, 0x50ea, 2), (const, 0x1, 2) | exact |
| 243 | 0x6710f8 | (register, 0x50ec, 2) = (register, 0x50ec, 2) + (const, 0x1, 2) | (register, 0x50ec, 2) | (register, 0x50ec, 2), (const, 0x1, 2) | exact |
| 244 | 0x6710f8 | (register, 0x50ee, 2) = (register, 0x50ee, 2) + (const, 0x1, 2) | (register, 0x50ee, 2) | (register, 0x50ee, 2), (const, 0x1, 2) | exact |
| 245 | 0x6710fc | (register, 0x5080, 2) = (register, 0x5080, 2) + (const, 0x1, 2) | (register, 0x5080, 2) | (register, 0x5080, 2), (const, 0x1, 2) | exact |
| 246 | 0x6710fc | (register, 0x5082, 2) = (register, 0x5082, 2) + (const, 0x1, 2) | (register, 0x5082, 2) | (register, 0x5082, 2), (const, 0x1, 2) | exact |
| 247 | 0x6710fc | (register, 0x5084, 2) = (register, 0x5084, 2) + (const, 0x1, 2) | (register, 0x5084, 2) | (register, 0x5084, 2), (const, 0x1, 2) | exact |
| 248 | 0x6710fc | (register, 0x5086, 2) = (register, 0x5086, 2) + (const, 0x1, 2) | (register, 0x5086, 2) | (register, 0x5086, 2), (const, 0x1, 2) | exact |
| 249 | 0x6710fc | (register, 0x5088, 2) = (register, 0x5088, 2) + (const, 0x1, 2) | (register, 0x5088, 2) | (register, 0x5088, 2), (const, 0x1, 2) | exact |
| 250 | 0x6710fc | (register, 0x508a, 2) = (register, 0x508a, 2) + (const, 0x1, 2) | (register, 0x508a, 2) | (register, 0x508a, 2), (const, 0x1, 2) | exact |
| 251 | 0x6710fc | (register, 0x508c, 2) = (register, 0x508c, 2) + (const, 0x1, 2) | (register, 0x508c, 2) | (register, 0x508c, 2), (const, 0x1, 2) | exact |
| 252 | 0x6710fc | (register, 0x508e, 2) = (register, 0x508e, 2) + (const, 0x1, 2) | (register, 0x508e, 2) | (register, 0x508e, 2), (const, 0x1, 2) | exact |
| 253 | 0x6710fc | (register, 0x5080, 4) = piece((register, 0x5082, 2), (register, 0x5080, 2)) | (register, 0x5080, 4) | (register, 0x5082, 2), (register, 0x5080, 2) | inferred |
| 254 | 0x6710fc | (register, 0x5080, 6) = piece((register, 0x5084, 2), (register, 0x5080, 4)) | (register, 0x5080, 6) | (register, 0x5084, 2), (register, 0x5080, 4) | inferred |
| 255 | 0x671100 | (register, 0x4800, 2) = int_right((unique, 0x100004bb, 2), (const, 0x2, 2)) | (register, 0x4800, 2) | (unique, 0x100004bb, 2), (const, 0x2, 2) | inferred |
| 256 | 0x671100 | (register, 0x4802, 2) = int_right((unique, 0x100004bd, 2), (const, 0x2, 2)) | (register, 0x4802, 2) | (unique, 0x100004bd, 2), (const, 0x2, 2) | inferred |
| 257 | 0x671100 | (register, 0x4804, 2) = int_right((unique, 0x100004bf, 2), (const, 0x2, 2)) | (register, 0x4804, 2) | (unique, 0x100004bf, 2), (const, 0x2, 2) | inferred |
| 258 | 0x671100 | (register, 0x4806, 2) = int_right((unique, 0x100004c1, 2), (const, 0x2, 2)) | (register, 0x4806, 2) | (unique, 0x100004c1, 2), (const, 0x2, 2) | inferred |
| 259 | 0x671100 | (register, 0x4808, 2) = int_right((unique, 0x100004c3, 2), (const, 0x2, 2)) | (register, 0x4808, 2) | (unique, 0x100004c3, 2), (const, 0x2, 2) | inferred |
| 260 | 0x671100 | (register, 0x480a, 2) = int_right((unique, 0x100004c5, 2), (const, 0x2, 2)) | (register, 0x480a, 2) | (unique, 0x100004c5, 2), (const, 0x2, 2) | inferred |
| 261 | 0x671100 | (register, 0x480c, 2) = int_right((unique, 0x100004c7, 2), (const, 0x2, 2)) | (register, 0x480c, 2) | (unique, 0x100004c7, 2), (const, 0x2, 2) | inferred |
| 262 | 0x671100 | (register, 0x480e, 2) = int_right((unique, 0x100004c9, 2), (const, 0x2, 2)) | (register, 0x480e, 2) | (unique, 0x100004c9, 2), (const, 0x2, 2) | inferred |
| 263 | 0x671100 | (register, 0x4800, 1) = subpiece((register, 0x4800, 2), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x4800, 2), (const, 0x0, 4) | inferred |
| 264 | 0x671100 | (register, 0x4802, 1) = subpiece((register, 0x4802, 2), (const, 0x0, 4)) | (register, 0x4802, 1) | (register, 0x4802, 2), (const, 0x0, 4) | inferred |
| 265 | 0x671100 | (register, 0x4804, 1) = subpiece((register, 0x4804, 2), (const, 0x0, 4)) | (register, 0x4804, 1) | (register, 0x4804, 2), (const, 0x0, 4) | inferred |
| 266 | 0x671100 | (register, 0x4806, 1) = subpiece((register, 0x4806, 2), (const, 0x0, 4)) | (register, 0x4806, 1) | (register, 0x4806, 2), (const, 0x0, 4) | inferred |
| 267 | 0x671100 | (register, 0x4808, 1) = subpiece((register, 0x4808, 2), (const, 0x0, 4)) | (register, 0x4808, 1) | (register, 0x4808, 2), (const, 0x0, 4) | inferred |
| 268 | 0x671100 | (register, 0x480a, 1) = subpiece((register, 0x480a, 2), (const, 0x0, 4)) | (register, 0x480a, 1) | (register, 0x480a, 2), (const, 0x0, 4) | inferred |
| 269 | 0x671100 | (register, 0x480c, 1) = subpiece((register, 0x480c, 2), (const, 0x0, 4)) | (register, 0x480c, 1) | (register, 0x480c, 2), (const, 0x0, 4) | inferred |
| 270 | 0x671100 | (register, 0x480e, 1) = subpiece((register, 0x480e, 2), (const, 0x0, 4)) | (register, 0x480e, 1) | (register, 0x480e, 2), (const, 0x0, 4) | inferred |
| 271 | 0x671100 | (unique, 0x100004bb, 2) = cast((register, 0x50e0, 2)) | (unique, 0x100004bb, 2) | (register, 0x50e0, 2) | inferred |
| 272 | 0x671100 | (unique, 0x100004bd, 2) = cast((register, 0x50e2, 2)) | (unique, 0x100004bd, 2) | (register, 0x50e2, 2) | inferred |
| 273 | 0x671100 | (unique, 0x100004bf, 2) = cast((register, 0x50e4, 2)) | (unique, 0x100004bf, 2) | (register, 0x50e4, 2) | inferred |
| 274 | 0x671100 | (unique, 0x100004c1, 2) = cast((register, 0x50e6, 2)) | (unique, 0x100004c1, 2) | (register, 0x50e6, 2) | inferred |
| 275 | 0x671100 | (unique, 0x100004c3, 2) = cast((register, 0x50e8, 2)) | (unique, 0x100004c3, 2) | (register, 0x50e8, 2) | inferred |
| 276 | 0x671100 | (unique, 0x100004c5, 2) = cast((register, 0x50ea, 2)) | (unique, 0x100004c5, 2) | (register, 0x50ea, 2) | inferred |
| 277 | 0x671100 | (unique, 0x100004c7, 2) = cast((register, 0x50ec, 2)) | (unique, 0x100004c7, 2) | (register, 0x50ec, 2) | inferred |
| 278 | 0x671100 | (unique, 0x100004c9, 2) = cast((register, 0x50ee, 2)) | (unique, 0x100004c9, 2) | (register, 0x50ee, 2) | inferred |
| 279 | 0x671104 | (register, 0x4802, 2) = int_right((register, 0x5082, 2), (const, 0x2, 2)) | (register, 0x4802, 2) | (register, 0x5082, 2), (const, 0x2, 2) | inferred |
| 280 | 0x671104 | (register, 0x4804, 2) = int_right((register, 0x5084, 2), (const, 0x2, 2)) | (register, 0x4804, 2) | (register, 0x5084, 2), (const, 0x2, 2) | inferred |
| 281 | 0x671104 | (register, 0x4806, 2) = int_right((unique, 0x100004cb, 2), (const, 0x2, 2)) | (register, 0x4806, 2) | (unique, 0x100004cb, 2), (const, 0x2, 2) | inferred |
| 282 | 0x671104 | (register, 0x4808, 2) = int_right((unique, 0x100004cd, 2), (const, 0x2, 2)) | (register, 0x4808, 2) | (unique, 0x100004cd, 2), (const, 0x2, 2) | inferred |
| 283 | 0x671104 | (register, 0x480a, 2) = int_right((unique, 0x100004cf, 2), (const, 0x2, 2)) | (register, 0x480a, 2) | (unique, 0x100004cf, 2), (const, 0x2, 2) | inferred |
| 284 | 0x671104 | (register, 0x480c, 2) = int_right((unique, 0x100004d1, 2), (const, 0x2, 2)) | (register, 0x480c, 2) | (unique, 0x100004d1, 2), (const, 0x2, 2) | inferred |
| 285 | 0x671104 | (register, 0x480e, 2) = int_right((unique, 0x100004d3, 2), (const, 0x2, 2)) | (register, 0x480e, 2) | (unique, 0x100004d3, 2), (const, 0x2, 2) | inferred |
| 286 | 0x671104 | (register, 0x4800, 1) = subpiece((register, 0x4800, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x4800, 8), (const, 0x0, 4) | inferred |
| 287 | 0x671104 | (register, 0x4802, 1) = subpiece((register, 0x4802, 2), (const, 0x0, 4)) | (register, 0x4802, 1) | (register, 0x4802, 2), (const, 0x0, 4) | inferred |
| 288 | 0x671104 | (register, 0x4804, 1) = subpiece((register, 0x4804, 2), (const, 0x0, 4)) | (register, 0x4804, 1) | (register, 0x4804, 2), (const, 0x0, 4) | inferred |
| 289 | 0x671104 | (register, 0x4806, 1) = subpiece((register, 0x4806, 2), (const, 0x0, 4)) | (register, 0x4806, 1) | (register, 0x4806, 2), (const, 0x0, 4) | inferred |
| 290 | 0x671104 | (register, 0x4800, 8) = int_right((unique, 0x10000148, 8), (const, 0x2, 2)) | (register, 0x4800, 8) | (unique, 0x10000148, 8), (const, 0x2, 2) | inferred |
| 291 | 0x671104 | (register, 0x4808, 1) = subpiece((register, 0x4808, 2), (const, 0x0, 4)) | (register, 0x4808, 1) | (register, 0x4808, 2), (const, 0x0, 4) | inferred |
| 292 | 0x671104 | (register, 0x480a, 1) = subpiece((register, 0x480a, 2), (const, 0x0, 4)) | (register, 0x480a, 1) | (register, 0x480a, 2), (const, 0x0, 4) | inferred |
| 293 | 0x671104 | (register, 0x480c, 1) = subpiece((register, 0x480c, 2), (const, 0x0, 4)) | (register, 0x480c, 1) | (register, 0x480c, 2), (const, 0x0, 4) | inferred |
| 294 | 0x671104 | (register, 0x480e, 1) = subpiece((register, 0x480e, 2), (const, 0x0, 4)) | (register, 0x480e, 1) | (register, 0x480e, 2), (const, 0x0, 4) | inferred |
| 295 | 0x671104 | (unique, 0x10000148, 8) = int_and((unique, 0x10000190, 8), (const, 0xfffc, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000190, 8), (const, 0xfffc, 8) | inferred |
| 296 | 0x671104 | (unique, 0x10000190, 8) = int_zext((register, 0x5080, 6)) | (unique, 0x10000190, 8) | (register, 0x5080, 6) | inferred |
| 297 | 0x671104 | (unique, 0x100004cb, 2) = cast((register, 0x5086, 2)) | (unique, 0x100004cb, 2) | (register, 0x5086, 2) | inferred |
| 298 | 0x671104 | (unique, 0x100004cd, 2) = cast((register, 0x5088, 2)) | (unique, 0x100004cd, 2) | (register, 0x5088, 2) | inferred |
| 299 | 0x671104 | (unique, 0x100004cf, 2) = cast((register, 0x508a, 2)) | (unique, 0x100004cf, 2) | (register, 0x508a, 2) | inferred |
| 300 | 0x671104 | (unique, 0x100004d1, 2) = cast((register, 0x508c, 2)) | (unique, 0x100004d1, 2) | (register, 0x508c, 2) | inferred |
| 301 | 0x671104 | (unique, 0x100004d3, 2) = cast((register, 0x508e, 2)) | (unique, 0x100004d3, 2) | (register, 0x508e, 2) | inferred |
| 302 | 0x671108 | (register, 0x4806, 2) = int_zext((unique, 0x10000246, 1)) | (register, 0x4806, 2) | (unique, 0x10000246, 1) | inferred |
| 303 | 0x671108 | (register, 0x4808, 2) = int_zext((unique, 0x1000024f, 1)) | (register, 0x4808, 2) | (unique, 0x1000024f, 1) | inferred |
| 304 | 0x671108 | (register, 0x480a, 2) = int_zext((unique, 0x10000258, 1)) | (register, 0x480a, 2) | (unique, 0x10000258, 1) | inferred |
| 305 | 0x671108 | (register, 0x480c, 2) = int_zext((unique, 0x10000261, 1)) | (register, 0x480c, 2) | (unique, 0x10000261, 1) | inferred |
| 306 | 0x671108 | (register, 0x480e, 2) = int_zext((unique, 0x1000026a, 1)) | (register, 0x480e, 2) | (unique, 0x1000026a, 1) | inferred |
| 307 | 0x671108 | (register, 0x5080, 2) = (register, 0x50a0, 2) + (register, 0x4800, 2) | (register, 0x5080, 2) | (register, 0x50a0, 2), (register, 0x4800, 2) | exact |
| 308 | 0x671108 | (register, 0x5082, 2) = (register, 0x50a4, 2) + (register, 0x4802, 2) | (register, 0x5082, 2) | (register, 0x50a4, 2), (register, 0x4802, 2) | exact |
| 309 | 0x671108 | (register, 0x5084, 2) = (register, 0x50a8, 2) + (register, 0x4804, 2) | (register, 0x5084, 2) | (register, 0x50a8, 2), (register, 0x4804, 2) | exact |
| 310 | 0x671108 | (register, 0x5086, 2) = (register, 0x50ac, 2) + (register, 0x4806, 2) | (register, 0x5086, 2) | (register, 0x50ac, 2), (register, 0x4806, 2) | exact |
| 311 | 0x671108 | (register, 0x5088, 2) = (register, 0x50c0, 2) + (register, 0x4808, 2) | (register, 0x5088, 2) | (register, 0x50c0, 2), (register, 0x4808, 2) | exact |
| 312 | 0x671108 | (register, 0x508a, 2) = (register, 0x50c4, 2) + (register, 0x480a, 2) | (register, 0x508a, 2) | (register, 0x50c4, 2), (register, 0x480a, 2) | exact |
| 313 | 0x671108 | (register, 0x508c, 2) = (register, 0x50c8, 2) + (register, 0x480c, 2) | (register, 0x508c, 2) | (register, 0x50c8, 2), (register, 0x480c, 2) | exact |
| 314 | 0x671108 | (register, 0x508e, 2) = (register, 0x50cc, 2) + (register, 0x480e, 2) | (register, 0x508e, 2) | (register, 0x50cc, 2), (register, 0x480e, 2) | exact |
| 315 | 0x671108 | (register, 0x4802, 2) = int_zext((unique, 0x10000234, 1)) | (register, 0x4802, 2) | (unique, 0x10000234, 1) | inferred |
| 316 | 0x671108 | (register, 0x4804, 2) = int_zext((unique, 0x1000023d, 1)) | (register, 0x4804, 2) | (unique, 0x1000023d, 1) | inferred |
| 317 | 0x671108 | (register, 0x4800, 2) = int_zext((unique, 0x10000233, 1)) | (register, 0x4800, 2) | (unique, 0x10000233, 1) | inferred |
| 318 | 0x67110c | (unique, 0x10000070, 2) = int_zext((unique, 0x10000273, 1)) | (unique, 0x10000070, 2) | (unique, 0x10000273, 1) | inferred |
| 319 | 0x67110c | (unique, 0x10000074, 2) = int_zext((unique, 0x1000027c, 1)) | (unique, 0x10000074, 2) | (unique, 0x1000027c, 1) | inferred |
| 320 | 0x67110c | (unique, 0x10000078, 2) = int_zext((unique, 0x10000285, 1)) | (unique, 0x10000078, 2) | (unique, 0x10000285, 1) | inferred |
| 321 | 0x67110c | (unique, 0x1000007c, 2) = int_zext((unique, 0x1000028e, 1)) | (unique, 0x1000007c, 2) | (unique, 0x1000028e, 1) | inferred |
| 322 | 0x67110c | (register, 0x4828, 2) = int_zext((unique, 0x10000297, 1)) | (register, 0x4828, 2) | (unique, 0x10000297, 1) | inferred |
| 323 | 0x67110c | (register, 0x482a, 2) = int_zext((unique, 0x100002a0, 1)) | (register, 0x482a, 2) | (unique, 0x100002a0, 1) | inferred |
| 324 | 0x67110c | (register, 0x482c, 2) = int_zext((unique, 0x100002a9, 1)) | (register, 0x482c, 2) | (unique, 0x100002a9, 1) | inferred |
| 325 | 0x67110c | (register, 0x482e, 2) = int_zext((unique, 0x100002b2, 1)) | (register, 0x482e, 2) | (unique, 0x100002b2, 1) | inferred |
| 326 | 0x67110c | (register, 0x5060, 2) = (register, 0x5060, 2) + (unique, 0x10000070, 2) | (register, 0x5060, 2) | (register, 0x5060, 2), (unique, 0x10000070, 2) | exact |
| 327 | 0x67110c | (register, 0x5062, 2) = (register, 0x5064, 2) + (unique, 0x10000074, 2) | (register, 0x5062, 2) | (register, 0x5064, 2), (unique, 0x10000074, 2) | exact |
| 328 | 0x67110c | (register, 0x5064, 2) = (register, 0x5068, 2) + (unique, 0x10000078, 2) | (register, 0x5064, 2) | (register, 0x5068, 2), (unique, 0x10000078, 2) | exact |
| 329 | 0x67110c | (register, 0x5066, 2) = (register, 0x506c, 2) + (unique, 0x1000007c, 2) | (register, 0x5066, 2) | (register, 0x506c, 2), (unique, 0x1000007c, 2) | exact |
| 330 | 0x67110c | (register, 0x5068, 2) = (register, 0x50e0, 2) + (register, 0x4828, 2) | (register, 0x5068, 2) | (register, 0x50e0, 2), (register, 0x4828, 2) | exact |
| 331 | 0x67110c | (register, 0x506a, 2) = (register, 0x50e4, 2) + (register, 0x482a, 2) | (register, 0x506a, 2) | (register, 0x50e4, 2), (register, 0x482a, 2) | exact |
| 332 | 0x67110c | (register, 0x506c, 2) = (register, 0x50e8, 2) + (register, 0x482c, 2) | (register, 0x506c, 2) | (register, 0x50e8, 2), (register, 0x482c, 2) | exact |
| 333 | 0x67110c | (register, 0x506e, 2) = (register, 0x50ec, 2) + (register, 0x482e, 2) | (register, 0x506e, 2) | (register, 0x50ec, 2), (register, 0x482e, 2) | exact |
| 334 | 0x671110 | (register, 0x5080, 2) = (register, 0x5080, 2) + (const, 0x2, 2) | (register, 0x5080, 2) | (register, 0x5080, 2), (const, 0x2, 2) | exact |
| 335 | 0x671110 | (register, 0x5082, 2) = (register, 0x5082, 2) + (const, 0x2, 2) | (register, 0x5082, 2) | (register, 0x5082, 2), (const, 0x2, 2) | exact |
| 336 | 0x671110 | (register, 0x5084, 2) = (register, 0x5084, 2) + (const, 0x2, 2) | (register, 0x5084, 2) | (register, 0x5084, 2), (const, 0x2, 2) | exact |
| 337 | 0x671110 | (register, 0x5086, 2) = (register, 0x5086, 2) + (const, 0x2, 2) | (register, 0x5086, 2) | (register, 0x5086, 2), (const, 0x2, 2) | exact |
| 338 | 0x671110 | (register, 0x5088, 2) = (register, 0x5088, 2) + (const, 0x2, 2) | (register, 0x5088, 2) | (register, 0x5088, 2), (const, 0x2, 2) | exact |
| 339 | 0x671110 | (register, 0x508a, 2) = (register, 0x508a, 2) + (const, 0x2, 2) | (register, 0x508a, 2) | (register, 0x508a, 2), (const, 0x2, 2) | exact |
| 340 | 0x671110 | (register, 0x508c, 2) = (register, 0x508c, 2) + (const, 0x2, 2) | (register, 0x508c, 2) | (register, 0x508c, 2), (const, 0x2, 2) | exact |
| 341 | 0x671110 | (register, 0x508e, 2) = (register, 0x508e, 2) + (const, 0x2, 2) | (register, 0x508e, 2) | (register, 0x508e, 2), (const, 0x2, 2) | exact |
| 342 | 0x671110 | (register, 0x5080, 4) = piece((register, 0x5082, 2), (register, 0x5080, 2)) | (register, 0x5080, 4) | (register, 0x5082, 2), (register, 0x5080, 2) | inferred |
| 343 | 0x671110 | (register, 0x5080, 6) = piece((register, 0x5084, 2), (register, 0x5080, 4)) | (register, 0x5080, 6) | (register, 0x5084, 2), (register, 0x5080, 4) | inferred |
| 344 | 0x671114 | (register, 0x5060, 2) = (register, 0x5060, 2) + (const, 0x2, 2) | (register, 0x5060, 2) | (register, 0x5060, 2), (const, 0x2, 2) | exact |
| 345 | 0x671114 | (register, 0x5062, 2) = (register, 0x5062, 2) + (const, 0x2, 2) | (register, 0x5062, 2) | (register, 0x5062, 2), (const, 0x2, 2) | exact |
| 346 | 0x671114 | (register, 0x5064, 2) = (register, 0x5064, 2) + (const, 0x2, 2) | (register, 0x5064, 2) | (register, 0x5064, 2), (const, 0x2, 2) | exact |
| 347 | 0x671114 | (register, 0x5066, 2) = (register, 0x5066, 2) + (const, 0x2, 2) | (register, 0x5066, 2) | (register, 0x5066, 2), (const, 0x2, 2) | exact |
| 348 | 0x671114 | (register, 0x5068, 2) = (register, 0x5068, 2) + (const, 0x2, 2) | (register, 0x5068, 2) | (register, 0x5068, 2), (const, 0x2, 2) | exact |
| 349 | 0x671114 | (register, 0x506a, 2) = (register, 0x506a, 2) + (const, 0x2, 2) | (register, 0x506a, 2) | (register, 0x506a, 2), (const, 0x2, 2) | exact |
| 350 | 0x671114 | (register, 0x506c, 2) = (register, 0x506c, 2) + (const, 0x2, 2) | (register, 0x506c, 2) | (register, 0x506c, 2), (const, 0x2, 2) | exact |
| 351 | 0x671114 | (register, 0x506e, 2) = (register, 0x506e, 2) + (const, 0x2, 2) | (register, 0x506e, 2) | (register, 0x506e, 2), (const, 0x2, 2) | exact |
| 352 | 0x671118 | (register, 0x4802, 2) = int_right((register, 0x5082, 2), (const, 0x2, 2)) | (register, 0x4802, 2) | (register, 0x5082, 2), (const, 0x2, 2) | inferred |
| 353 | 0x671118 | (register, 0x4804, 2) = int_right((register, 0x5084, 2), (const, 0x2, 2)) | (register, 0x4804, 2) | (register, 0x5084, 2), (const, 0x2, 2) | inferred |
| 354 | 0x671118 | (register, 0x4806, 2) = int_right((unique, 0x100004d5, 2), (const, 0x2, 2)) | (register, 0x4806, 2) | (unique, 0x100004d5, 2), (const, 0x2, 2) | inferred |
| 355 | 0x671118 | (register, 0x4808, 2) = int_right((unique, 0x100004d7, 2), (const, 0x2, 2)) | (register, 0x4808, 2) | (unique, 0x100004d7, 2), (const, 0x2, 2) | inferred |
| 356 | 0x671118 | (register, 0x480a, 2) = int_right((unique, 0x100004d9, 2), (const, 0x2, 2)) | (register, 0x480a, 2) | (unique, 0x100004d9, 2), (const, 0x2, 2) | inferred |
| 357 | 0x671118 | (register, 0x480c, 2) = int_right((unique, 0x100004db, 2), (const, 0x2, 2)) | (register, 0x480c, 2) | (unique, 0x100004db, 2), (const, 0x2, 2) | inferred |
| 358 | 0x671118 | (register, 0x480e, 2) = int_right((unique, 0x100004dd, 2), (const, 0x2, 2)) | (register, 0x480e, 2) | (unique, 0x100004dd, 2), (const, 0x2, 2) | inferred |
| 359 | 0x671118 | (register, 0x4800, 1) = subpiece((register, 0x4800, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x4800, 8), (const, 0x0, 4) | inferred |
| 360 | 0x671118 | (register, 0x4802, 1) = subpiece((register, 0x4802, 2), (const, 0x0, 4)) | (register, 0x4802, 1) | (register, 0x4802, 2), (const, 0x0, 4) | inferred |
| 361 | 0x671118 | (register, 0x4804, 1) = subpiece((register, 0x4804, 2), (const, 0x0, 4)) | (register, 0x4804, 1) | (register, 0x4804, 2), (const, 0x0, 4) | inferred |
| 362 | 0x671118 | (register, 0x4806, 1) = subpiece((register, 0x4806, 2), (const, 0x0, 4)) | (register, 0x4806, 1) | (register, 0x4806, 2), (const, 0x0, 4) | inferred |
| 363 | 0x671118 | (register, 0x4800, 8) = int_right((unique, 0x10000168, 8), (const, 0x2, 2)) | (register, 0x4800, 8) | (unique, 0x10000168, 8), (const, 0x2, 2) | inferred |
| 364 | 0x671118 | (register, 0x4808, 1) = subpiece((register, 0x4808, 2), (const, 0x0, 4)) | (register, 0x4808, 1) | (register, 0x4808, 2), (const, 0x0, 4) | inferred |
| 365 | 0x671118 | (register, 0x480a, 1) = subpiece((register, 0x480a, 2), (const, 0x0, 4)) | (register, 0x480a, 1) | (register, 0x480a, 2), (const, 0x0, 4) | inferred |
| 366 | 0x671118 | (register, 0x480c, 1) = subpiece((register, 0x480c, 2), (const, 0x0, 4)) | (register, 0x480c, 1) | (register, 0x480c, 2), (const, 0x0, 4) | inferred |
| 367 | 0x671118 | (register, 0x480e, 1) = subpiece((register, 0x480e, 2), (const, 0x0, 4)) | (register, 0x480e, 1) | (register, 0x480e, 2), (const, 0x0, 4) | inferred |
| 368 | 0x671118 | (unique, 0x10000168, 8) = int_and((unique, 0x10000199, 8), (const, 0xfffc, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000199, 8), (const, 0xfffc, 8) | inferred |
| 369 | 0x671118 | (unique, 0x10000199, 8) = int_zext((register, 0x5080, 6)) | (unique, 0x10000199, 8) | (register, 0x5080, 6) | inferred |
| 370 | 0x671118 | (unique, 0x100004d5, 2) = cast((register, 0x5086, 2)) | (unique, 0x100004d5, 2) | (register, 0x5086, 2) | inferred |
| 371 | 0x671118 | (unique, 0x100004d7, 2) = cast((register, 0x5088, 2)) | (unique, 0x100004d7, 2) | (register, 0x5088, 2) | inferred |
| 372 | 0x671118 | (unique, 0x100004d9, 2) = cast((register, 0x508a, 2)) | (unique, 0x100004d9, 2) | (register, 0x508a, 2) | inferred |
| 373 | 0x671118 | (unique, 0x100004db, 2) = cast((register, 0x508c, 2)) | (unique, 0x100004db, 2) | (register, 0x508c, 2) | inferred |
| 374 | 0x671118 | (unique, 0x100004dd, 2) = cast((register, 0x508e, 2)) | (unique, 0x100004dd, 2) | (register, 0x508e, 2) | inferred |
| 375 | 0x67111c | (register, 0x4800, 2) = int_right((unique, 0x100004df, 2), (const, 0x2, 2)) | (register, 0x4800, 2) | (unique, 0x100004df, 2), (const, 0x2, 2) | inferred |
| 376 | 0x67111c | (register, 0x4802, 2) = int_right((unique, 0x100004e1, 2), (const, 0x2, 2)) | (register, 0x4802, 2) | (unique, 0x100004e1, 2), (const, 0x2, 2) | inferred |
| 377 | 0x67111c | (register, 0x4804, 2) = int_right((unique, 0x100004e3, 2), (const, 0x2, 2)) | (register, 0x4804, 2) | (unique, 0x100004e3, 2), (const, 0x2, 2) | inferred |
| 378 | 0x67111c | (register, 0x4806, 2) = int_right((unique, 0x100004e5, 2), (const, 0x2, 2)) | (register, 0x4806, 2) | (unique, 0x100004e5, 2), (const, 0x2, 2) | inferred |
| 379 | 0x67111c | (register, 0x4808, 2) = int_right((unique, 0x100004e7, 2), (const, 0x2, 2)) | (register, 0x4808, 2) | (unique, 0x100004e7, 2), (const, 0x2, 2) | inferred |
| 380 | 0x67111c | (register, 0x480a, 2) = int_right((unique, 0x100004e9, 2), (const, 0x2, 2)) | (register, 0x480a, 2) | (unique, 0x100004e9, 2), (const, 0x2, 2) | inferred |
| 381 | 0x67111c | (register, 0x480c, 2) = int_right((unique, 0x100004eb, 2), (const, 0x2, 2)) | (register, 0x480c, 2) | (unique, 0x100004eb, 2), (const, 0x2, 2) | inferred |
| 382 | 0x67111c | (register, 0x480e, 2) = int_right((unique, 0x100004ed, 2), (const, 0x2, 2)) | (register, 0x480e, 2) | (unique, 0x100004ed, 2), (const, 0x2, 2) | inferred |
| 383 | 0x67111c | (register, 0x4800, 1) = subpiece((register, 0x4800, 2), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x4800, 2), (const, 0x0, 4) | inferred |
| 384 | 0x67111c | (register, 0x4802, 1) = subpiece((register, 0x4802, 2), (const, 0x0, 4)) | (register, 0x4802, 1) | (register, 0x4802, 2), (const, 0x0, 4) | inferred |
| 385 | 0x67111c | (register, 0x4804, 1) = subpiece((register, 0x4804, 2), (const, 0x0, 4)) | (register, 0x4804, 1) | (register, 0x4804, 2), (const, 0x0, 4) | inferred |
| 386 | 0x67111c | (register, 0x4806, 1) = subpiece((register, 0x4806, 2), (const, 0x0, 4)) | (register, 0x4806, 1) | (register, 0x4806, 2), (const, 0x0, 4) | inferred |
| 387 | 0x67111c | (register, 0x4808, 1) = subpiece((register, 0x4808, 2), (const, 0x0, 4)) | (register, 0x4808, 1) | (register, 0x4808, 2), (const, 0x0, 4) | inferred |
| 388 | 0x67111c | (register, 0x480a, 1) = subpiece((register, 0x480a, 2), (const, 0x0, 4)) | (register, 0x480a, 1) | (register, 0x480a, 2), (const, 0x0, 4) | inferred |
| 389 | 0x67111c | (register, 0x480c, 1) = subpiece((register, 0x480c, 2), (const, 0x0, 4)) | (register, 0x480c, 1) | (register, 0x480c, 2), (const, 0x0, 4) | inferred |
| 390 | 0x67111c | (register, 0x480e, 1) = subpiece((register, 0x480e, 2), (const, 0x0, 4)) | (register, 0x480e, 1) | (register, 0x480e, 2), (const, 0x0, 4) | inferred |
| 391 | 0x67111c | (unique, 0x100004df, 2) = cast((register, 0x5060, 2)) | (unique, 0x100004df, 2) | (register, 0x5060, 2) | inferred |
| 392 | 0x67111c | (unique, 0x100004e1, 2) = cast((register, 0x5062, 2)) | (unique, 0x100004e1, 2) | (register, 0x5062, 2) | inferred |
| 393 | 0x67111c | (unique, 0x100004e3, 2) = cast((register, 0x5064, 2)) | (unique, 0x100004e3, 2) | (register, 0x5064, 2) | inferred |
| 394 | 0x67111c | (unique, 0x100004e5, 2) = cast((register, 0x5066, 2)) | (unique, 0x100004e5, 2) | (register, 0x5066, 2) | inferred |
| 395 | 0x67111c | (unique, 0x100004e7, 2) = cast((register, 0x5068, 2)) | (unique, 0x100004e7, 2) | (register, 0x5068, 2) | inferred |
| 396 | 0x67111c | (unique, 0x100004e9, 2) = cast((register, 0x506a, 2)) | (unique, 0x100004e9, 2) | (register, 0x506a, 2) | inferred |
| 397 | 0x67111c | (unique, 0x100004eb, 2) = cast((register, 0x506c, 2)) | (unique, 0x100004eb, 2) | (register, 0x506c, 2) | inferred |
| 398 | 0x67111c | (unique, 0x100004ed, 2) = cast((register, 0x506e, 2)) | (unique, 0x100004ed, 2) | (register, 0x506e, 2) | inferred |
| 399 | 0x671120 | *((register, 0x4028, 8)) = (register, 0x4800, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4800, 1) | exact |
| 400 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 401 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4800, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4800, 1) | exact |
| 402 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 403 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4802, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4802, 1) | exact |
| 404 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 405 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4802, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4802, 1) | exact |
| 406 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 407 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4804, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4804, 1) | exact |
| 408 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 409 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4804, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4804, 1) | exact |
| 410 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 411 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4806, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4806, 1) | exact |
| 412 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 413 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4806, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4806, 1) | exact |
| 414 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 415 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4808, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4808, 1) | exact |
| 416 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 417 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4808, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4808, 1) | exact |
| 418 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 419 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480a, 1) | exact |
| 420 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 421 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480a, 1) | exact |
| 422 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 423 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480c, 1) | exact |
| 424 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 425 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480c, 1) | exact |
| 426 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 427 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480e, 1) | exact |
| 428 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 429 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480e, 1) | exact |
| 430 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 431 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4800, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4800, 1) | exact |
| 432 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 433 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4800, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4800, 1) | exact |
| 434 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 435 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4802, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4802, 1) | exact |
| 436 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 437 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4802, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4802, 1) | exact |
| 438 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 439 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4804, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4804, 1) | exact |
| 440 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 441 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4804, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4804, 1) | exact |
| 442 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 443 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4806, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4806, 1) | exact |
| 444 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 445 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4806, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4806, 1) | exact |
| 446 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 447 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4808, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4808, 1) | exact |
| 448 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 449 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x4808, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x4808, 1) | exact |
| 450 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 451 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480a, 1) | exact |
| 452 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 453 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480a, 1) | exact |
| 454 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 455 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480c, 1) | exact |
| 456 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 457 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480c, 1) | exact |
| 458 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 459 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480e, 1) | exact |
| 460 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 461 | 0x671120 | *((register, 0x3104, 8)) = (register, 0x480e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x480e, 1) | exact |
| 462 | 0x671120 | (register, 0x3104, 8) = ptradd((register, 0x4028, 8), (const, 0x20, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4028, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 463 | 0x671124 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 464 | 0x671128 | (unique, 0x31400, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 465 | 0x671128 | if ((unique, 0x31400, 1)) goto (ram, 0x6710b0, 1) |  | (ram, 0x6710b0, 1), (unique, 0x31400, 1) | inferred |
| 466 | 0x671128 | (unique, 0x10000427, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000427, 8) | (unique, 0x24100, 8) | inferred |
| 467 | 0x67112c | (unique, 0x1000035f, 1) = int_notequal((unique, 0x10000360, 4), (const, 0x0, 4)) | (unique, 0x1000035f, 1) | (unique, 0x10000360, 4), (const, 0x0, 4) | inferred |
| 468 | 0x67112c | if ((unique, 0x1000035f, 1)) goto (ram, 0x6711cc, 1) |  | (ram, 0x6711cc, 1), (unique, 0x1000035f, 1) | inferred |
| 469 | 0x67112c | (unique, 0x10000343, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x10000343, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 470 | 0x67112c | (unique, 0x1000042f, 8) = phi((unique, 0x1000041f, 8), (unique, 0x10000427, 8)) | (unique, 0x1000042f, 8) | (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | inferred |
| 471 | 0x67112c | (unique, 0x1000034f, 8) = phi((register, 0x4088, 8), (unique, 0x24100, 8)) | (unique, 0x1000034f, 8) | (register, 0x4088, 8), (unique, 0x24100, 8) | inferred |
| 472 | 0x67112c | (unique, 0x10000357, 8) = phi((register, 0x4088, 8), (unique, 0x24100, 8)) | (unique, 0x10000357, 8) | (register, 0x4088, 8), (unique, 0x24100, 8) | inferred |
| 473 | 0x67112c | (unique, 0x10000360, 4) = phi((unique, 0x10000437, 4), (unique, 0x24300, 4)) | (unique, 0x10000360, 4) | (unique, 0x10000437, 4), (unique, 0x24300, 4) | inferred |
| 474 | 0x67112c | (unique, 0x100003d7, 8) = copy((unique, 0x10000357, 8)) | (unique, 0x100003d7, 8) | (unique, 0x10000357, 8) | inferred |
| 475 | 0x67112c | (unique, 0x100003ff, 8) = copy((unique, 0x1000034f, 8)) | (unique, 0x100003ff, 8) | (unique, 0x1000034f, 8) | inferred |
| 476 | 0x67112c | (unique, 0x10000347, 8) = copy((unique, 0x1000042f, 8)) | (unique, 0x10000347, 8) | (unique, 0x1000042f, 8) | inferred |
| 477 | 0x671134 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 478 | 0x671138 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 479 | 0x671138 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 480 | 0x67113c | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 481 | 0x67113c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 482 | 0x671140 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 483 | 0x671148 | *((register, 0x4028, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x4a100, 1) | exact |
| 484 | 0x671148 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 485 | 0x67114c | (register, 0x4080, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 486 | 0x67114c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 487 | 0x671150 | (unique, 0x7d00, 4) = int_mult((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 488 | 0x671150 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x7d00, 4) | exact |
| 489 | 0x671150 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 490 | 0x671154 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 491 | 0x671154 | (register, 0x4058, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 4) | (unique, 0x49f00, 1) | inferred |
| 492 | 0x671158 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | exact |
| 493 | 0x67115c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 494 | 0x671160 | (unique, 0xbc00, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 495 | 0x671160 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 496 | 0x671160 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 497 | 0x671164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 498 | 0x671164 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 499 | 0x671168 | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x671074\n0x67107c"]
    BB1["Block 1\n0x671080\n0x671094"]
    BB2["Block 2\n0x671134\n0x671170"]
    BB3["Block 3\n0x671174\n0x67118c"]
    BB4["Block 4\n0x671190\n0x67119c"]
    BB5["Block 5\n0x6711a0\n0x6711ac"]
    BB6["Block 6\n0x6711b0\n0x6711bc"]
    BB7["Block 7\n0x671098\n0x6710ac"]
    BB8["Block 8\n0x6710b0\n0x671128"]
    BB9["Block 9\n0x67112c\n0x67112c"]
    BB10["Block 10\n0x6711cc\n0x671208"]
    BB11["Block 11\n0x67120c\n0x671214"]
    BB12["Block 12\n0x671218\n0x671244"]
    BB13["Block 13\n0x671248\n0x671248"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671074 | 0x67107c | 0 | 2 |
| 1 | 0x671080 | 0x671094 | 1 | 1 |
| 2 | 0x671134 | 0x671170 | 2 | 2 |
| 3 | 0x671174 | 0x67118c | 1 | 2 |
| 4 | 0x671190 | 0x67119c | 1 | 2 |
| 5 | 0x6711a0 | 0x6711ac | 1 | 2 |
| 6 | 0x6711b0 | 0x6711bc | 1 | 2 |
| 7 | 0x671098 | 0x6710ac | 2 | 1 |
| 8 | 0x6710b0 | 0x671128 | 2 | 2 |
| 9 | 0x67112c | 0x67112c | 2 | 2 |
| 10 | 0x6711cc | 0x671208 | 4 | 1 |
| 11 | 0x67120c | 0x671214 | 1 | 1 |
| 12 | 0x671218 | 0x671244 | 2 | 2 |
| 13 | 0x671248 | 0x671248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x671074\n0x67107f"]
    BB1["Block 1\n0x671080\n0x671097"]
    BB2["Block 2\n0x671098\n0x6710af"]
    BB3["Block 3\n0x6710b0\n0x67112b"]
    BB4["Block 4\n0x67112c\n0x67112f"]
    BB5["Block 5\n0x671130\n0x671133"]
    BB6["Block 6\n0x671134\n0x671173"]
    BB7["Block 7\n0x671174\n0x67118f"]
    BB8["Block 8\n0x671190\n0x67119f"]
    BB9["Block 9\n0x6711a0\n0x6711af"]
    BB10["Block 10\n0x6711b0\n0x6711bf"]
    BB11["Block 11\n0x6711c0\n0x6711cb"]
    BB12["Block 12\n0x6711cc\n0x67120b"]
    BB13["Block 13\n0x67120c\n0x671217"]
    BB14["Block 14\n0x671218\n0x671247"]
    BB15["Block 15\n0x671248\n0x67124b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x671074 | 0x67107f | 3 |
| 1 | 0x671080 | 0x671097 | 6 |
| 2 | 0x671098 | 0x6710af | 6 |
| 3 | 0x6710b0 | 0x67112b | 31 |
| 4 | 0x67112c | 0x67112f | 1 |
| 5 | 0x671130 | 0x671133 | 1 |
| 6 | 0x671134 | 0x671173 | 16 |
| 7 | 0x671174 | 0x67118f | 7 |
| 8 | 0x671190 | 0x67119f | 4 |
| 9 | 0x6711a0 | 0x6711af | 4 |
| 10 | 0x6711b0 | 0x6711bf | 4 |
| 11 | 0x6711c0 | 0x6711cb | 3 |
| 12 | 0x6711cc | 0x67120b | 16 |
| 13 | 0x67120c | 0x671217 | 3 |
| 14 | 0x671218 | 0x671247 | 12 |
| 15 | 0x671248 | 0x67124b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 3 | 10 |
| 9 | 11 |
| 2 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | compptr | jpeg_component_info * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | output_data_ptr | JSAMPARRAY * |
| parameter | input_data | typedef JSAMPARRAY JSAMPROW * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x96, 4) |
| call_arg | callee: (const, 0x96, 4) |
| call_arg | callee: (const, 0x115, 4) |
| call_arg | callee: (const, 0x115, 4) |
| call_arg | callee: (const, 0x115, 4) |
| call_arg | callee: (const, 0x115, 4) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |

## Call Graph

```mermaid
flowchart LR
    h2v1_fancy_upsample["h2v1_fancy_upsample"]
    None_callee[""]
    h2v1_fancy_upsample -->|"call"| None_callee
    None_callee[""]
    h2v1_fancy_upsample -->|"call"| None_callee
    None_callee[""]
    h2v1_fancy_upsample -->|"call"| None_callee
    None_callee[""]
    h2v1_fancy_upsample -->|"call"| None_callee
    None_callee[""]
    h2v1_fancy_upsample -->|"call"| None_callee
    None_callee[""]
    h2v1_fancy_upsample -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x96, 4)` | `—` | `(const, 0x96, 4)` | `0x6710c4` | No | No |  |
| `(const, 0x96, 4)` | `—` | `(const, 0x96, 4)` | `0x6710c8` | No | No |  |
| `(const, 0x115, 4)` | `—` | `(const, 0x115, 4)` | `0x6710cc` | No | No |  |
| `(const, 0x115, 4)` | `—` | `(const, 0x115, 4)` | `0x6710d0` | No | No |  |
| `(const, 0x115, 4)` | `—` | `(const, 0x115, 4)` | `0x6710d4` | No | No |  |
| `(const, 0x115, 4)` | `—` | `(const, 0x115, 4)` | `0x6710d8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc40` | — | — | INDIRECTION | No | Yes |
| `0x8de310` | — | — | DATA | No | Yes |
| `0x670e0c` | jinit_upsampler | — | DATA | No | No |
