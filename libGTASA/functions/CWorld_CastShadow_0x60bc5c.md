# Function: `CastShadow`

> **Qualified Name:** `CWorld::CastShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60bc5c` |
| **Signature** | `void CastShadow(float xmin, float ymin, float xmax, float ymax)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x60bc5c` .. `0x60bd97` |

## Function Metadata

**Comment:**

World.cpp:1824
DWARF DIE: ad3a4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60bc5c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void CastShadow(float xmin, float ymin, float xmax, float ymax)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* World.cpp:1824
   DWARF DIE: ad3a4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::CastShadow(float xmin,float ymin,float xmax,float ymax)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  uint16 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  CPtrNode *pCVar11;
  
                    /* Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nLeft@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  iVar7 = (int)(xmax / 50.0 + 60.0);
  iVar10 = (int)(ymax / 50.0 + 60.0);
  if (0x77 < iVar7) {
    iVar7 = 0x78;
  }
  uVar8 = (uint)(ymin / 50.0 + 60.0);
  if (0x77 < iVar10) {
    iVar10 = 0x78;
  }
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    uVar6 = 1;
  }
  else {
    uVar6 = ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
  ms_nCurrentScanCode = uVar6;
  if ((int)uVar8 <= iVar10) {
    uVar9 = (uint)(xmin / 50.0 + 60.0);
    uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar9 <= iVar7) {
        uVar2 = uVar8;
        if (0x76 < (int)uVar8) {
          uVar2 = 0x77;
        }
        uVar5 = uVar9;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CSector * sector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar5;
          if (0x76 < (int)uVar5) {
            uVar3 = 0x77;
          }
                    /* Begin: inline void CastShadowSectorList(CPtrList * list, float xmin, float
                       ymin, float xmax, float ymax)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
          pCVar11 = ms_aSectors[uVar3 + uVar2 * 0x78].m_buildingPtrListArray.super_CPtrList.m_pHead;
          while (pCVar11 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_1_1
                       Unresolved local var: CEntity * pEntity10@[???] */
            pvVar4 = pCVar11->m_pVoid;
            pCVar11 = pCVar11->m_pNext;
            if ((*(uint16 *)((long)pvVar4 + 0x48) != uVar6) &&
               ((*(byte *)((long)pvVar4 + 0x28) & 1) != 0)) {
              *(uint16 *)((long)pvVar4 + 0x48) = uVar6;
            }
          }
          bVar1 = (int)uVar5 < iVar7;
          uVar5 = uVar5 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar8 < iVar10;
      uVar8 = uVar8 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60bc90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1 | `0x60bc94` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2 | `0x60bc9c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 3 | `0x60bca0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 4 | `0x60bca4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 5 | `0x60bca8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 6 | `0x60bcb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 7 | `0x60bcb4` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 8 | `0x60bcc0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x77, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 9 | `0x60bcc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x60bcc0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 11 | `0x60bcc0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60bcc8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x60bccc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x77, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 14 | `0x60bccc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x60bccc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 16 | `0x60bccc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x60bcd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 18 | `0x60bcd4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000b8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 19 | `0x60bcd4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 20 | `0x60bcd4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 21 | `0x60bcd4` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 22 | `0x60bcd8` | **CBRANCH** | `` | `(ram, 0x60bce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x60bcdc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 24 | `0x60bce0` | **BRANCH** | `` | `(ram, 0x60bcec, 1)` | Unconditional jump to target address |
| 25 | `0x60bce4` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 26 | `0x60bce4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x60bce8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 28 | `0x60bcec` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x60bcf4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000bc, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 30 | `0x60bcf4` | **CBRANCH** | `` | `(ram, 0x60bd80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x60bcf4` | **COPY** | `(unique, 0x100000b4, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 32 | `0x60bcf4` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 33 | `0x60bcfc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 34 | `0x60bd04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 35 | `0x60bd08` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 36 | `0x60bd14` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000c0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 37 | `0x60bd14` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 38 | `0x60bd14` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4058, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 39 | `0x60bd14` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 40 | `0x60bd14` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 41 | `0x60bd18` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x60bd18` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100000b4, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x60bd1c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000c4, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 44 | `0x60bd1c` | **CBRANCH** | `` | `(ram, 0x60bd74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x60bd1c` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 46 | `0x60bd24` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100000c8, 4)` | Signed integer less-than (<) |
| 47 | `0x60bd24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x60bd24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x60bd24` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 50 | `0x60bd24` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 51 | `0x60bd24` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 52 | `0x60bd24` | **CAST** | `(unique, 0x100000c8, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 53 | `0x60bd28` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 54 | `0x60bd2c` | **COPY** | `(unique, 0x100000ac, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 55 | `0x60bd30` | **MULTIEQUAL** | `(unique, 0x1000002d, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x60bd30` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x60bd34` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100000cc, 4)` | Signed integer less-than (<) |
| 58 | `0x60bd34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x60bd34` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 60 | `0x60bd34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000098, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x60bd34` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x1000002d, 4)` | Direct copy/assignment of a value |
| 62 | `0x60bd34` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| 63 | `0x60bd38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 64 | `0x60bd38` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x60bd40` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 66 | `0x60bd40` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x60bd40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000058, 8), (register, 0x4078, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x60bd40` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60bd40` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60bd40` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x60bd44` | **INT_NOTEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x60bd44` | **CBRANCH** | `` | `(ram, 0x60bd68, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 73 | `0x60bd44` | **MULTIEQUAL** | `(unique, 0x1000004f, 8)` | `(register, 0x4078, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x60bd44` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x60bd48` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 76 | `0x60bd48` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 77 | `0x60bd48` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x60bd48` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x60bd4c` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x48, 8)` | Integer addition |
| 80 | `0x60bd4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x60bd4c` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 82 | `0x60bd4c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 83 | `0x60bd50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 84 | `0x60bd54` | **CBRANCH** | `` | `(ram, 0x60bd64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x60bd58` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x28, 8)` | Integer addition |
| 86 | `0x60bd58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x60bd58` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 88 | `0x60bd58` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 89 | `0x60bd5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x60bd5c` | **CBRANCH** | `` | `(ram, 0x60bd64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x60bd5c` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x60bd60` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x48, 8)` | Integer addition |
| 93 | `0x60bd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 94 | `0x60bd60` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x60bd60` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 96 | `0x60bd60` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 97 | `0x60bd6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000002d, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x60bd70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000100, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 99 | `0x60bd70` | **CBRANCH** | `` | `(ram, 0x60bd30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x60bd70` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 101 | `0x60bd70` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| 102 | `0x60bd74` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x60bd78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x60bd7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000104, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 105 | `0x60bd7c` | **CBRANCH** | `` | `(ram, 0x60bd18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x60bd7c` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 107 | `0x60bd7c` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 108 | `0x60bd80` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100000b4, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x60bd94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x60bd94` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 187 | 953 | 766 |
| uVar9 | (register, 0x4058, 4) | ? | — | 178 | 952 | 774 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 138 | 951 | 813 |
| uVar8 | (unique, 0x100000a4, 4) | ? | — | 865 | 944 | 79 |
| uVar8 | (unique, 0x100000a8, 4) | ? | — | 865 | 945 | 80 |
| uVar8 | (register, 0x4048, 4) | ? | — | 119 | 950 | 831 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 316 | 963 | 647 |
| ymax | (register, 0x5060, 4) | ? | — | 64 | 64 | 0 |
| pCVar11 | (unique, 0x48700, 8) | ? | — | 253 | 921 | 668 |
| pCVar11 | (unique, 0x1000004f, 8) | ? | — | 248 | 939 | 691 |
| pCVar11 | (register, 0x4078, 8) | ? | — | 247 | 921 | 674 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 163 | 509 | 346 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 124 | 509 | 385 |
| iVar10 | (register, 0x4060, 4) | ? | — | 89 | 509 | 420 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 302 | 303 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 320 | 321 | 1 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 238 | 503 | 265 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 233 | 503 | 270 |
| uVar3 | (unique, 0x10000098, 4) | ? | — | 503 | 941 | 438 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 217 | 506 | 289 |
| uVar2 | (unique, 0x1000009c, 4) | ? | — | 506 | 942 | 436 |
| uVar2 | (unique, 0x100000a0, 4) | ? | — | 506 | 943 | 437 |
| uVar5 | (unique, 0x1000002d, 4) | ? | — | 298 | 962 | 664 |
| uVar5 | (unique, 0x100000ac, 4) | ? | — | 881 | 946 | 65 |
| uVar5 | (unique, 0x100000b0, 4) | ? | — | 881 | 947 | 66 |
| xmin | (register, 0x5000, 4) | ? | — | 166 | 166 | 0 |
| pvVar4 | (unique, 0x48400, 8) | ? | — | 251 | 960 | 709 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 200 | 510 | 310 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 107 | 510 | 403 |
| iVar7 | (register, 0x4048, 4) | ? | — | 79 | 510 | 431 |
| xmax | (register, 0x5040, 4) | ? | — | 56 | 56 | 0 |
| uVar6 | (unique, 0x22f00, 2) | ? | — | 909 | 910 | 1 |
| uVar6 | (register, 0x4040, 2) | ? | — | 267 | 948 | 681 |
| uVar6 | (register, 0x4040, 2) | ? | — | 910 | 913 | 3 |
| ymin | (register, 0x5020, 4) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ymax | float | 1 |
| xmin | float | 1 |
| xmax | float | 1 |
| ymin | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x40a8, 4) | 0x60bd18 | CAST@0x60bd24, COPY@0x60bd24, INT_ADD@0x60bd78, CAST@0x60bd7c |
| pCVar11 | (unique, 0x1000004f, 8) | 0x60bd44 | INT_NOTEQUAL@0x60bd44, PTRSUB@0x60bd48, PTRSUB@0x60bd48 |
| iVar10 | (unique, 0x3b200, 4) | 0x60bccc | INT_SLESSEQUAL@0x60bcf4, INT_SLESS@0x60bd7c |
| uVar3 | (unique, 0x3b200, 4) | 0x60bd34 | INT_ADD@0x60bd38 |
| uVar2 | (unique, 0x3b200, 4) | 0x60bd24 | INT_MULT@0x60bd28 |
| uVar5 | (unique, 0x1000002d, 4) | 0x60bd30 | CAST@0x60bd34, COPY@0x60bd34, INT_ADD@0x60bd6c, CAST@0x60bd70 |
| iVar7 | (unique, 0x3b200, 4) | 0x60bcc0 | INT_SLESSEQUAL@0x60bd1c, INT_SLESS@0x60bd70 |
| uVar6 | (register, 0x4040, 2) | 0x60bcec | COPY@0x60bcf4, INT_NOTEQUAL@0x60bd50, STORE@0x60bd60 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 88

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60bc5c | — |
| block_1 | BlockNode | B1 | 0x60bcc0 | — |
| block_2 | BlockNode | B2 | 0x60bcc0 | — |
| block_3 | BlockNode | B3 | 0x60bccc | — |
| block_4 | BlockNode | B4 | 0x60bccc | — |
| block_5 | BlockNode | B5 | 0x60bce4 | — |
| block_6 | BlockNode | B6 | 0x60bcdc | — |
| block_7 | BlockNode | B7 | 0x60bcec | — |
| block_8 | BlockNode | B8 | 0x60bcf8 | — |
| block_9 | BlockNode | B9 | 0x60bd18 | — |
| block_10 | BlockNode | B10 | 0x60bd20 | — |
| block_11 | BlockNode | B11 | 0x60bd24 | — |
| block_12 | BlockNode | B12 | 0x60bd24 | — |
| block_13 | BlockNode | B13 | 0x60bd30 | — |
| block_14 | BlockNode | B14 | 0x60bd34 | — |
| block_15 | BlockNode | B15 | 0x60bd34 | — |
| block_16 | BlockNode | B16 | 0x60bd44 | — |
| block_17 | BlockNode | B17 | 0x60bd48 | — |
| block_18 | BlockNode | B18 | 0x60bd58 | — |
| block_19 | BlockNode | B19 | 0x60bd60 | — |
| block_20 | BlockNode | B20 | 0x60bd68 | — |
| block_21 | BlockNode | B21 | 0x60bd74 | — |
| block_22 | BlockNode | B22 | 0x60bd80 | — |
| stmt_0 | StmtNode | assignment | 0x60bc90 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x60bc94 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x60bc9c | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x60bca0 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x60bca4 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x60bca8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60bcb0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60bcb4 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60bcc0 | 8 |
| expr_17 | ExprNode | (unique, 0x3d00, 1) (const, 0x77, 4), (register, 0x4048, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x60bcc0 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x60bcc0 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (const, 0x78, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60bcc0 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60bcc8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60bccc | 13 |
| expr_27 | ExprNode | (unique, 0x3d00, 1) (const, 0x77, 4), (register, 0x4060, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x60bccc | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x60bccc | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (const, 0x78, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60bccc | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (register, 0x4060, 4), (unique, 0x3b200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60bcd0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x60bcd4 | 18 |
| expr_37 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000b8, 4), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60bcd4 | 19 |
| expr_39 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60bcd4 | 20 |
| expr_41 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60bcd4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b8, 4) (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x60bcd8 | 22 |
| expr_45 | ExprNode | None (ram, 0x60bce4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x60bcdc | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x60bce0 | 24 |
| expr_49 | ExprNode | None (ram, 0x60bcec, 1) | — | — |
| stmt_50 | StmtNode | call | 0x60bce4 | 25 |
| expr_51 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60bce4 | 26 |
| expr_53 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x167, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60bce8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x60bcec | 28 |
| expr_57 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x60bcf4 | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000bc, 4), (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x60bcf4 | 30 |
| expr_61 | ExprNode | None (ram, 0x60bd80, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x60bcf4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 2) (register, 0x4040, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x60bcf4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x2b900, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60bcfc | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60bd04 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60bd08 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60bd14 | 36 |
| expr_73 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000c0, 4), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60bd14 | 37 |
| expr_75 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60bd14 | 38 |
| expr_77 | ExprNode | (unique, 0x2b900, 4) (register, 0x4058, 4), (unique, 0x2b700, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60bd14 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x2b900, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60bd14 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c0, 4) (register, 0x4058, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60bd18 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 4) (unique, 0x100000a4, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60bd18 | 42 |
| expr_85 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000b4, 2), (ram, 0xd18350, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x60bd1c | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000c4, 4), (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x60bd1c | 44 |
| expr_89 | ExprNode | None (ram, 0x60bd74, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x60bd1c | 45 |
| expr_91 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x2b900, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60bd24 | 46 |
| expr_93 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100000c8, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x60bd24 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x60bd24 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000009c, 4), (unique, 0x100000a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60bd24 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60bd24 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009c, 4) (register, 0x40a8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60bd24 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a0, 4) (register, 0x4048, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60bd24 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c8, 4) (register, 0x40a8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60bd28 | 53 |
| expr_107 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x60bd2c | 54 |
| expr_109 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x2b900, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60bd30 | 55 |
| expr_111 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x100000ac, 4), (unique, 0x100000b0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60bd30 | 56 |
| expr_113 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x60bd34 | 57 |
| expr_115 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100000cc, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x60bd34 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x60bd34 | 59 |
| expr_119 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60bd34 | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000098, 4), (unique, 0x3b200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60bd34 | 61 |
| expr_123 | ExprNode | (unique, 0x10000098, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60bd34 | 62 |
| expr_125 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60bd38 | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60bd38 | 64 |
| expr_129 | ExprNode | (register, 0x4078, 8) (unique, 0x23d00, 4) | — | — |
| stmt_130 | StmtNode | load | 0x60bd40 | 65 |
| expr_131 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x60bd40 | 66 |
| expr_133 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60bd40 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000058, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x60bd40 | 68 |
| expr_137 | ExprNode | (unique, 0x10000070, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60bd40 | 69 |
| expr_139 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60bd40 | 70 |
| expr_141 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60bd44 | 71 |
| expr_143 | ExprNode | (unique, 0x10000057, 1) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x60bd44 | 72 |
| expr_145 | ExprNode | None (ram, 0x60bd68, 1), (unique, 0x10000057, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x60bd44 | 73 |
| expr_147 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4078, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_148 | StmtNode | assignment | 0x60bd44 | 74 |
| expr_149 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_150 | StmtNode | load | 0x60bd48 | 75 |
| expr_151 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_152 | StmtNode | load | 0x60bd48 | 76 |
| expr_153 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60bd48 | 77 |
| expr_155 | ExprNode | (unique, 0x10000080, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60bd48 | 78 |
| expr_157 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60bd4c | 79 |
| expr_159 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x48, 8) | — | — |
| stmt_160 | StmtNode | load | 0x60bd4c | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60bd4c | 81 |
| expr_163 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x48400, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60bd4c | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60bd50 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x60bd54 | 84 |
| expr_169 | ExprNode | None (ram, 0x60bd64, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x60bd58 | 85 |
| expr_171 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | load | 0x60bd58 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x60bd58 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60bd58 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x60bd5c | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000045, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x60bd5c | 90 |
| expr_181 | ExprNode | None (ram, 0x60bd64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x60bd5c | 91 |
| expr_183 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x60bd60 | 92 |
| expr_185 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x48, 8) | — | — |
| stmt_186 | StmtNode | store | 0x60bd60 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x60bd60 | 94 |
| expr_189 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x60bd60 | 95 |
| expr_191 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x48400, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60bd60 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60bd6c | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000002d, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x60bd70 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000100, 4), (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x60bd70 | 99 |
| expr_199 | ExprNode | None (ram, 0x60bd30, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x60bd70 | 100 |
| expr_201 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60bd70 | 101 |
| expr_203 | ExprNode | (unique, 0x10000100, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x60bd74 | 102 |
| expr_205 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x60bd78 | 103 |
| expr_207 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x60bd7c | 104 |
| expr_209 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000104, 4), (unique, 0x3b200, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x60bd7c | 105 |
| expr_211 | ExprNode | None (ram, 0x60bd18, 1), (unique, 0x2400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x60bd7c | 106 |
| expr_213 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x60bd7c | 107 |
| expr_215 | ExprNode | (unique, 0x10000104, 4) (register, 0x40a8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x60bd80 | 108 |
| expr_217 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000b4, 2), (ram, 0xd18350, 2) | — | — |
| stmt_218 | StmtNode | return | 0x60bd94 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x60bd94 | 110 |
| expr_221 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60bc90 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 1 | 0x60bc94 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 2 | 0x60bc9c | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 3 | 0x60bca0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 4 | 0x60bca4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 5 | 0x60bca8 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x60bcb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 7 | 0x60bcb4 | (register, 0x4060, 4) = trunc((register, 0x5040, 4)) | (register, 0x4060, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x60bcc0 | (unique, 0x3d00, 1) = int_sless((const, 0x77, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x77, 4), (register, 0x4048, 4) | inferred |
| 9 | 0x60bcc0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 10 | 0x60bcc0 | (unique, 0x3b200, 4) = copy((const, 0x78, 4)) | (unique, 0x3b200, 4) | (const, 0x78, 4) | inferred |
| 11 | 0x60bcc0 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 12 | 0x60bcc8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x60bccc | (unique, 0x3d00, 1) = int_sless((const, 0x77, 4), (register, 0x4060, 4)) | (unique, 0x3d00, 1) | (const, 0x77, 4), (register, 0x4060, 4) | inferred |
| 14 | 0x60bccc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 15 | 0x60bccc | (unique, 0x3b200, 4) = copy((const, 0x78, 4)) | (unique, 0x3b200, 4) | (const, 0x78, 4) | inferred |
| 16 | 0x60bccc | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 17 | 0x60bcd0 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 18 | 0x60bcd4 | (unique, 0x8100, 4) = int_sright((unique, 0x100000b8, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000b8, 4), (const, 0x1f, 4) | inferred |
| 19 | 0x60bcd4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x60bcd4 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 21 | 0x60bcd4 | (unique, 0x100000b8, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000b8, 4) | (register, 0x4048, 4) | inferred |
| 22 | 0x60bcd8 | if ((register, 0x108, 1)) goto (ram, 0x60bce4, 1) |  | (ram, 0x60bce4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x60bcdc | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 24 | 0x60bce0 | branch((ram, 0x60bcec, 1)) |  | (ram, 0x60bcec, 1) | inferred |
| 25 | 0x60bce4 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 26 | 0x60bce4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x167, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x167, 4) | inferred |
| 27 | 0x60bce8 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 28 | 0x60bcec | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 29 | 0x60bcf4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000bc, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100000bc, 4), (unique, 0x3b200, 4) | inferred |
| 30 | 0x60bcf4 | if ((unique, 0x2800, 1)) goto (ram, 0x60bd80, 1) |  | (ram, 0x60bd80, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x60bcf4 | (unique, 0x100000b4, 2) = copy((register, 0x4040, 2)) | (unique, 0x100000b4, 2) | (register, 0x4040, 2) | inferred |
| 32 | 0x60bcf4 | (unique, 0x100000bc, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000bc, 4) | (unique, 0x2b900, 4) | inferred |
| 33 | 0x60bcfc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 34 | 0x60bd04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 35 | 0x60bd08 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x60bd14 | (unique, 0x8100, 4) = int_sright((unique, 0x100000c0, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000c0, 4), (const, 0x1f, 4) | inferred |
| 37 | 0x60bd14 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 38 | 0x60bd14 | (unique, 0x2b900, 4) = int_and((register, 0x4058, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4058, 4), (unique, 0x2b700, 4) | inferred |
| 39 | 0x60bd14 | (unique, 0x100000a4, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100000a4, 4) | (unique, 0x2b900, 4) | inferred |
| 40 | 0x60bd14 | (unique, 0x100000c0, 4) = cast((register, 0x4058, 4)) | (unique, 0x100000c0, 4) | (register, 0x4058, 4) | inferred |
| 41 | 0x60bd18 | (register, 0x40a8, 4) = phi((unique, 0x100000a4, 4), (unique, 0x100000a8, 4)) | (register, 0x40a8, 4) | (unique, 0x100000a4, 4), (unique, 0x100000a8, 4) | inferred |
| 42 | 0x60bd18 | (ram, 0xd18350, 2) = phi((unique, 0x100000b4, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000b4, 2), (ram, 0xd18350, 2) | inferred |
| 43 | 0x60bd1c | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000c4, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100000c4, 4), (unique, 0x3b200, 4) | inferred |
| 44 | 0x60bd1c | if ((unique, 0x2800, 1)) goto (ram, 0x60bd74, 1) |  | (ram, 0x60bd74, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x60bd1c | (unique, 0x100000c4, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000c4, 4) | (unique, 0x2b900, 4) | inferred |
| 46 | 0x60bd24 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100000c8, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100000c8, 4) | inferred |
| 47 | 0x60bd24 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 48 | 0x60bd24 | (unique, 0x3b200, 4) = phi((unique, 0x1000009c, 4), (unique, 0x100000a0, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000009c, 4), (unique, 0x100000a0, 4) | inferred |
| 49 | 0x60bd24 | (register, 0x4048, 4) = copy((const, 0x77, 4)) | (register, 0x4048, 4) | (const, 0x77, 4) | inferred |
| 50 | 0x60bd24 | (unique, 0x1000009c, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000009c, 4) | (register, 0x40a8, 4) | inferred |
| 51 | 0x60bd24 | (unique, 0x100000a0, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000a0, 4) | (register, 0x4048, 4) | inferred |
| 52 | 0x60bd24 | (unique, 0x100000c8, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100000c8, 4) | (register, 0x40a8, 4) | inferred |
| 53 | 0x60bd28 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 54 | 0x60bd2c | (unique, 0x100000ac, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100000ac, 4) | (unique, 0x2b900, 4) | inferred |
| 55 | 0x60bd30 | (unique, 0x1000002d, 4) = phi((unique, 0x100000ac, 4), (unique, 0x100000b0, 4)) | (unique, 0x1000002d, 4) | (unique, 0x100000ac, 4), (unique, 0x100000b0, 4) | inferred |
| 56 | 0x60bd30 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 57 | 0x60bd34 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100000cc, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100000cc, 4) | inferred |
| 58 | 0x60bd34 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 59 | 0x60bd34 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 60 | 0x60bd34 | (unique, 0x3b200, 4) = phi((unique, 0x10000098, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000098, 4), (unique, 0x3b200, 4) | inferred |
| 61 | 0x60bd34 | (unique, 0x10000098, 4) = copy((unique, 0x1000002d, 4)) | (unique, 0x10000098, 4) | (unique, 0x1000002d, 4) | inferred |
| 62 | 0x60bd34 | (unique, 0x100000cc, 4) = cast((unique, 0x1000002d, 4)) | (unique, 0x100000cc, 4) | (unique, 0x1000002d, 4) | inferred |
| 63 | 0x60bd38 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 64 | 0x60bd38 | (register, 0x4078, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4078, 8) | (unique, 0x23d00, 4) | inferred |
| 65 | 0x60bd40 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 66 | 0x60bd40 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 67 | 0x60bd40 | (unique, 0xe300, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4078, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000058, 8), (register, 0x4078, 8), (const, 0x10, 8) | inferred |
| 68 | 0x60bd40 | (unique, 0x10000070, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 69 | 0x60bd40 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 70 | 0x60bd40 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 71 | 0x60bd44 | (unique, 0x10000057, 1) = int_notequal((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 1) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 72 | 0x60bd44 | if ((unique, 0x10000057, 1)) goto (ram, 0x60bd68, 1) |  | (ram, 0x60bd68, 1), (unique, 0x10000057, 1) | inferred |
| 73 | 0x60bd44 | (unique, 0x1000004f, 8) = phi((register, 0x4078, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000004f, 8) | (register, 0x4078, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 74 | 0x60bd44 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 75 | 0x60bd48 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 76 | 0x60bd48 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 77 | 0x60bd48 | (unique, 0x10000080, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 78 | 0x60bd48 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 79 | 0x60bd4c | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x48, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x48, 8) | exact |
| 80 | 0x60bd4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x60bd4c | (unique, 0x100000d0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000d0, 8) | (unique, 0x48400, 8) | inferred |
| 82 | 0x60bd4c | (unique, 0xbe00, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d8, 8) | inferred |
| 83 | 0x60bd50 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 84 | 0x60bd54 | if ((register, 0x108, 1)) goto (ram, 0x60bd64, 1) |  | (ram, 0x60bd64, 1), (register, 0x108, 1) | inferred |
| 85 | 0x60bd58 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x28, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x28, 8) | exact |
| 86 | 0x60bd58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x60bd58 | (unique, 0x100000e0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000e0, 8) | (unique, 0x48400, 8) | inferred |
| 88 | 0x60bd58 | (unique, 0xbc00, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8) | inferred |
| 89 | 0x60bd5c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000045, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 90 | 0x60bd5c | if ((unique, 0x30c00, 1)) goto (ram, 0x60bd64, 1) |  | (ram, 0x60bd64, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x60bd5c | (unique, 0x10000045, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 92 | 0x60bd60 | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0x48, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x48, 8) | exact |
| 93 | 0x60bd60 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 94 | 0x60bd60 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11b, 4) | inferred |
| 95 | 0x60bd60 | (unique, 0x100000f0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000f0, 8) | (unique, 0x48400, 8) | inferred |
| 96 | 0x60bd60 | (unique, 0xbe00, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f8, 8) | inferred |
| 97 | 0x60bd6c | (unique, 0x22f00, 4) = (unique, 0x1000002d, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000002d, 4), (const, 0x1, 4) | exact |
| 98 | 0x60bd70 | (unique, 0x2400, 1) = int_sless((unique, 0x10000100, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000100, 4), (unique, 0x3b200, 4) | inferred |
| 99 | 0x60bd70 | if ((unique, 0x2400, 1)) goto (ram, 0x60bd30, 1) |  | (ram, 0x60bd30, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x60bd70 | (unique, 0x100000b0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000b0, 4) | (unique, 0x22f00, 4) | inferred |
| 101 | 0x60bd70 | (unique, 0x10000100, 4) = cast((unique, 0x1000002d, 4)) | (unique, 0x10000100, 4) | (unique, 0x1000002d, 4) | inferred |
| 102 | 0x60bd74 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 103 | 0x60bd78 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 104 | 0x60bd7c | (unique, 0x2400, 1) = int_sless((unique, 0x10000104, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000104, 4), (unique, 0x3b200, 4) | inferred |
| 105 | 0x60bd7c | if ((unique, 0x2400, 1)) goto (ram, 0x60bd18, 1) |  | (ram, 0x60bd18, 1), (unique, 0x2400, 1) | inferred |
| 106 | 0x60bd7c | (unique, 0x100000a8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a8, 4) | (unique, 0x22f00, 4) | inferred |
| 107 | 0x60bd7c | (unique, 0x10000104, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000104, 4) | (register, 0x40a8, 4) | inferred |
| 108 | 0x60bd80 | (ram, 0xd18350, 2) = phi((unique, 0x100000b4, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000b4, 2), (ram, 0xd18350, 2) | inferred |
| 109 | 0x60bd94 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x60bd94 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x60bc5c\n0x60bcc0"]
    BB1["Block 1\n0x60bcc0\n0x60bcc0"]
    BB2["Block 2\n0x60bcc0\n0x60bccc"]
    BB3["Block 3\n0x60bccc\n0x60bccc"]
    BB4["Block 4\n0x60bccc\n0x60bcd8"]
    BB5["Block 5\n0x60bce4\n0x60bce8"]
    BB6["Block 6\n0x60bcdc\n0x60bce0"]
    BB7["Block 7\n0x60bcec\n0x60bcf4"]
    BB8["Block 8\n0x60bcf8\n0x60bd14"]
    BB9["Block 9\n0x60bd18\n0x60bd1c"]
    BB10["Block 10\n0x60bd20\n0x60bd24"]
    BB11["Block 11\n0x60bd24\n0x60bd24"]
    BB12["Block 12\n0x60bd24\n0x60bd2c"]
    BB13["Block 13\n0x60bd30\n0x60bd34"]
    BB14["Block 14\n0x60bd34\n0x60bd34"]
    BB15["Block 15\n0x60bd34\n0x60bd44"]
    BB16["Block 16\n0x60bd44\n0x60bd44"]
    BB17["Block 17\n0x60bd48\n0x60bd54"]
    BB18["Block 18\n0x60bd58\n0x60bd5c"]
    BB19["Block 19\n0x60bd60\n0x60bd60"]
    BB20["Block 20\n0x60bd68\n0x60bd70"]
    BB21["Block 21\n0x60bd74\n0x60bd7c"]
    BB22["Block 22\n0x60bd80\n0x60bd94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB16
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB16
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB16
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB13
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60bc5c | 0x60bcc0 | 0 | 2 |
| 1 | 0x60bcc0 | 0x60bcc0 | 1 | 1 |
| 2 | 0x60bcc0 | 0x60bccc | 2 | 2 |
| 3 | 0x60bccc | 0x60bccc | 1 | 1 |
| 4 | 0x60bccc | 0x60bcd8 | 2 | 2 |
| 5 | 0x60bce4 | 0x60bce8 | 1 | 1 |
| 6 | 0x60bcdc | 0x60bce0 | 1 | 1 |
| 7 | 0x60bcec | 0x60bcf4 | 2 | 2 |
| 8 | 0x60bcf8 | 0x60bd14 | 1 | 1 |
| 9 | 0x60bd18 | 0x60bd1c | 2 | 2 |
| 10 | 0x60bd20 | 0x60bd24 | 1 | 2 |
| 11 | 0x60bd24 | 0x60bd24 | 1 | 1 |
| 12 | 0x60bd24 | 0x60bd2c | 2 | 1 |
| 13 | 0x60bd30 | 0x60bd34 | 2 | 2 |
| 14 | 0x60bd34 | 0x60bd34 | 1 | 1 |
| 15 | 0x60bd34 | 0x60bd44 | 2 | 1 |
| 16 | 0x60bd44 | 0x60bd44 | 4 | 2 |
| 17 | 0x60bd48 | 0x60bd54 | 1 | 2 |
| 18 | 0x60bd58 | 0x60bd5c | 1 | 2 |
| 19 | 0x60bd60 | 0x60bd60 | 1 | 1 |
| 20 | 0x60bd68 | 0x60bd70 | 1 | 2 |
| 21 | 0x60bd74 | 0x60bd7c | 2 | 2 |
| 22 | 0x60bd80 | 0x60bd94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x60bc5c\n0x60bcdb"]
    BB1["Block 1\n0x60bcdc\n0x60bce3"]
    BB2["Block 2\n0x60bce4\n0x60bceb"]
    BB3["Block 3\n0x60bcec\n0x60bcf7"]
    BB4["Block 4\n0x60bcf8\n0x60bd17"]
    BB5["Block 5\n0x60bd18\n0x60bd1f"]
    BB6["Block 6\n0x60bd20\n0x60bd2f"]
    BB7["Block 7\n0x60bd30\n0x60bd47"]
    BB8["Block 8\n0x60bd48\n0x60bd57"]
    BB9["Block 9\n0x60bd58\n0x60bd5f"]
    BB10["Block 10\n0x60bd60\n0x60bd63"]
    BB11["Block 11\n0x60bd64\n0x60bd67"]
    BB12["Block 12\n0x60bd68\n0x60bd73"]
    BB13["Block 13\n0x60bd74\n0x60bd7f"]
    BB14["Block 14\n0x60bd80\n0x60bd97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB5
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60bc5c | 0x60bcdb | 32 |
| 1 | 0x60bcdc | 0x60bce3 | 2 |
| 2 | 0x60bce4 | 0x60bceb | 2 |
| 3 | 0x60bcec | 0x60bcf7 | 3 |
| 4 | 0x60bcf8 | 0x60bd17 | 8 |
| 5 | 0x60bd18 | 0x60bd1f | 2 |
| 6 | 0x60bd20 | 0x60bd2f | 4 |
| 7 | 0x60bd30 | 0x60bd47 | 6 |
| 8 | 0x60bd48 | 0x60bd57 | 4 |
| 9 | 0x60bd58 | 0x60bd5f | 2 |
| 10 | 0x60bd60 | 0x60bd63 | 1 |
| 11 | 0x60bd64 | 0x60bd67 | 1 |
| 12 | 0x60bd68 | 0x60bd73 | 3 |
| 13 | 0x60bd74 | 0x60bd7f | 3 |
| 14 | 0x60bd80 | 0x60bd97 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 9 | 10 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ymax | float |
| parameter | xmin | float |
| parameter | xmax | float |
| parameter | ymin | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CastShadow["CastShadow"]
    ClearScanCodes_callee["ClearScanCodes"]
    CastShadow -->|"call"| ClearScanCodes_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60bce4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c38` | — | — | INDIRECTION | No | Yes |
| `0x8d5388` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWorld::CastShadow | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

