# Function: `_rpSkinInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35bb80` |
| **Signature** | `RpGeometry * _rpSkinInitialize(RpGeometry * geometry)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x35bb80` .. `0x35bcc3` |

## Function Metadata

**Comment:**

skinmbr.cpp:148
DWARF DIE: 8963e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35bb80
 * Signature: RpGeometry * _rpSkinInitialize(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 */

/* skinmbr.cpp:148
   DWARF DIE: 8963e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpGeometry * _rpSkinInitialize(RpGeometry *geometry)

{
  bool bVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  
                    /* Unresolved local var: RpSkin * skin@[???] */
  lVar6 = *(long *)((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48);
  if ((lVar6 != 0) && ((geometry->flags & 0x1000000) == 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 idx@[???]
                       Unresolved local var: RwUInt32 * matrixIndexMap@[???]
                       Unresolved local var: RwMatrixWeights * matrixWeights@[???] */
    *(undefined4 *)(lVar6 + 0x30) = 1;
    lVar3 = *(long *)(lVar6 + 0x20);
    piVar7 = *(int **)(lVar6 + 0x28);
    if (0 < geometry->numVertices) {
      lVar8 = 0;
      do {
        iVar9 = *piVar7;
        if (iVar9 < 0x3f800000) {
          puVar2 = (undefined1 *)(lVar3 + lVar8 * 4);
          while( true ) {
            while( true ) {
              iVar10 = piVar7[1];
              bVar1 = iVar10 <= iVar9;
              if (!bVar1) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: RwUInt8 * indices@[???]
                       Unresolved local var: RwUInt8 temp@[???]
                       Unresolved local var: RwReal tempf@[???] */
                uVar4 = *puVar2;
                *puVar2 = puVar2[1];
                puVar2[1] = uVar4;
                *piVar7 = piVar7[1];
                piVar7[1] = iVar9;
                iVar10 = iVar9;
              }
              iVar9 = piVar7[2];
              iVar5 = iVar9;
              if (iVar10 < iVar9) {
                    /* Begin: lexical_block_0_0_2 - Disjoint
                       Unresolved local var: RwUInt8 * indices@[???]
                       Unresolved local var: RwUInt8 temp@[???]
                       Unresolved local var: RwReal tempf@[???] */
                uVar4 = puVar2[1];
                puVar2[1] = puVar2[2];
                puVar2[2] = uVar4;
                piVar7[1] = piVar7[2];
                piVar7[2] = iVar10;
                iVar5 = iVar10;
              }
              if (piVar7[3] <= iVar5) break;
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwUInt8 * indices@[???]
                       Unresolved local var: RwUInt8 temp@[???]
                       Unresolved local var: RwReal tempf@[???] */
              uVar4 = puVar2[2];
              puVar2[2] = puVar2[3];
              puVar2[3] = uVar4;
              piVar7[2] = piVar7[3];
              piVar7[3] = iVar5;
              iVar9 = *piVar7;
            }
            if (iVar10 >= iVar9 && bVar1) break;
            iVar9 = *piVar7;
          }
          if (piVar7[3] < 1) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwBool bCheck@[???] */
            if (iVar5 < 1) {
              if (*(uint *)(lVar6 + 0x30) < 2) {
                *(undefined4 *)(lVar6 + 0x30) = 2;
              }
            }
            else if (*(uint *)(lVar6 + 0x30) < 3) {
              *(undefined4 *)(lVar6 + 0x30) = 3;
            }
          }
          else {
            *(undefined4 *)(lVar6 + 0x30) = 4;
          }
        }
        lVar8 = lVar8 + 1;
        piVar7 = piVar7 + 4;
      } while (lVar8 < geometry->numVertices);
    }
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35bb88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35bb8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35bb8c` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 3 | `0x35bb8c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35bb8c` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (unique, 0x10000044, 8)` | Integer addition |
| 5 | `0x35bb8c` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 6 | `0x35bb8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 7 | `0x35bb90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x35bb90` | **CBRANCH** | `` | `(ram, 0x35bcc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35bb94` | **LOAD** | `(unique, 0x100000dd, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 10 | `0x35bb94` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x35bb98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x35bb98` | **CBRANCH** | `` | `(ram, 0x35bcc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35bb98` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x100000dd, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 14 | `0x35bba0` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 15 | `0x35bba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 16 | `0x35bba0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35bba0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 18 | `0x35bba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x35bba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x35bba8` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 21 | `0x35bba8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x35bba8` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 23 | `0x35bba8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 24 | `0x35bba8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 25 | `0x35bba8` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 26 | `0x35bbb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 27 | `0x35bbb0` | **CBRANCH** | `` | `(ram, 0x35bcc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x35bbb4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x35bbc8` | **BRANCH** | `` | `(ram, 0x35bbf8, 1)` | Unconditional jump to target address |
| 30 | `0x35bbcc` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 31 | `0x35bbcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x35bbcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 33 | `0x35bbd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 34 | `0x35bbd4` | **CBRANCH** | `` | `(ram, 0x35bbe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x35bbdc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 36 | `0x35bbdc` | **CBRANCH** | `` | `(ram, 0x35bcac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x35bbe0` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 38 | `0x35bbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 39 | `0x35bbe0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35bbe0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 41 | `0x35bbe4` | **BRANCH** | `` | `(ram, 0x35bcac, 1)` | Unconditional jump to target address |
| 42 | `0x35bbec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 43 | `0x35bbec` | **CBRANCH** | `` | `(ram, 0x35bcac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x35bbf0` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 45 | `0x35bbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 46 | `0x35bbf0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35bbf0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 48 | `0x35bbf4` | **BRANCH** | `` | `(ram, 0x35bcac, 1)` | Unconditional jump to target address |
| 49 | `0x35bbf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 50 | `0x35bbf8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x48700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x35bbf8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x35bbf8` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x35bc00` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x3f800000, 4)` | Signed integer less-than (<) |
| 54 | `0x35bc00` | **CBRANCH** | `` | `(ram, 0x35bcac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 55 | `0x35bc04` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 56 | `0x35bc04` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(unique, 0x48400, 8), (unique, 0x8800, 8)` | Integer addition |
| 57 | `0x35bc04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 58 | `0x35bc08` | **BRANCH** | `` | `(ram, 0x35bc28, 1)` | Unconditional jump to target address |
| 59 | `0x35bc0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x35bc0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x35bc10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x35bc10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x35bc14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x35bc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 65 | `0x35bc14` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35bc18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x35bc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 68 | `0x35bc18` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35bc1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x35bc1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x35bc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 72 | `0x35bc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 73 | `0x35bc20` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x35bc20` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x35bc20` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x35bc20` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x35bc24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 78 | `0x35bc28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x35bc28` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x35bc28` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x35bc28` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x35bc30` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (register, 0x4088, 4)` | Signed integer less-than-or-equal (<=) |
| 83 | `0x35bc30` | **CBRANCH** | `` | `(ram, 0x35bc54, 1), (unique, 0x100000dc, 1)` | Conditional branch based on boolean condition |
| 84 | `0x35bc30` | **BOOL_NEGATE** | `(unique, 0x100000dc, 1)` | `(unique, 0x2200, 1)` | Boolean NOT (logical negation) |
| 85 | `0x35bc34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x35bc34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x35bc38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 88 | `0x35bc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 89 | `0x35bc3c` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35bc40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x35bc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 92 | `0x35bc40` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x35bc44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x35bc44` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x35bc48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x35bc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4088, 4)` | Store value to memory address |
| 97 | `0x35bc48` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x35bc48` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x35bc48` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x35bc50` | **BRANCH** | `` | `(ram, 0x35bc5c, 1)` | Unconditional jump to target address |
| 101 | `0x35bc50` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 102 | `0x35bc5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x35bc5c` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x100000e1, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x35bc5c` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x35bc5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x35bc64` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4088, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 107 | `0x35bc64` | **CBRANCH** | `` | `(ram, 0x35bc88, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 108 | `0x35bc64` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 109 | `0x35bc68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x35bc68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x35bc6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x35bc6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x35bc70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x35bc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 115 | `0x35bc70` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x35bc74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x35bc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 118 | `0x35bc74` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x35bc78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x35bc78` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x35bc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 122 | `0x35bc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4088, 4)` | Store value to memory address |
| 123 | `0x35bc80` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x35bc80` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x35bc80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x35bc80` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x35bc84` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 128 | `0x35bc88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x35bc88` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x35bc88` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x35bc88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x35bc90` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Signed integer less-than-or-equal (<=) |
| 133 | `0x35bc90` | **CBRANCH** | `` | `(ram, 0x35bc0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x35bc94` | **CBRANCH** | `` | `(ram, 0x35bca0, 1), (unique, 0x1000003f, 1)` | Conditional branch based on boolean condition |
| 135 | `0x35bc94` | **BOOL_AND** | `(unique, 0x1000003f, 1)` | `(unique, 0x10000042, 1), (unique, 0x2200, 1)` | Boolean AND |
| 136 | `0x35bc94` | **BOOL_NEGATE** | `(unique, 0x10000042, 1)` | `(unique, 0x2200, 1)` | Boolean NOT (logical negation) |
| 137 | `0x35bc98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 138 | `0x35bc9c` | **BRANCH** | `` | `(ram, 0x35bc28, 1)` | Unconditional jump to target address |
| 139 | `0x35bca4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 140 | `0x35bca4` | **CBRANCH** | `` | `(ram, 0x35bbcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x35bca8` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 142 | `0x35bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 143 | `0x35bca8` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x35bca8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 145 | `0x35bcac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x35bcac` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x35bcac` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x35bcac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x35bcb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 150 | `0x35bcb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x35bcbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4080, 8)` | Signed integer less-than (<) |
| 152 | `0x35bcbc` | **CBRANCH** | `` | `(ram, 0x35bbf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x35bcc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 154 | `0x35bcc0` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 155 | `0x35bcc0` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 79 | 559 | 480 |
| iVar10 | (unique, 0x100000e1, 4) | ? | — | 559 | 659 | 100 |
| iVar10 | (register, 0x4088, 4) | ? | — | 127 | 661 | 534 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 54 | 558 | 504 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 169 | 558 | 389 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 285 | 558 | 273 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 116 | 660 | 544 |
| iVar9 | (register, 0x4088, 4) | ? | — | 90 | 659 | 569 |
| lVar6 | (register, 0x4040, 8) | ? | — | 10 | 260 | 250 |
| iVar5 | (unique, 0x100000e5, 4) | ? | — | 586 | 660 | 74 |
| iVar5 | (unique, 0x100000e9, 4) | ? | — | 586 | 661 | 75 |
| iVar5 | (register, 0x4008, 4) | ? | — | 164 | 586 | 422 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 192 | 491 | 299 |
| lVar8 | (register, 0x4058, 8) | ? | — | 69 | 491 | 422 |
| lVar8 | (register, 0x4058, 8) | ? | — | 45 | 491 | 446 |
| piVar7 | (unique, 0x23700, 8) | ? | — | 486 | 657 | 171 |
| piVar7 | (unique, 0x48700, 8) | ? | — | 30 | 486 | 456 |
| piVar7 | (register, 0x4050, 8) | ? | — | 54 | 657 | 603 |
| geometry | (register, 0x4000, 8) | ? | — | 215 | 656 | 441 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 92 | 667 | 575 |
| bVar1 | (unique, 0x2200, 1) | ? | — | 90 | 658 | 568 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 96 | 103 | 7 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 133 | 140 | 7 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 267 | 274 | 7 |
| lVar3 | (unique, 0x48400, 8) | ? | — | 28 | 73 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (register, 0x4088, 4) | 0x35bc5c | INT_SLESS@0x35bc64, STORE@0x35bc80, COPY@0x35bc84 |
| iVar9 | (register, 0x4088, 4) | 0x35bc28 | INT_SLESSEQUAL@0x35bc30, STORE@0x35bc48, COPY@0x35bc50 |
| iVar5 | (register, 0x4008, 4) | 0x35bc88 | INT_SLESSEQUAL@0x35bc90, INT_SLESS@0x35bbd4, STORE@0x35bc20 |
| lVar8 | (register, 0x4058, 8) | 0x35bbf8 | INT_MULT@0x35bc04, INT_ADD@0x35bcb0 |
| piVar7 | (register, 0x4050, 8) | 0x35bbf8 | LOAD@0x35bbf8, PTRADD@0x35bc28, PTRADD@0x35bc44, STORE@0x35bc48, PTRADD@0x35bc48, PTRAD... |

### SSA Def-Use Graph

Nodes: 25 | Edges: 98

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35bb80 | — |
| block_1 | BlockNode | B1 | 0x35bb94 | — |
| block_2 | BlockNode | B2 | 0x35bb9c | — |
| block_3 | BlockNode | B3 | 0x35bbb4 | — |
| block_4 | BlockNode | B4 | 0x35bbf8 | — |
| block_5 | BlockNode | B5 | 0x35bc04 | — |
| block_6 | BlockNode | B6 | 0x35bc28 | — |
| block_7 | BlockNode | B7 | 0x35bc34 | — |
| block_8 | BlockNode | B8 | 0x35bc5c | — |
| block_9 | BlockNode | B9 | 0x35bc68 | — |
| block_10 | BlockNode | B10 | 0x35bc88 | — |
| block_11 | BlockNode | B11 | 0x35bc94 | — |
| block_12 | BlockNode | B12 | 0x35bca0 | — |
| block_13 | BlockNode | B13 | 0x35bbcc | — |
| block_14 | BlockNode | B14 | 0x35bbe8 | — |
| block_15 | BlockNode | B15 | 0x35bbf0 | — |
| block_16 | BlockNode | B16 | 0x35bbd8 | — |
| block_17 | BlockNode | B17 | 0x35bbe0 | — |
| block_18 | BlockNode | B18 | 0x35bca8 | — |
| block_19 | BlockNode | B19 | 0x35bc98 | — |
| block_20 | BlockNode | B20 | 0x35bc0c | — |
| block_21 | BlockNode | B21 | 0x35bcac | — |
| block_22 | BlockNode | B22 | 0x35bcc0 | — |
| stmt_0 | StmtNode | assignment | 0x35bb88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35bb8c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35bb8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000044, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35bb8c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35bb8c | 4 |
| expr_9 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (unique, 0x10000044, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35bb8c | 5 |
| expr_11 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35bb8c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35bb90 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x35bb90 | 8 |
| expr_17 | ExprNode | None (ram, 0x35bcc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x35bb94 | 9 |
| expr_19 | ExprNode | (unique, 0x100000dd, 4) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35bb94 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35bb98 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 1), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x35bb98 | 12 |
| expr_25 | ExprNode | None (ram, 0x35bcc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35bb98 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 1) (unique, 0x100000dd, 4), (const, 0x1000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35bba0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | store | 0x35bba0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35bba0 | 16 |
| expr_33 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x17, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35bba0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_36 | StmtNode | load | 0x35bba4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35bba4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35bba8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000105, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x35bba8 | 21 |
| expr_43 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35bba8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35bba8 | 23 |
| expr_47 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35bba8 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000105, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35bba8 | 25 |
| expr_51 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35bbb0 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x35bbb0 | 27 |
| expr_55 | ExprNode | None (ram, 0x35bcc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x35bbb4 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x35bbc8 | 29 |
| expr_59 | ExprNode | None (ram, 0x35bbf8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x35bbcc | 30 |
| expr_61 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | load | 0x35bbcc | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35bbcc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35bbd4 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x35bbd4 | 34 |
| expr_69 | ExprNode | None (ram, 0x35bbe8, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x35bbdc | 35 |
| expr_71 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x35bbdc | 36 |
| expr_73 | ExprNode | None (ram, 0x35bcac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x35bbe0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | store | 0x35bbe0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35bbe0 | 39 |
| expr_79 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xf5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35bbe0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x35bbe4 | 41 |
| expr_83 | ExprNode | None (ram, 0x35bcac, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x35bbec | 42 |
| expr_85 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x35bbec | 43 |
| expr_87 | ExprNode | None (ram, 0x35bcac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x35bbf0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000125, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | store | 0x35bbf0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35bbf0 | 46 |
| expr_93 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x105, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35bbf0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x35bbf4 | 48 |
| expr_97 | ExprNode | None (ram, 0x35bcac, 1) | — | — |
| stmt_98 | StmtNode | load | 0x35bbf8 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35bbf8 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (unique, 0x48700, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35bbf8 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35bbf8 | 52 |
| expr_105 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35bc00 | 53 |
| expr_107 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x3f800000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x35bc00 | 54 |
| expr_109 | ExprNode | None (ram, 0x35bcac, 1), (unique, 0x2800, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x35bc04 | 55 |
| expr_111 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35bc04 | 56 |
| expr_113 | ExprNode | (unique, 0x10000115, 8) (unique, 0x48400, 8), (unique, 0x8800, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35bc04 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000115, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x35bc08 | 58 |
| expr_117 | ExprNode | None (ram, 0x35bc28, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x35bc0c | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | load | 0x35bc0c | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35bc10 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | load | 0x35bc10 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35bc14 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x35bc14 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x35bc14 | 65 |
| expr_131 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x10f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35bc18 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | store | 0x35bc18 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x35bc18 | 68 |
| expr_137 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x112, 4) | — | — |
| stmt_138 | StmtNode | load | 0x35bc1c | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35bc1c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x35bc20 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | store | 0x35bc20 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35bc20 | 73 |
| expr_147 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x119, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35bc20 | 74 |
| expr_149 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x11b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35bc20 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35bc20 | 76 |
| expr_153 | ExprNode | (unique, 0x73e00, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x35bc24 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_156 | StmtNode | load | 0x35bc28 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35bc28 | 79 |
| expr_159 | ExprNode | (register, 0x4088, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_160 | StmtNode | assignment | 0x35bc28 | 80 |
| expr_161 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35bc28 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35bc30 | 82 |
| expr_165 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (register, 0x4088, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x35bc30 | 83 |
| expr_167 | ExprNode | None (ram, 0x35bc54, 1), (unique, 0x100000dc, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x35bc30 | 84 |
| expr_169 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x2200, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x35bc34 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x35bc34 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x35bc38 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | store | 0x35bc3c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x35bc3c | 89 |
| expr_179 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x64, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35bc40 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | store | 0x35bc40 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x35bc40 | 92 |
| expr_185 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x67, 4) | — | — |
| stmt_186 | StmtNode | load | 0x35bc44 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35bc44 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x35bc48 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | store | 0x35bc48 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4088, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35bc48 | 97 |
| expr_195 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x6e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35bc48 | 98 |
| expr_197 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x70, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35bc48 | 99 |
| expr_199 | ExprNode | (unique, 0x73e00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x35bc50 | 100 |
| expr_201 | ExprNode | None (ram, 0x35bc5c, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x35bc50 | 101 |
| expr_203 | ExprNode | (unique, 0x100000e1, 4) (register, 0x4088, 4) | — | — |
| stmt_204 | StmtNode | load | 0x35bc5c | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x35bc5c | 103 |
| expr_207 | ExprNode | (register, 0x4088, 4) (unique, 0x100000e1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x35bc5c | 104 |
| expr_209 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35bc5c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35bc64 | 106 |
| expr_213 | ExprNode | (unique, 0x2200, 1) (register, 0x4088, 4), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x35bc64 | 107 |
| expr_215 | ExprNode | None (ram, 0x35bc88, 1), (unique, 0x2200, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x35bc64 | 108 |
| expr_217 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35bc68 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x35bc68 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35bc6c | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x35bc6c | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35bc70 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | store | 0x35bc70 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x35bc70 | 115 |
| expr_231 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x89, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x35bc74 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | store | 0x35bc74 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x35bc74 | 118 |
| expr_237 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x8c, 4) | — | — |
| stmt_238 | StmtNode | load | 0x35bc78 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x35bc78 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | store | 0x35bc80 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | store | 0x35bc80 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4088, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x35bc80 | 123 |
| expr_247 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x94, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x35bc80 | 124 |
| expr_249 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x96, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x35bc80 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35bc80 | 126 |
| expr_253 | ExprNode | (unique, 0x73e00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35bc84 | 127 |
| expr_255 | ExprNode | (unique, 0x100000e9, 4) (register, 0x4088, 4) | — | — |
| stmt_256 | StmtNode | load | 0x35bc88 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x35bc88 | 129 |
| expr_259 | ExprNode | (register, 0x4008, 4) (unique, 0x100000e5, 4), (unique, 0x100000e9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x35bc88 | 130 |
| expr_261 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x35bc88 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x35bc90 | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x35bc90 | 133 |
| expr_267 | ExprNode | None (ram, 0x35bc0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x35bc94 | 134 |
| expr_269 | ExprNode | None (ram, 0x35bca0, 1), (unique, 0x1000003f, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x35bc94 | 135 |
| expr_271 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x10000042, 1), (unique, 0x2200, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x35bc94 | 136 |
| expr_273 | ExprNode | (unique, 0x10000042, 1) (unique, 0x2200, 1) | — | — |
| stmt_274 | StmtNode | load | 0x35bc98 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x35bc9c | 138 |
| expr_277 | ExprNode | None (ram, 0x35bc28, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x35bca4 | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x35bca4 | 140 |
| expr_281 | ExprNode | None (ram, 0x35bbcc, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x35bca8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | store | 0x35bca8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x35bca8 | 143 |
| expr_287 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xb9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x35bca8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8) | — | — |
| stmt_290 | StmtNode | load | 0x35bcac | 145 |
| expr_291 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x35bcac | 146 |
| expr_293 | ExprNode | (register, 0x4080, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x35bcac | 147 |
| expr_295 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)... | — | — |
| stmt_296 | StmtNode | assignment | 0x35bcac | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x35bcb0 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x35bcb4 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x35bcbc | 151 |
| expr_303 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4080, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x35bcbc | 152 |
| expr_305 | ExprNode | None (ram, 0x35bbf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_306 | StmtNode | return | 0x35bcc0 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x35bcc0 | 154 |
| expr_309 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x35bcc0 | 155 |
| expr_311 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35bb88 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 1 | 0x35bb8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35bb8c | (unique, 0x10000044, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000044, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 3 | 0x35bb8c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x35bb8c | (unique, 0x100000f5, 8) = (unique, 0x100000ed, 8) + (unique, 0x10000044, 8) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (unique, 0x10000044, 8) | exact |
| 5 | 0x35bb8c | (unique, 0x100000ed, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000004c, 8) | inferred |
| 6 | 0x35bb8c | (unique, 0xe300, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f5, 8) | inferred |
| 7 | 0x35bb90 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x35bb90 | if ((unique, 0x31600, 1)) goto (ram, 0x35bcc0, 1) |  | (ram, 0x35bcc0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x35bb94 | (unique, 0x100000dd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000dd, 4) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 10 | 0x35bb94 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x35bb98 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000035, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 1), (const, 0x0, 4) | inferred |
| 12 | 0x35bb98 | if ((unique, 0x30c00, 1)) goto (ram, 0x35bcc0, 1) |  | (ram, 0x35bcc0, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x35bb98 | (unique, 0x10000035, 1) = int_and((unique, 0x100000dd, 4), (const, 0x1000000, 4)) | (unique, 0x10000035, 1) | (unique, 0x100000dd, 4), (const, 0x1000000, 4) | inferred |
| 14 | 0x35bba0 | (unique, 0x100000fd, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 15 | 0x35bba0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 16 | 0x35bba0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x17, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x17, 4) | inferred |
| 17 | 0x35bba0 | (unique, 0xc000, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8) | inferred |
| 18 | 0x35bba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x35bba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 20 | 0x35bba8 | (unique, 0x10000105, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000105, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 21 | 0x35bba8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x35bba8 | (unique, 0x1000010d, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 23 | 0x35bba8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 24 | 0x35bba8 | (unique, 0xef00, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xef00, 8) | (unique, 0x10000105, 8) | inferred |
| 25 | 0x35bba8 | (unique, 0x48500, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x48500, 8) | (unique, 0x1000010d, 8) | inferred |
| 26 | 0x35bbb0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x35bbb0 | if ((unique, 0x2400, 1)) goto (ram, 0x35bcc0, 1) |  | (ram, 0x35bcc0, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x35bbb4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x35bbc8 | branch((ram, 0x35bbf8, 1)) |  | (ram, 0x35bbf8, 1) | inferred |
| 30 | 0x35bbcc | (unique, 0x1000011d, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 31 | 0x35bbcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x35bbcc | (unique, 0xc000, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8) | inferred |
| 33 | 0x35bbd4 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 34 | 0x35bbd4 | if ((unique, 0x2400, 1)) goto (ram, 0x35bbe8, 1) |  | (ram, 0x35bbe8, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x35bbdc | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 36 | 0x35bbdc | if ((unique, 0x1d00, 1)) goto (ram, 0x35bcac, 1) |  | (ram, 0x35bcac, 1), (unique, 0x1d00, 1) | inferred |
| 37 | 0x35bbe0 | (unique, 0x1000012d, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000012d, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 38 | 0x35bbe0 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 39 | 0x35bbe0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xf5, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xf5, 4) | inferred |
| 40 | 0x35bbe0 | (unique, 0xc000, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8) | inferred |
| 41 | 0x35bbe4 | branch((ram, 0x35bcac, 1)) |  | (ram, 0x35bcac, 1) | inferred |
| 42 | 0x35bbec | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 43 | 0x35bbec | if ((unique, 0x1d00, 1)) goto (ram, 0x35bcac, 1) |  | (ram, 0x35bcac, 1), (unique, 0x1d00, 1) | inferred |
| 44 | 0x35bbf0 | (unique, 0x10000125, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000125, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 45 | 0x35bbf0 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 46 | 0x35bbf0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x105, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x105, 4) | inferred |
| 47 | 0x35bbf0 | (unique, 0xc000, 8) = cast((unique, 0x10000125, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8) | inferred |
| 48 | 0x35bbf4 | branch((ram, 0x35bcac, 1)) |  | (ram, 0x35bcac, 1) | inferred |
| 49 | 0x35bbf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 50 | 0x35bbf8 | (register, 0x4050, 8) = phi((unique, 0x48700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x48700, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x35bbf8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x35bbf8 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 53 | 0x35bc00 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x3f800000, 4) | inferred |
| 54 | 0x35bc00 | if ((unique, 0x2800, 1)) goto (ram, 0x35bcac, 1) |  | (ram, 0x35bcac, 1), (unique, 0x2800, 1) | inferred |
| 55 | 0x35bc04 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 56 | 0x35bc04 | (unique, 0x10000115, 8) = (unique, 0x48400, 8) + (unique, 0x8800, 8) | (unique, 0x10000115, 8) | (unique, 0x48400, 8), (unique, 0x8800, 8) | exact |
| 57 | 0x35bc04 | (unique, 0x24100, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x24100, 8) | (unique, 0x10000115, 8) | inferred |
| 58 | 0x35bc08 | branch((ram, 0x35bc28, 1)) |  | (ram, 0x35bc28, 1) | inferred |
| 59 | 0x35bc0c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 60 | 0x35bc0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x35bc10 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 62 | 0x35bc10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x35bc14 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 64 | 0x35bc14 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 65 | 0x35bc14 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x10f, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x10f, 4) | inferred |
| 66 | 0x35bc18 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 67 | 0x35bc18 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 68 | 0x35bc18 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x112, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x112, 4) | inferred |
| 69 | 0x35bc1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x35bc1c | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 71 | 0x35bc20 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 72 | 0x35bc20 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 73 | 0x35bc20 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x119, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x119, 4) | inferred |
| 74 | 0x35bc20 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x11b, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x11b, 4) | inferred |
| 75 | 0x35bc20 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 76 | 0x35bc20 | (unique, 0x73e00, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 77 | 0x35bc24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 78 | 0x35bc28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x35bc28 | (register, 0x4088, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4088, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 80 | 0x35bc28 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 81 | 0x35bc28 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 82 | 0x35bc30 | (unique, 0x2200, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4088, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (register, 0x4088, 4) | inferred |
| 83 | 0x35bc30 | if ((unique, 0x100000dc, 1)) goto (ram, 0x35bc54, 1) |  | (ram, 0x35bc54, 1), (unique, 0x100000dc, 1) | inferred |
| 84 | 0x35bc30 | (unique, 0x100000dc, 1) = bool_negate((unique, 0x2200, 1)) | (unique, 0x100000dc, 1) | (unique, 0x2200, 1) | inferred |
| 85 | 0x35bc34 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x35bc34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x35bc38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 88 | 0x35bc3c | *((unique, 0x24100, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1) | exact |
| 89 | 0x35bc3c | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x64, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x64, 4) | inferred |
| 90 | 0x35bc40 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 91 | 0x35bc40 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 92 | 0x35bc40 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x67, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x67, 4) | inferred |
| 93 | 0x35bc44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x35bc44 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x35bc48 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x35bc48 | *((unique, 0x73e00, 8)) = (register, 0x4088, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4088, 4) | exact |
| 97 | 0x35bc48 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x6e, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x6e, 4) | inferred |
| 98 | 0x35bc48 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x70, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x70, 4) | inferred |
| 99 | 0x35bc48 | (unique, 0x73e00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 100 | 0x35bc50 | branch((ram, 0x35bc5c, 1)) |  | (ram, 0x35bc5c, 1) | inferred |
| 101 | 0x35bc50 | (unique, 0x100000e1, 4) = copy((register, 0x4088, 4)) | (unique, 0x100000e1, 4) | (register, 0x4088, 4) | inferred |
| 102 | 0x35bc5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x35bc5c | (register, 0x4088, 4) = phi((unique, 0x100000e1, 4), (unique, 0x48f00, 4)) | (register, 0x4088, 4) | (unique, 0x100000e1, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x35bc5c | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 105 | 0x35bc5c | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 106 | 0x35bc64 | (unique, 0x2200, 1) = int_sless((register, 0x4088, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (register, 0x4088, 4), (unique, 0x48f00, 4) | inferred |
| 107 | 0x35bc64 | if ((unique, 0x2200, 1)) goto (ram, 0x35bc88, 1) |  | (ram, 0x35bc88, 1), (unique, 0x2200, 1) | inferred |
| 108 | 0x35bc64 | (unique, 0x100000e5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000e5, 4) | (unique, 0x48f00, 4) | inferred |
| 109 | 0x35bc68 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 110 | 0x35bc68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x35bc6c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 112 | 0x35bc6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x35bc70 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 114 | 0x35bc70 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 115 | 0x35bc70 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x89, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x89, 4) | inferred |
| 116 | 0x35bc74 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 117 | 0x35bc74 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 118 | 0x35bc74 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x8c, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x8c, 4) | inferred |
| 119 | 0x35bc78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x35bc78 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 121 | 0x35bc80 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 122 | 0x35bc80 | *((unique, 0x73e00, 8)) = (register, 0x4088, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4088, 4) | exact |
| 123 | 0x35bc80 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x94, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x94, 4) | inferred |
| 124 | 0x35bc80 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x96, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x96, 4) | inferred |
| 125 | 0x35bc80 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 126 | 0x35bc80 | (unique, 0x73e00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 127 | 0x35bc84 | (unique, 0x100000e9, 4) = copy((register, 0x4088, 4)) | (unique, 0x100000e9, 4) | (register, 0x4088, 4) | inferred |
| 128 | 0x35bc88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x35bc88 | (register, 0x4008, 4) = phi((unique, 0x100000e5, 4), (unique, 0x100000e9, 4)) | (register, 0x4008, 4) | (unique, 0x100000e5, 4), (unique, 0x100000e9, 4) | inferred |
| 130 | 0x35bc88 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 131 | 0x35bc88 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 132 | 0x35bc90 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 133 | 0x35bc90 | if ((unique, 0x2400, 1)) goto (ram, 0x35bc0c, 1) |  | (ram, 0x35bc0c, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x35bc94 | if ((unique, 0x1000003f, 1)) goto (ram, 0x35bca0, 1) |  | (ram, 0x35bca0, 1), (unique, 0x1000003f, 1) | inferred |
| 135 | 0x35bc94 | (unique, 0x1000003f, 1) = bool_and((unique, 0x10000042, 1), (unique, 0x2200, 1)) | (unique, 0x1000003f, 1) | (unique, 0x10000042, 1), (unique, 0x2200, 1) | inferred |
| 136 | 0x35bc94 | (unique, 0x10000042, 1) = bool_negate((unique, 0x2200, 1)) | (unique, 0x10000042, 1) | (unique, 0x2200, 1) | inferred |
| 137 | 0x35bc98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 138 | 0x35bc9c | branch((ram, 0x35bc28, 1)) |  | (ram, 0x35bc28, 1) | inferred |
| 139 | 0x35bca4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 140 | 0x35bca4 | if ((unique, 0x2400, 1)) goto (ram, 0x35bbcc, 1) |  | (ram, 0x35bbcc, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x35bca8 | (unique, 0x10000135, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000135, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 142 | 0x35bca8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 143 | 0x35bca8 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xb9, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xb9, 4) | inferred |
| 144 | 0x35bca8 | (unique, 0xc000, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8) | inferred |
| 145 | 0x35bcac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x35bcac | (register, 0x4080, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4080, 8) | (unique, 0x4cd00, 4) | inferred |
| 147 | 0x35bcac | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0... | inferred |
| 148 | 0x35bcac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 149 | 0x35bcb0 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 150 | 0x35bcb4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 151 | 0x35bcbc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4080, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4080, 8) | inferred |
| 152 | 0x35bcbc | if ((unique, 0x2400, 1)) goto (ram, 0x35bbf8, 1) |  | (ram, 0x35bbf8, 1), (unique, 0x2400, 1) | inferred |
| 153 | 0x35bcc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x35bcc0 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 155 | 0x35bcc0 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x35bb80\n0x35bb90"]
    BB1["Block 1\n0x35bb94\n0x35bb98"]
    BB2["Block 2\n0x35bb9c\n0x35bbb0"]
    BB3["Block 3\n0x35bbb4\n0x35bbc8"]
    BB4["Block 4\n0x35bbf8\n0x35bc00"]
    BB5["Block 5\n0x35bc04\n0x35bc08"]
    BB6["Block 6\n0x35bc28\n0x35bc30"]
    BB7["Block 7\n0x35bc34\n0x35bc50"]
    BB8["Block 8\n0x35bc5c\n0x35bc64"]
    BB9["Block 9\n0x35bc68\n0x35bc84"]
    BB10["Block 10\n0x35bc88\n0x35bc90"]
    BB11["Block 11\n0x35bc94\n0x35bc94"]
    BB12["Block 12\n0x35bca0\n0x35bca4"]
    BB13["Block 13\n0x35bbcc\n0x35bbd4"]
    BB14["Block 14\n0x35bbe8\n0x35bbec"]
    BB15["Block 15\n0x35bbf0\n0x35bbf4"]
    BB16["Block 16\n0x35bbd8\n0x35bbdc"]
    BB17["Block 17\n0x35bbe0\n0x35bbe4"]
    BB18["Block 18\n0x35bca8\n0x35bca8"]
    BB19["Block 19\n0x35bc98\n0x35bc9c"]
    BB20["Block 20\n0x35bc0c\n0x35bc24"]
    BB21["Block 21\n0x35bcac\n0x35bcbc"]
    BB22["Block 22\n0x35bcc0\n0x35bcc0"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB6
    BB20 -->|"fallthrough"| BB6
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35bb80 | 0x35bb90 | 0 | 2 |
| 1 | 0x35bb94 | 0x35bb98 | 1 | 2 |
| 2 | 0x35bb9c | 0x35bbb0 | 1 | 2 |
| 3 | 0x35bbb4 | 0x35bbc8 | 1 | 1 |
| 4 | 0x35bbf8 | 0x35bc00 | 2 | 2 |
| 5 | 0x35bc04 | 0x35bc08 | 1 | 1 |
| 6 | 0x35bc28 | 0x35bc30 | 3 | 2 |
| 7 | 0x35bc34 | 0x35bc50 | 1 | 1 |
| 8 | 0x35bc5c | 0x35bc64 | 2 | 2 |
| 9 | 0x35bc68 | 0x35bc84 | 1 | 1 |
| 10 | 0x35bc88 | 0x35bc90 | 2 | 2 |
| 11 | 0x35bc94 | 0x35bc94 | 1 | 2 |
| 12 | 0x35bca0 | 0x35bca4 | 1 | 2 |
| 13 | 0x35bbcc | 0x35bbd4 | 1 | 2 |
| 14 | 0x35bbe8 | 0x35bbec | 1 | 2 |
| 15 | 0x35bbf0 | 0x35bbf4 | 1 | 1 |
| 16 | 0x35bbd8 | 0x35bbdc | 1 | 2 |
| 17 | 0x35bbe0 | 0x35bbe4 | 1 | 1 |
| 18 | 0x35bca8 | 0x35bca8 | 1 | 1 |
| 19 | 0x35bc98 | 0x35bc9c | 1 | 1 |
| 20 | 0x35bc0c | 0x35bc24 | 1 | 1 |
| 21 | 0x35bcac | 0x35bcbc | 6 | 2 |
| 22 | 0x35bcc0 | 0x35bcc0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x35bb80\n0x35bb93"]
    BB1["Block 1\n0x35bb94\n0x35bb9b"]
    BB2["Block 2\n0x35bb9c\n0x35bbb3"]
    BB3["Block 3\n0x35bbb4\n0x35bbcb"]
    BB4["Block 4\n0x35bbcc\n0x35bbd7"]
    BB5["Block 5\n0x35bbd8\n0x35bbdf"]
    BB6["Block 6\n0x35bbe0\n0x35bbe7"]
    BB7["Block 7\n0x35bbe8\n0x35bbef"]
    BB8["Block 8\n0x35bbf0\n0x35bbf7"]
    BB9["Block 9\n0x35bbf8\n0x35bc03"]
    BB10["Block 10\n0x35bc04\n0x35bc0b"]
    BB11["Block 11\n0x35bc0c\n0x35bc27"]
    BB12["Block 12\n0x35bc28\n0x35bc33"]
    BB13["Block 13\n0x35bc34\n0x35bc53"]
    BB14["Block 14\n0x35bc54\n0x35bc5b"]
    BB15["Block 15\n0x35bc5c\n0x35bc67"]
    BB16["Block 16\n0x35bc68\n0x35bc87"]
    BB17["Block 17\n0x35bc88\n0x35bc93"]
    BB18["Block 18\n0x35bc94\n0x35bc97"]
    BB19["Block 19\n0x35bc98\n0x35bc9f"]
    BB20["Block 20\n0x35bca0\n0x35bca7"]
    BB21["Block 21\n0x35bca8\n0x35bcab"]
    BB22["Block 22\n0x35bcac\n0x35bcbf"]
    BB23["Block 23\n0x35bcc0\n0x35bcc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB22
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB11
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB12
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB9
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35bb80 | 0x35bb93 | 5 |
| 1 | 0x35bb94 | 0x35bb9b | 2 |
| 2 | 0x35bb9c | 0x35bbb3 | 6 |
| 3 | 0x35bbb4 | 0x35bbcb | 6 |
| 4 | 0x35bbcc | 0x35bbd7 | 3 |
| 5 | 0x35bbd8 | 0x35bbdf | 2 |
| 6 | 0x35bbe0 | 0x35bbe7 | 2 |
| 7 | 0x35bbe8 | 0x35bbef | 2 |
| 8 | 0x35bbf0 | 0x35bbf7 | 2 |
| 9 | 0x35bbf8 | 0x35bc03 | 3 |
| 10 | 0x35bc04 | 0x35bc0b | 2 |
| 11 | 0x35bc0c | 0x35bc27 | 7 |
| 12 | 0x35bc28 | 0x35bc33 | 3 |
| 13 | 0x35bc34 | 0x35bc53 | 8 |
| 14 | 0x35bc54 | 0x35bc5b | 2 |
| 15 | 0x35bc5c | 0x35bc67 | 3 |
| 16 | 0x35bc68 | 0x35bc87 | 8 |
| 17 | 0x35bc88 | 0x35bc93 | 3 |
| 18 | 0x35bc94 | 0x35bc97 | 1 |
| 19 | 0x35bc98 | 0x35bc9f | 2 |
| 20 | 0x35bca0 | 0x35bca7 | 2 |
| 21 | 0x35bca8 | 0x35bcab | 1 |
| 22 | 0x35bcac | 0x35bcbf | 5 |
| 23 | 0x35bcc0 | 0x35bcc3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 12 | 18 |
| 11 | 19 |
| 10 | 20 |
| 4 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinInitialize["_rpSkinInitialize"]
    _rpSkinInitialize_caller["_rpSkinInitialize"]
    _rpSkinInitialize_caller --> _rpSkinInitialize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinInitialize` | `—` | `0x32a1c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946190` | — | — | DATA | No | Yes |
| `0x32a1cc` | _rpSkinInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x867f28` | — | — | INDIRECTION | No | Yes |
| `0x88c7d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | _rpSkinInitialize | — | DATA | Yes | Yes |
