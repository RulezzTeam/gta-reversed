# Function: `OccluderHidesBehind`

> **Qualified Name:** `COcclusion::OccluderHidesBehind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d4568` |
| **Signature** | `bool OccluderHidesBehind(CActiveOccluder * pTestOcc, CActiveOccluder * pHideOcc)` |
| **Return Type** | `bool` |
| **Namespace** | `COcclusion` |
| **Class** | `COcclusion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x7d4568` .. `0x7d4657` |

## Function Metadata

**Comment:**

occlusion.cpp:603
DWARF DIE: 1247f1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d4568
 * Qualified namespace: COcclusion
 * Class / struct (namespace): COcclusion
 * Signature: bool OccluderHidesBehind(CActiveOccluder * pTestOcc, CActiveOccluder * pHideOcc)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: CActiveOccluder * | CActiveOccluder
 * TYPE: long | long
 * TYPE: COcclusionLine * | COcclusionLine
 */

/* occlusion.cpp:603
   DWARF DIE: 1247f1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool COcclusion::OccluderHidesBehind(CActiveOccluder *pTestOcc,CActiveOccluder *pHideOcc)

{
  char cVar1;
  long lVar2;
  long lVar3;
  COcclusionLine *pCVar4;
  float *pfVar5;
  
                    /* Unresolved local var: Int32 TestLine@[???]
                       Unresolved local var: Int32 HideLine@[???]
                       Unresolved local var: COcclusionLine * pTestLine@[???]
                       Unresolved local var: COcclusionLine * pHideLine@[???] */
  cVar1 = pTestOcc->LinesUsed;
  if ((long)cVar1 == 0) {
    return pHideOcc->LinesUsed == '\0';
  }
  if (cVar1 < '\x01') {
    return true;
  }
  lVar3 = 0;
  do {
    if ('\0' < pHideOcc->LinesUsed) {
      pCVar4 = pTestOcc->Lines + lVar3;
      lVar2 = 0;
      pfVar5 = &pHideOcc->Lines[0].DeltaX;
      do {
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
        if (pfVar5[1] * (pCVar4->BaseX - ((COcclusionLine *)(pfVar5 + -2))->BaseX) -
            *pfVar5 * (pCVar4->BaseY - pfVar5[-1]) < 0.0) {
          return false;
        }
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
        if (pfVar5[1] *
            ((pCVar4->BaseX + pCVar4->Length * pCVar4->DeltaX) -
            ((COcclusionLine *)(pfVar5 + -2))->BaseX) -
            *pfVar5 * ((pCVar4->BaseY + pCVar4->DeltaY * pCVar4->Length) - pfVar5[-1]) < 0.0) {
          return false;
        }
        lVar2 = lVar2 + 1;
        pfVar5 = pfVar5 + 5;
      } while (lVar2 < pHideOcc->LinesUsed);
    }
    lVar3 = lVar3 + 1;
    if (cVar1 <= lVar3) {
      return true;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d4568` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7d4568` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7d4568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7d456c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7d456c` | **CBRANCH** | `` | `(ram, 0x7d4620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7d4574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 6 | `0x7d4574` | **CBRANCH** | `` | `(ram, 0x7d4634, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7d4578` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x7d4578` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7d4578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7d457c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x7d4580` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7d4580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7d4588` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7d458c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 15 | `0x7d458c` | **CBRANCH** | `` | `(ram, 0x7d4608, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7d4590` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7d4590` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x10000046, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7d4594` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 19 | `0x7d4594` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x7d4594` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7d4594` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d4598` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x7d459c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7d45a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7d45a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d45a8` | **COPY** | `(unique, 0x100000de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x7d45ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 28 | `0x7d45ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x7d45ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7d45ac` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100000de, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7d45ac` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7d45ac` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d45ac` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7d45ac` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 35 | `0x7d45b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 36 | `0x7d45b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x7d45b0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7d45b4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 39 | `0x7d45b8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 40 | `0x7d45bc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 41 | `0x7d45c0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 42 | `0x7d45c0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 43 | `0x7d45c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 44 | `0x7d45c8` | **CBRANCH** | `` | `(ram, 0x7d4640, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7d45cc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 46 | `0x7d45d0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 47 | `0x7d45d4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 48 | `0x7d45d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 49 | `0x7d45d8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x7d45dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 51 | `0x7d45dc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x7d45e0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 53 | `0x7d45e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 54 | `0x7d45e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 55 | `0x7d45ec` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 56 | `0x7d45ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 57 | `0x7d45f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 58 | `0x7d45f4` | **CBRANCH** | `` | `(ram, 0x7d464c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7d45f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x7d4600` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7d4604` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 62 | `0x7d4604` | **CBRANCH** | `` | `(ram, 0x7d45ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7d4608` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 64 | `0x7d4614` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 65 | `0x7d4614` | **CBRANCH** | `` | `(ram, 0x7d4588, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7d461c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x7d461c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x7d4620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x7d4620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7d4624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x7d4630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x7d4630` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 73 | `0x7d463c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x7d463c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x7d4648` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x7d4648` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x7d4654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x7d4654` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 382 | 547 | 165 |
| pfVar5 | (unique, 0x100000de, 8) | ? | — | 382 | 556 | 174 |
| pfVar5 | (register, 0x4088, 8) | ? | — | 91 | 547 | 456 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 1 | 15 | 14 |
| pTestOcc | (register, 0x4000, 8) | ? | — | 533 | 537 | 4 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 199 | 366 | 167 |
| lVar2 | (register, 0x4040, 8) | ? | — | 199 | 366 | 167 |
| lVar2 | (register, 0x4040, 8) | ? | — | 55 | 366 | 311 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 224 | 371 | 147 |
| lVar3 | (register, 0x4050, 8) | ? | — | 224 | 550 | 326 |
| lVar3 | (register, 0x4050, 8) | ? | — | 20 | 371 | 351 |
| pCVar4 | (register, 0x4080, 8) | ? | — | 550 | 555 | 5 |
| pHideOcc | (register, 0x4008, 8) | ? | — | 534 | 548 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTestOcc | CActiveOccluder * | 1 |
| pHideOcc | CActiveOccluder * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar5 | (register, 0x4088, 8) | 0x7d45ac | PTRADD@0x7d45ac, PTRADD@0x7d45ac, LOAD@0x7d45b0, PTRADD@0x7d45b0, PTRADD@0x7d4600 |
| lVar2 | (register, 0x4040, 8) | 0x7d45ac | INT_ADD@0x7d45f8 |
| lVar3 | (register, 0x4050, 8) | 0x7d4588 | PTRADD@0x7d4590, INT_ADD@0x7d4608 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 39

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d4568 | — |
| block_1 | BlockNode | B1 | 0x7d4620 | — |
| block_2 | BlockNode | B2 | 0x7d4570 | — |
| block_3 | BlockNode | B3 | 0x7d4634 | — |
| block_4 | BlockNode | B4 | 0x7d4578 | — |
| block_5 | BlockNode | B5 | 0x7d4588 | — |
| block_6 | BlockNode | B6 | 0x7d4590 | — |
| block_7 | BlockNode | B7 | 0x7d45ac | — |
| block_8 | BlockNode | B8 | 0x7d4640 | — |
| block_9 | BlockNode | B9 | 0x7d45cc | — |
| block_10 | BlockNode | B10 | 0x7d464c | — |
| block_11 | BlockNode | B11 | 0x7d45f8 | — |
| block_12 | BlockNode | B12 | 0x7d4608 | — |
| block_13 | BlockNode | B13 | 0x7d4618 | — |
| stmt_0 | StmtNode | load | 0x7d4568 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d4568 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d4568 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d456c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7d456c | 4 |
| expr_9 | ExprNode | None (ram, 0x7d4620, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d4574 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (unique, 0x4b100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7d4574 | 6 |
| expr_13 | ExprNode | None (ram, 0x7d4634, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7d4578 | 7 |
| expr_15 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d4578 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (unique, 0x4b100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d4578 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x7a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d457c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d4580 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d4580 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000036, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d4588 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d458c | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4b100, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7d458c | 15 |
| expr_31 | ExprNode | None (ram, 0x7d4608, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d4590 | 16 |
| expr_33 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d4590 | 17 |
| expr_35 | ExprNode | (register, 0x4080, 8) (unique, 0x10000046, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_36 | StmtNode | load | 0x7d4594 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7d4594 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d4594 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d4594 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d4598 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d459c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d45a0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d45a4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d45a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000de, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7d45ac | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7d45ac | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d45ac | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d45ac | 30 |
| expr_61 | ExprNode | (register, 0x4088, 8) (unique, 0x100000de, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d45ac | 31 |
| expr_63 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4088, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x7d45ac | 32 |
| expr_65 | ExprNode | (unique, 0x1000007e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d45ac | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_68 | StmtNode | assignment | 0x7d45ac | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7d45b0 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7d45b0 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d45b0 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d45b4 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d45b8 | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d45bc | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d45c0 | 41 |
| expr_83 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d45c0 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d45c4 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7d45c8 | 44 |
| expr_89 | ExprNode | None (ram, 0x7d4640, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7d45cc | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7d45d0 | 46 |
| expr_93 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7d45d4 | 47 |
| expr_95 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d45d8 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d45d8 | 49 |
| expr_99 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d45dc | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d45dc | 51 |
| expr_103 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d45e0 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d45e4 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d45e8 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d45ec | 55 |
| expr_111 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d45ec | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d45f0 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7d45f4 | 58 |
| expr_117 | ExprNode | None (ram, 0x7d464c, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d45f8 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d4600 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d4604 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x7d4604 | 62 |
| expr_125 | ExprNode | None (ram, 0x7d45ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d4608 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d4614 | 64 |
| expr_129 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x7d4614 | 65 |
| expr_131 | ExprNode | None (ram, 0x7d4588, 1), (unique, 0x2400, 1) | — | — |
| stmt_132 | StmtNode | return | 0x7d461c | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d461c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7d4620 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d4620 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x7a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d4624 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | return | 0x7d4630 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d4630 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | return | 0x7d463c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d463c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | return | 0x7d4648 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d4648 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | return | 0x7d4654 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d4654 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d4568 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7d4568 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x7d4568 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 3 | 0x7d456c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7d456c | if ((unique, 0x31600, 1)) goto (ram, 0x7d4620, 1) |  | (ram, 0x7d4620, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7d4574 | (unique, 0x2400, 1) = int_sless((unique, 0x4b100, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x7d4574 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4634, 1) |  | (ram, 0x7d4634, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x7d4578 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x7d4578 | (register, 0x4058, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4058, 8) | (unique, 0x4b100, 1) | inferred |
| 9 | 0x7d4578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x7a, 8) | inferred |
| 10 | 0x7d457c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x7d4580 | (unique, 0x10000036, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7d4580 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000036, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7d4588 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x7d458c | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4b100, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4b100, 1) | inferred |
| 15 | 0x7d458c | if ((unique, 0x2400, 1)) goto (ram, 0x7d4608, 1) |  | (ram, 0x7d4608, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x7d4590 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7d4590 | (register, 0x4080, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (register, 0x4080, 8) | (unique, 0x10000046, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 18 | 0x7d4594 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 19 | 0x7d4594 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x7d4594 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7d4594 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7d4598 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x7d459c | (unique, 0x23700, 8) = ptrsub((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7d45a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4080, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x10, 8) | inferred |
| 25 | 0x7d45a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4080, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0xc, 8) | inferred |
| 26 | 0x7d45a8 | (unique, 0x100000de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000de, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x7d45ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 28 | 0x7d45ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x7d45ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x7d45ac | (register, 0x4088, 8) = phi((unique, 0x100000de, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x100000de, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x7d45ac | (unique, 0x100000e6, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100000e6, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7d45ac | (unique, 0x1000007e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7d45ac | (unique, 0x1a2300, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7d45ac | (unique, 0xef00, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e6, 8) | inferred |
| 35 | 0x7d45b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 36 | 0x7d45b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x7d45b0 | (unique, 0x1a2300, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 38 | 0x7d45b4 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x7d45b8 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x7d45bc | (register, 0x50e0, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 41 | 0x7d45c0 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 42 | 0x7d45c0 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 43 | 0x7d45c4 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 44 | 0x7d45c8 | if ((register, 0x100, 1)) goto (ram, 0x7d4640, 1) |  | (ram, 0x7d4640, 1), (register, 0x100, 1) | inferred |
| 45 | 0x7d45cc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 46 | 0x7d45d0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 47 | 0x7d45d4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 48 | 0x7d45d8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 49 | 0x7d45d8 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x7d45dc | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 51 | 0x7d45dc | (register, 0x50e0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x7d45e0 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x7d45e4 | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x7d45e8 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x7d45ec | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x7d45ec | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x7d45f0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 58 | 0x7d45f4 | if ((register, 0x100, 1)) goto (ram, 0x7d464c, 1) |  | (ram, 0x7d464c, 1), (register, 0x100, 1) | inferred |
| 59 | 0x7d45f8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 60 | 0x7d4600 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7d4604 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 62 | 0x7d4604 | if ((unique, 0x2400, 1)) goto (ram, 0x7d45ac, 1) |  | (ram, 0x7d45ac, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x7d4608 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 64 | 0x7d4614 | (unique, 0x2400, 1) = int_slessequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x7d4614 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4588, 1) |  | (ram, 0x7d4588, 1), (unique, 0x2400, 1) | inferred |
| 66 | 0x7d461c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x7d461c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x7d4620 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x7d4620 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x7a, 8) | inferred |
| 70 | 0x7d4624 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x7d4630 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x7d4630 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 73 | 0x7d463c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x7d463c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x7d4648 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x7d4648 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x7d4654 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x7d4654 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4568\n0x7d456c"]
    BB1["Block 1\n0x7d4620\n0x7d4630"]
    BB2["Block 2\n0x7d4570\n0x7d4574"]
    BB3["Block 3\n0x7d4634\n0x7d463c"]
    BB4["Block 4\n0x7d4578\n0x7d4584"]
    BB5["Block 5\n0x7d4588\n0x7d458c"]
    BB6["Block 6\n0x7d4590\n0x7d45a8"]
    BB7["Block 7\n0x7d45ac\n0x7d45c8"]
    BB8["Block 8\n0x7d4640\n0x7d4648"]
    BB9["Block 9\n0x7d45cc\n0x7d45f4"]
    BB10["Block 10\n0x7d464c\n0x7d4654"]
    BB11["Block 11\n0x7d45f8\n0x7d4604"]
    BB12["Block 12\n0x7d4608\n0x7d4614"]
    BB13["Block 13\n0x7d4618\n0x7d461c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB5
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d4568 | 0x7d456c | 0 | 2 |
| 1 | 0x7d4620 | 0x7d4630 | 1 | 0 |
| 2 | 0x7d4570 | 0x7d4574 | 1 | 2 |
| 3 | 0x7d4634 | 0x7d463c | 1 | 0 |
| 4 | 0x7d4578 | 0x7d4584 | 1 | 1 |
| 5 | 0x7d4588 | 0x7d458c | 2 | 2 |
| 6 | 0x7d4590 | 0x7d45a8 | 1 | 1 |
| 7 | 0x7d45ac | 0x7d45c8 | 2 | 2 |
| 8 | 0x7d4640 | 0x7d4648 | 1 | 0 |
| 9 | 0x7d45cc | 0x7d45f4 | 1 | 2 |
| 10 | 0x7d464c | 0x7d4654 | 1 | 0 |
| 11 | 0x7d45f8 | 0x7d4604 | 1 | 2 |
| 12 | 0x7d4608 | 0x7d4614 | 2 | 2 |
| 13 | 0x7d4618 | 0x7d461c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4568\n0x7d456f"]
    BB1["Block 1\n0x7d4570\n0x7d4577"]
    BB2["Block 2\n0x7d4578\n0x7d4587"]
    BB3["Block 3\n0x7d4588\n0x7d458f"]
    BB4["Block 4\n0x7d4590\n0x7d45ab"]
    BB5["Block 5\n0x7d45ac\n0x7d45cb"]
    BB6["Block 6\n0x7d45cc\n0x7d45f7"]
    BB7["Block 7\n0x7d45f8\n0x7d4607"]
    BB8["Block 8\n0x7d4608\n0x7d4617"]
    BB9["Block 9\n0x7d4618\n0x7d461f"]
    BB10["Block 10\n0x7d4620\n0x7d4633"]
    BB11["Block 11\n0x7d4634\n0x7d463f"]
    BB12["Block 12\n0x7d4640\n0x7d464b"]
    BB13["Block 13\n0x7d464c\n0x7d4657"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d4568 | 0x7d456f | 2 |
| 1 | 0x7d4570 | 0x7d4577 | 2 |
| 2 | 0x7d4578 | 0x7d4587 | 4 |
| 3 | 0x7d4588 | 0x7d458f | 2 |
| 4 | 0x7d4590 | 0x7d45ab | 7 |
| 5 | 0x7d45ac | 0x7d45cb | 8 |
| 6 | 0x7d45cc | 0x7d45f7 | 11 |
| 7 | 0x7d45f8 | 0x7d4607 | 4 |
| 8 | 0x7d4608 | 0x7d4617 | 4 |
| 9 | 0x7d4618 | 0x7d461f | 2 |
| 10 | 0x7d4620 | 0x7d4633 | 5 |
| 11 | 0x7d4634 | 0x7d463f | 3 |
| 12 | 0x7d4640 | 0x7d464b | 3 |
| 13 | 0x7d464c | 0x7d4657 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTestOcc | CActiveOccluder * |
| parameter | pHideOcc | CActiveOccluder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OccluderHidesBehind["OccluderHidesBehind"]
    ProcessBeforeRendering_caller["ProcessBeforeRendering"]
    ProcessBeforeRendering_caller --> OccluderHidesBehind
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBeforeRendering` | `COcclusion` | `0x7d3290` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886658` | — | — | INDIRECTION | No | Yes |
| `0x90a958` | — | — | DATA | No | Yes |
| `0x7d36d0` | COcclusion::ProcessBeforeRendering | COcclusion | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `COcclusion`

```mermaid
classDiagram
    class COcclusion {
        undefined ?
        AddOne()
        Init()
        IsPositionOccluded()
        ProcessBeforeRendering()
        Init()
    }
    note "No inheritance relations found"
```

