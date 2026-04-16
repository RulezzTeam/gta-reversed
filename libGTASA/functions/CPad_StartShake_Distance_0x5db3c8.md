# Function: `StartShake_Distance`

> **Qualified Name:** `CPad::StartShake_Distance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db3c8` |
| **Signature** | `void StartShake_Distance(CPad * this, Int16 Duration, UInt8 Frequency, float X, float Y, float Z)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x5db3c8` .. `0x5db463` |

## Function Metadata

**Comment:**

Pad.cpp:840
DWARF DIE: a0c323
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StartShake_Distance(CPad * this, Int16 Duration, UInt8 Frequency, float X, float Y, float Z)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5db3c8
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void StartShake_Distance(CPad * this, Int16 Duration, UInt8 Frequency, float X, float Y, float Z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPad * | CPad
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:840
   DWARF DIE: a0c323
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StartShake_Distance(CPad * this, Int16 Duration, UInt8 Frequency,
   float X, float Y, float Z) */

void __thiscall
CPad::StartShake_Distance(CPad *this,Int16 Duration,UInt8 Frequency,float X,float Y,float Z)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float Distance@[???]
                       Begin: inline int32 Get(MobileSetting setting) */
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if ((MobileSettings::settings[0x1d].value != 0) && (!CCutsceneMgr::ms_running)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar2 = (pCVar1->m_translate).super_RwV3d.x - X;
    fVar3 = (pCVar1->m_translate).super_RwV3d.y - Y;
    fVar4 = (pCVar1->m_translate).super_RwV3d.z - Z;
    if (SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4) < 70.0) {
      if (Frequency == '\0') {
        this->ShakeDur = 0;
        this->ShakeFreq = '\0';
        return;
      }
      if (this->ShakeDur < Duration) {
        this->ShakeDur = Duration;
        this->ShakeFreq = Frequency;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db3d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9befd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5db3d4` | **CBRANCH** | `` | `(ram, 0x5db454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5db3e4` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xca8925, 1)` | Boolean NOT (logical negation) |
| 3 | `0x5db3e4` | **CBRANCH** | `` | `(ram, 0x5db454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5db3f4` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5db3f4` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5db3f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5db3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5db3fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5db400` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5db400` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000df, 8), (unique, 0x100000e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5db400` | **COPY** | `(unique, 0x100000df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x5db400` | **COPY** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000ef, 8)` | Direct copy/assignment of a value |
| 13 | `0x5db400` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x5db404` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 15 | `0x5db404` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x5db404` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5db404` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5db404` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5db404` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5db404` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5db404` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5db40c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 23 | `0x5db410` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5db410` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5db410` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5db410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5db414` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 28 | `0x5db418` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x5db41c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x5db41c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x5db424` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 32 | `0x5db428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x5db428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x5db42c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 35 | `0x5db430` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x428c0000, 4)` | Floating-point less-than |
| 36 | `0x5db434` | **CBRANCH** | `` | `(ram, 0x5db454, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5db43c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x5db43c` | **CBRANCH** | `` | `(ram, 0x5db458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5db440` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x5db440` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10e, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5db448` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4008, 2)` | Signed integer less-than (<) |
| 42 | `0x5db448` | **CBRANCH** | `` | `(ram, 0x5db454, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5db44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 44 | `0x5db44c` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5db44c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5db44c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5db44c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10e, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5db450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 49 | `0x5db450` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5db450` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5db450` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5db450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x112, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5db454` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x5db454` | **COPY** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4)` | Direct copy/assignment of a value |
| 55 | `0x5db454` | **MULTIEQUAL** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5db454` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 57 | `0x5db454` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5db454` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 59 | `0x5db454` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5db458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x5db458` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5db458` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5db458` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5db458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10e, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5db45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x5db45c` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5db45c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5db45c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5db45c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x112, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5db460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x5db460` | **COPY** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4)` | Direct copy/assignment of a value |
| 72 | `0x5db460` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 73 | `0x5db460` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 181 | 307 | 126 |
| pCVar1 | (unique, 0x100000df, 8) | ? | — | 181 | 317 | 136 |
| pCVar1 | (unique, 0x100000e7, 8) | ? | — | 181 | 318 | 137 |
| this | (register, 0x4000, 8) | ? | — | 298 | 302 | 4 |
| fVar3 | (register, 0x5020, 4) | ? | — | 73 | 78 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 62 | 83 | 21 |
| fVar4 | (register, 0x5040, 4) | ? | — | 91 | 96 | 5 |
| Duration | (register, 0x4008, 2) | ? | — | 137 | 141 | 4 |
| X | (register, 0x5000, 4) | ? | — | 62 | 62 | 0 |
| Frequency | (register, 0x4010, 1) | ? | — | 119 | 144 | 25 |
| Z | (register, 0x5040, 4) | ? | — | 91 | 91 | 0 |
| Y | (register, 0x5020, 4) | ? | — | 73 | 73 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| Duration | typedef Int16 sword | 1 |
| X | float | 1 |
| Frequency | typedef UInt8 uchar | 1 |
| Z | float | 1 |
| Y | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5db400 | PTRSUB@0x5db404, PTRSUB@0x5db404, PTRSUB@0x5db410 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5db3c8 | — |
| block_1 | BlockNode | B1 | 0x5db3d8 | — |
| block_2 | BlockNode | B2 | 0x5db3e8 | — |
| block_3 | BlockNode | B3 | 0x5db400 | — |
| block_4 | BlockNode | B4 | 0x5db400 | — |
| block_5 | BlockNode | B5 | 0x5db438 | — |
| block_6 | BlockNode | B6 | 0x5db458 | — |
| block_7 | BlockNode | B7 | 0x5db440 | — |
| block_8 | BlockNode | B8 | 0x5db44c | — |
| block_9 | BlockNode | B9 | 0x5db454 | — |
| stmt_0 | StmtNode | assignment | 0x5db3d4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9befd0, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5db3d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x5db454, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5db3e4 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0xca8925, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5db3e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5db454, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5db3f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5db3f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 8) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5db3f4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5db3f8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5db3fc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5db400 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5db400 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000df, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5db400 | 11 |
| expr_23 | ExprNode | (unique, 0x100000df, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5db400 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5db400 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5db404 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5db404 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5db404 | 16 |
| expr_33 | ExprNode | (unique, 0x10000077, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5db404 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5db404 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5db404 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5db404 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5db404 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a7, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5db40c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | load | 0x5db410 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5db410 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5db410 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5db410 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5db414 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5db418 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5db41c | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5db41c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5db424 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5db428 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5db428 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5db42c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5db430 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x428c0000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5db434 | 36 |
| expr_73 | ExprNode | None (ram, 0x5db454, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5db43c | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5db43c | 38 |
| expr_77 | ExprNode | None (ram, 0x5db458, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x5db440 | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5db440 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5db448 | 41 |
| expr_83 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4008, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x5db448 | 42 |
| expr_85 | ExprNode | None (ram, 0x5db454, 1), (unique, 0x2200, 1) | — | — |
| stmt_86 | StmtNode | store | 0x5db44c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5db44c | 44 |
| expr_89 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x8d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5db44c | 45 |
| expr_91 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x8d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5db44c | 46 |
| expr_93 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5db44c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10e, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5db450 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5db450 | 49 |
| expr_99 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x90, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5db450 | 50 |
| expr_101 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x90, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5db450 | 51 |
| expr_103 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5db450 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x112, 8) | — | — |
| stmt_106 | StmtNode | return | 0x5db454 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5db454 | 54 |
| expr_109 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5db454 | 55 |
| expr_111 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4)... | — | — |
| stmt_112 | StmtNode | assignment | 0x5db454 | 56 |
| expr_113 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5db454 | 57 |
| expr_115 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_116 | StmtNode | assignment | 0x5db454 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5db454 | 59 |
| expr_119 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_120 | StmtNode | store | 0x5db458 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x5db458 | 61 |
| expr_123 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x96, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5db458 | 62 |
| expr_125 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x96, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5db458 | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x96, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5db458 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10e, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5db45c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5db45c | 66 |
| expr_133 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x9a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5db45c | 67 |
| expr_135 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x9a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5db45c | 68 |
| expr_137 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5db45c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x112, 8) | — | — |
| stmt_140 | StmtNode | return | 0x5db460 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5db460 | 71 |
| expr_143 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5db460 | 72 |
| expr_145 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5db460 | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5db3d4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9befd0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9befd0, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5db3d4 | if ((unique, 0x31500, 1)) goto (ram, 0x5db454, 1) |  | (ram, 0x5db454, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5db3e4 | (unique, 0x31300, 1) = bool_negate((ram, 0xca8925, 1)) | (unique, 0x31300, 1) | (ram, 0xca8925, 1) | inferred |
| 3 | 0x5db3e4 | if ((unique, 0x31300, 1)) goto (ram, 0x5db454, 1) |  | (ram, 0x5db454, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5db3f4 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 5 | 0x5db3f4 | (unique, 0x1000001f, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5db3f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5db3f8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 8 | 0x5db3fc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5db400 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5db400 | (unique, 0x3b500, 8) = phi((unique, 0x100000df, 8), (unique, 0x100000e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000df, 8), (unique, 0x100000e7, 8) | inferred |
| 11 | 0x5db400 | (unique, 0x100000df, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000df, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x5db400 | (unique, 0x100000e7, 8) = copy((unique, 0x100000ef, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000ef, 8) | inferred |
| 13 | 0x5db400 | (unique, 0x100000ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ef, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x5db404 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 15 | 0x5db404 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x5db404 | (unique, 0x10000077, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5db404 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5db404 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5db404 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5db404 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5db404 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a7, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5db40c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x5db410 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5db410 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5db410 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5db410 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5db414 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x5db418 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x5db41c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x5db41c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x5db424 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x5db428 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x5db428 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x5db42c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x5db430 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x428c0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x428c0000, 4) | inferred |
| 36 | 0x5db434 | if ((register, 0x100, 1)) goto (ram, 0x5db454, 1) |  | (ram, 0x5db454, 1), (register, 0x100, 1) | inferred |
| 37 | 0x5db43c | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 38 | 0x5db43c | if ((unique, 0x31500, 1)) goto (ram, 0x5db458, 1) |  | (ram, 0x5db458, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x5db440 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x5db440 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10e, 8) | inferred |
| 41 | 0x5db448 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4008, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4008, 2) | inferred |
| 42 | 0x5db448 | if ((unique, 0x2200, 1)) goto (ram, 0x5db454, 1) |  | (ram, 0x5db454, 1), (unique, 0x2200, 1) | inferred |
| 43 | 0x5db44c | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 44 | 0x5db44c | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x8d, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x8d, 4) | inferred |
| 45 | 0x5db44c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x8d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x8d, 4) | inferred |
| 46 | 0x5db44c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8d, 4) | inferred |
| 47 | 0x5db44c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10e, 8) | inferred |
| 48 | 0x5db450 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 49 | 0x5db450 | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x90, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x90, 4) | inferred |
| 50 | 0x5db450 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x90, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x90, 4) | inferred |
| 51 | 0x5db450 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x90, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x90, 4) | inferred |
| 52 | 0x5db450 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x112, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x112, 8) | inferred |
| 53 | 0x5db454 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x5db454 | (ram, 0x9befd0, 4) = copy((ram, 0x9befd0, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4) | inferred |
| 55 | 0x5db454 | (ram, 0x9befd0, 4) = phi((ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0... | inferred |
| 56 | 0x5db454 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 57 | 0x5db454 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 58 | 0x5db454 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 59 | 0x5db454 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 60 | 0x5db458 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 61 | 0x5db458 | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x96, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x96, 4) | inferred |
| 62 | 0x5db458 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x96, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x96, 4) | inferred |
| 63 | 0x5db458 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x96, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x96, 4) | inferred |
| 64 | 0x5db458 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10e, 8) | inferred |
| 65 | 0x5db45c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 66 | 0x5db45c | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x9a, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x9a, 4) | inferred |
| 67 | 0x5db45c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x9a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x9a, 4) | inferred |
| 68 | 0x5db45c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9a, 4) | inferred |
| 69 | 0x5db45c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x112, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x112, 8) | inferred |
| 70 | 0x5db460 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x5db460 | (ram, 0x9befd0, 4) = copy((ram, 0x9befd0, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4) | inferred |
| 72 | 0x5db460 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 73 | 0x5db460 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5db3c8\n0x5db3d4"]
    BB1["Block 1\n0x5db3d8\n0x5db3e4"]
    BB2["Block 2\n0x5db3e8\n0x5db400"]
    BB3["Block 3\n0x5db400\n0x5db400"]
    BB4["Block 4\n0x5db400\n0x5db434"]
    BB5["Block 5\n0x5db438\n0x5db43c"]
    BB6["Block 6\n0x5db458\n0x5db460"]
    BB7["Block 7\n0x5db440\n0x5db448"]
    BB8["Block 8\n0x5db44c\n0x5db450"]
    BB9["Block 9\n0x5db454\n0x5db454"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db3c8 | 0x5db3d4 | 0 | 2 |
| 1 | 0x5db3d8 | 0x5db3e4 | 1 | 2 |
| 2 | 0x5db3e8 | 0x5db400 | 1 | 2 |
| 3 | 0x5db400 | 0x5db400 | 1 | 1 |
| 4 | 0x5db400 | 0x5db434 | 2 | 2 |
| 5 | 0x5db438 | 0x5db43c | 1 | 2 |
| 6 | 0x5db458 | 0x5db460 | 1 | 0 |
| 7 | 0x5db440 | 0x5db448 | 1 | 2 |
| 8 | 0x5db44c | 0x5db450 | 1 | 1 |
| 9 | 0x5db454 | 0x5db454 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5db3c8\n0x5db3d7"]
    BB1["Block 1\n0x5db3d8\n0x5db3e7"]
    BB2["Block 2\n0x5db3e8\n0x5db437"]
    BB3["Block 3\n0x5db438\n0x5db43f"]
    BB4["Block 4\n0x5db440\n0x5db44b"]
    BB5["Block 5\n0x5db44c\n0x5db453"]
    BB6["Block 6\n0x5db454\n0x5db457"]
    BB7["Block 7\n0x5db458\n0x5db463"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5db3c8 | 0x5db3d7 | 4 |
| 1 | 0x5db3d8 | 0x5db3e7 | 4 |
| 2 | 0x5db3e8 | 0x5db437 | 20 |
| 3 | 0x5db438 | 0x5db43f | 2 |
| 4 | 0x5db440 | 0x5db44b | 3 |
| 5 | 0x5db44c | 0x5db453 | 2 |
| 6 | 0x5db454 | 0x5db457 | 1 |
| 7 | 0x5db458 | 0x5db463 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | Duration | typedef Int16 sword |
| parameter | X | float |
| parameter | Frequency | typedef UInt8 uchar |
| parameter | Z | float |
| parameter | Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartShake_Distance["StartShake_Distance"]
    StartShake_Distance_caller["StartShake_Distance"]
    StartShake_Distance_caller --> StartShake_Distance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartShake_Distance` | `CPad` | `0x32d880` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947cf0` | — | — | DATA | No | Yes |
| `0x32d88c` | CPad::StartShake_Distance | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878a28` | — | — | INDIRECTION | No | Yes |
| `0x8d0960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPad::StartShake_Distance | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

