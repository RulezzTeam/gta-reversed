# Function: `SetRecordingToPointClosestToCoors`

> **Qualified Name:** `CVehicleRecording::SetRecordingToPointClosestToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eadfc` |
| **Signature** | `void SetRecordingToPointClosestToCoors(Int32 C, CVector Coors)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4eadfc` .. `0x4eae7b` |

## Function Metadata

**Comment:**

record.cpp:429
DWARF DIE: 5c9a85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eadfc
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void SetRecordingToPointClosestToCoors(Int32 C, CVector Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 * TYPE: UInt8 * | UInt8
 */

/* record.cpp:429
   DWARF DIE: 5c9a85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicleRecording::SetRecordingToPointClosestToCoors(Int32 C,CVector Coors)

{
  int iVar1;
  UInt8 *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float NearestDist@[???]
                       Unresolved local var: Int32 IndexInRecording@[???] */
  if (0 < PlaybackBufferSize[C]) {
    fVar3 = 999999.9;
    pUVar2 = pPlaybackBuffer[C];
    iVar1 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehicleStateEachFrame * pVehState@[???]
                       Unresolved local var: float Distance@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar5 = Coors.super_RwV3d.y - *(float *)(pUVar2 + (long)iVar1 + 0x18);
      fVar4 = Coors.super_RwV3d.x - *(float *)(pUVar2 + (long)iVar1 + 0x14);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar6 = Coors.super_RwV3d.z - *(float *)(pUVar2 + (long)iVar1 + 0x1c);
      fVar4 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
      if (fVar4 < fVar3) {
        PlaybackIndex[C] = iVar1;
        fVar3 = fVar4;
      }
      iVar1 = iVar1 + 0x20;
    } while (iVar1 < PlaybackBufferSize[C]);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eadfc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4eadfc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4eadfc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4eae04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4eae04` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x4eae04` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4eae04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4eae0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 8 | `0x4eae0c` | **CBRANCH** | `` | `(ram, 0x4eae78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4eae1c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4eae1c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4eae20` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 12 | `0x4eae28` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x4eae28` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4eae28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4eae30` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x4eae34` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4eae34` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4eae34` | **INT_SEXT** | `(unique, 0x10000068, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4eae34` | **INT_SEXT** | `(unique, 0x10000070, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4eae34` | **INT_SEXT** | `(unique, 0x10000078, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4eae38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (unique, 0x10000050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4eae38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 23 | `0x4eae38` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (unique, 0x10000058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4eae38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 25 | `0x4eae38` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000068, 8), (const, 0x14, 8)` | Integer addition |
| 26 | `0x4eae38` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000070, 8), (const, 0x18, 8)` | Integer addition |
| 27 | `0x4eae38` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 28 | `0x4eae38` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 29 | `0x4eae3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (unique, 0x10000060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4eae3c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 31 | `0x4eae3c` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000078, 8), (const, 0x1c, 8)` | Integer addition |
| 32 | `0x4eae3c` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x4eae40` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 34 | `0x4eae44` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 35 | `0x4eae48` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 36 | `0x4eae4c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 37 | `0x4eae50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 38 | `0x4eae50` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x4eae54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 40 | `0x4eae54` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x4eae58` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 42 | `0x4eae5c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 43 | `0x4eae60` | **CBRANCH** | `` | `(ram, 0x4eae6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4eae60` | **COPY** | `(unique, 0x10000080, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 45 | `0x4eae68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 46 | `0x4eae68` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4eae68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4eae68` | **COPY** | `(unique, 0x10000084, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 49 | `0x4eae6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x20, 4)` | Integer addition |
| 50 | `0x4eae6c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4eae74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 52 | `0x4eae74` | **CBRANCH** | `` | `(ram, 0x4eae34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4eae78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| C | (register, 0x4000, 4) | ? | — | 3 | 325 | 322 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 70 | 80 | 10 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 85 | 92 | 7 |
| fVar3 | (unique, 0x10000080, 4) | ? | — | 296 | 326 | 30 |
| fVar3 | (unique, 0x10000084, 4) | ? | — | 296 | 327 | 31 |
| fVar3 | (register, 0x5060, 4) | ? | — | 295 | 326 | 31 |
| fVar3 | (register, 0x5060, 4) | ? | — | 27 | 295 | 268 |
| fVar3 | (register, 0x5060, 4) | ? | — | 295 | 296 | 1 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 143 | 146 | 3 |
| fVar4 | (register, 0x5080, 4) | ? | — | 75 | 90 | 15 |
| fVar4 | (register, 0x5080, 4) | ? | — | 94 | 327 | 233 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 125 | 300 | 175 |
| iVar1 | (register, 0x4048, 4) | ? | — | 121 | 323 | 202 |
| iVar1 | (register, 0x4048, 4) | ? | — | 299 | 300 | 1 |
| pUVar2 | (register, 0x4058, 8) | ? | — | 37 | 64 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| C | typedef Int32 sdword | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5060, 4) | 0x4eae34 | FLOAT_LESS@0x4eae5c, COPY@0x4eae60 |
| fVar3 | (register, 0x5060, 4) | 0x4eae6c | MULTIEQUAL@0x4eae34 |
| iVar1 | (register, 0x4048, 4) | 0x4eae34 | INT_SEXT@0x4eae34, INT_SEXT@0x4eae34, INT_SEXT@0x4eae34, STORE@0x4eae68, INT_ADD@0x4eae6c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 44

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eadfc | — |
| block_1 | BlockNode | B1 | 0x4eae10 | — |
| block_2 | BlockNode | B2 | 0x4eae34 | — |
| block_3 | BlockNode | B3 | 0x4eae64 | — |
| block_4 | BlockNode | B4 | 0x4eae6c | — |
| block_5 | BlockNode | B5 | 0x4eae78 | — |
| stmt_0 | StmtNode | assignment | 0x4eadfc | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eadfc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4eadfc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4eae04 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4eae04 | 4 |
| expr_9 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4eae04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xa97620, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eae04 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_14 | StmtNode | assignment | 0x4eae0c | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4eae0c | 8 |
| expr_17 | ExprNode | None (ram, 0x4eae78, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4eae1c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4eae1c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4eae20 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (const, 0x497423fe, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4eae28 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4eae28 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xa97560, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4eae28 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x4eae30 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eae34 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4eae34 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4eae34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4eae34 | 19 |
| expr_39 | ExprNode | (unique, 0x10000070, 8) (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4eae34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000078, 8) (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4eae38 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (unique, 0x10000050, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x4eae38 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4eae38 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (unique, 0x10000058, 8), (const,... | — | — |
| stmt_48 | StmtNode | load | 0x4eae38 | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4eae38 | 25 |
| expr_51 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000068, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4eae38 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000070, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4eae38 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4eae38 | 28 |
| expr_57 | ExprNode | (unique, 0x10000090, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4eae3c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (unique, 0x10000060, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x4eae3c | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4eae3c | 31 |
| expr_63 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000078, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4eae3c | 32 |
| expr_65 | ExprNode | (unique, 0x10000098, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4eae40 | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4eae44 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4eae48 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4eae4c | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4eae50 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4eae50 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4eae54 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4eae54 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4eae58 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4eae5c | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4eae60 | 43 |
| expr_87 | ExprNode | None (ram, 0x4eae6c, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4eae60 | 44 |
| expr_89 | ExprNode | (unique, 0x10000080, 4) (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | store | 0x4eae68 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4eae68 | 46 |
| expr_93 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4eae68 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x4eae68 | 48 |
| expr_97 | ExprNode | (unique, 0x10000084, 4) (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4eae6c | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x20, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4eae6c | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (unique, 0x10000080, 4), (unique, 0x10000084, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4eae74 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4eae74 | 52 |
| expr_105 | ExprNode | None (ram, 0x4eae34, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | return | 0x4eae78 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eadfc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4eadfc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4eadfc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4eae04 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x4eae04 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x4eae04 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 6 | 0x4eae04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4eae0c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49a00, 4) | inferred |
| 8 | 0x4eae0c | if ((unique, 0x2400, 1)) goto (ram, 0x4eae78, 1) |  | (ram, 0x4eae78, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x4eae1c | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x4eae1c | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x4eae20 | (register, 0x5060, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5060, 4) | (const, 0x497423fe, 4) | inferred |
| 12 | 0x4eae28 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x4eae28 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 14 | 0x4eae28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4eae30 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x4eae34 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x4eae34 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x4eae34 | (unique, 0x10000068, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000068, 8) | (register, 0x4048, 4) | inferred |
| 19 | 0x4eae34 | (unique, 0x10000070, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000070, 8) | (register, 0x4048, 4) | inferred |
| 20 | 0x4eae34 | (unique, 0x10000078, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000078, 8) | (register, 0x4048, 4) | inferred |
| 21 | 0x4eae38 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000050, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (unique, 0x10000050, 8), (const, 0x1, 8) | inferred |
| 22 | 0x4eae38 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 23 | 0x4eae38 | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000058, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (unique, 0x10000058, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4eae38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 25 | 0x4eae38 | (unique, 0x10000050, 8) = (unique, 0x10000068, 8) + (const, 0x14, 8) | (unique, 0x10000050, 8) | (unique, 0x10000068, 8), (const, 0x14, 8) | exact |
| 26 | 0x4eae38 | (unique, 0x10000058, 8) = (unique, 0x10000070, 8) + (const, 0x18, 8) | (unique, 0x10000058, 8) | (unique, 0x10000070, 8), (const, 0x18, 8) | exact |
| 27 | 0x4eae38 | (unique, 0x10000088, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000088, 8) | (unique, 0xef00, 8) | inferred |
| 28 | 0x4eae38 | (unique, 0x10000090, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000090, 8) | (unique, 0x1a2300, 8) | inferred |
| 29 | 0x4eae3c | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000060, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (unique, 0x10000060, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4eae3c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 31 | 0x4eae3c | (unique, 0x10000060, 8) = (unique, 0x10000078, 8) + (const, 0x1c, 8) | (unique, 0x10000060, 8) | (unique, 0x10000078, 8), (const, 0x1c, 8) | exact |
| 32 | 0x4eae3c | (unique, 0x10000098, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000098, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x4eae40 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 34 | 0x4eae44 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 35 | 0x4eae48 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x4eae4c | (register, 0x50c0, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 37 | 0x4eae50 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x4eae50 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x4eae54 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 40 | 0x4eae54 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x4eae58 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 42 | 0x4eae5c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x4eae60 | if ((register, 0x100, 1)) goto (ram, 0x4eae6c, 1) |  | (ram, 0x4eae6c, 1), (register, 0x100, 1) | inferred |
| 44 | 0x4eae60 | (unique, 0x10000080, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000080, 4) | (register, 0x5060, 4) | inferred |
| 45 | 0x4eae68 | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 46 | 0x4eae68 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 47 | 0x4eae68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4eae68 | (unique, 0x10000084, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000084, 4) | (register, 0x5080, 4) | inferred |
| 49 | 0x4eae6c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x20, 4) | exact |
| 50 | 0x4eae6c | (register, 0x5060, 4) = phi((unique, 0x10000080, 4), (unique, 0x10000084, 4)) | (register, 0x5060, 4) | (unique, 0x10000080, 4), (unique, 0x10000084, 4) | inferred |
| 51 | 0x4eae74 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x49a00, 4) | inferred |
| 52 | 0x4eae74 | if ((unique, 0x2400, 1)) goto (ram, 0x4eae34, 1) |  | (ram, 0x4eae34, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x4eae78 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4eadfc\n0x4eae0c"]
    BB1["Block 1\n0x4eae10\n0x4eae30"]
    BB2["Block 2\n0x4eae34\n0x4eae60"]
    BB3["Block 3\n0x4eae64\n0x4eae68"]
    BB4["Block 4\n0x4eae6c\n0x4eae74"]
    BB5["Block 5\n0x4eae78\n0x4eae78"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eadfc | 0x4eae0c | 0 | 2 |
| 1 | 0x4eae10 | 0x4eae30 | 1 | 1 |
| 2 | 0x4eae34 | 0x4eae60 | 2 | 2 |
| 3 | 0x4eae64 | 0x4eae68 | 1 | 1 |
| 4 | 0x4eae6c | 0x4eae74 | 2 | 2 |
| 5 | 0x4eae78 | 0x4eae78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4eadfc\n0x4eae0f"]
    BB1["Block 1\n0x4eae10\n0x4eae33"]
    BB2["Block 2\n0x4eae34\n0x4eae63"]
    BB3["Block 3\n0x4eae64\n0x4eae6b"]
    BB4["Block 4\n0x4eae6c\n0x4eae77"]
    BB5["Block 5\n0x4eae78\n0x4eae7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4eadfc | 0x4eae0f | 5 |
| 1 | 0x4eae10 | 0x4eae33 | 9 |
| 2 | 0x4eae34 | 0x4eae63 | 12 |
| 3 | 0x4eae64 | 0x4eae6b | 2 |
| 4 | 0x4eae6c | 0x4eae77 | 3 |
| 5 | 0x4eae78 | 0x4eae7b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | C | typedef Int32 sdword |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8726e0` | — | — | INDIRECTION | No | Yes |
| `0x8b7d30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CVehicleRecording::SetRecordingToPointClosestToCoors | CVehicleRecording | DATA | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

