# Function: `ComputeAttractHeading`

> **Qualified Name:** `CPedAttractor::ComputeAttractHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a008c` |
| **Signature** | `void ComputeAttractHeading(CPedAttractor * this, int iSlot, float * fAttractHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6a008c` .. `0x6a0113` |

## Function Metadata

**Comment:**

PedAttractor.cpp:249
DWARF DIE: d6742b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAttractHeading(CPedAttractor * this, int iSlot, float * fAttractHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a008c
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: void ComputeAttractHeading(CPedAttractor * this, int iSlot, float * fAttractHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:249
   DWARF DIE: d6742b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAttractHeading(CPedAttractor * this, int iSlot, float *
   fAttractHeading) */

void __thiscall
CPedAttractor::ComputeAttractHeading(CPedAttractor *this,int iSlot,float *fAttractHeading)

{
  int iVar1;
  float fVar2;
  
  if (this->m_pEffect != (C2dEffect *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vDir@[???] */
    if (iSlot == 0) {
      fVar2 = CGeneral::GetRadianAngleBetweenPoints
                        ((this->m_vUseDir).super_RwV3d.x,(this->m_vUseDir).super_RwV3d.y,0.0,0.0);
    }
    else {
      fVar2 = CGeneral::GetRadianAngleBetweenPoints
                        ((this->m_vQueueDir).super_RwV3d.x,(this->m_vQueueDir).super_RwV3d.y,0.0,0.0
                        );
      *fAttractHeading = fVar2;
                    /* Begin: inline float ComputeDeltaHeading(CPedAttractor * this) */
      fVar2 = this->m_fDeltaHeading;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar1 = rand();
      fVar2 = *fAttractHeading + ((fVar2 + fVar2) * (float)iVar1 * 4.656613e-10 - fVar2);
    }
    *fAttractHeading = fVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a00a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6a00a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a00a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6a00a8` | **CBRANCH** | `` | `(ram, 0x6a0104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6a00ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x6a00ac` | **CBRANCH** | `` | `(ram, 0x6a00f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a00b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 7 | `0x6a00b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x6a00b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a00b0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a00b0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a00b0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a00b0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a00b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000074, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a00bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 15 | `0x6a00c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x6a00c4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6a00c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a00c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 19 | `0x6a00d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 20 | `0x6a00d8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 21 | `0x6a00dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 22 | `0x6a00e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 23 | `0x6a00e4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 24 | `0x6a00e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 25 | `0x6a00e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 26 | `0x6a00ec` | **BRANCH** | `` | `(ram, 0x6a0100, 1)` | Unconditional jump to target address |
| 27 | `0x6a00f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 28 | `0x6a00f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x6a00f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a00f0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a00f0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a00f0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a00f0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a00f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000008c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a00fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 36 | `0x6a0100` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x6a0100` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6a0110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fAttractHeading | (register, 0x4010, 8) | ? | — | 56 | 106 | 50 |
| fVar2 | (register, 0x5000, 4) | ? | — | 106 | 228 | 122 |
| fVar2 | (register, 0x5000, 4) | ? | — | 99 | 228 | 129 |
| fVar2 | (register, 0x5000, 4) | ? | — | 152 | 228 | 76 |
| fVar2 | (register, 0x5000, 4) | ? | — | 54 | 56 | 2 |
| fVar2 | (register, 0x5100, 4) | ? | — | 58 | 94 | 36 |
| iSlot | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 78 | 14 |
| this | (register, 0x4000, 8) | ? | — | 380 | 388 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAttractHeading | float * | 1 |
| iSlot | int | 1 |
| this | CPedAttractor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x6a0100 | STORE@0x6a0100 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a008c | — |
| block_1 | BlockNode | B1 | 0x6a00ac | — |
| block_2 | BlockNode | B2 | 0x6a00f0 | — |
| block_3 | BlockNode | B3 | 0x6a00b0 | — |
| block_4 | BlockNode | B4 | 0x6a0100 | — |
| block_5 | BlockNode | B5 | 0x6a0104 | — |
| stmt_0 | StmtNode | load | 0x6a00a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a00a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a00a8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6a00a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6a0104, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a00ac | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6a00ac | 5 |
| expr_11 | ExprNode | None (ram, 0x6a00f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6a00b0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6a00b0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a00b0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a00b0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a00b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a00b0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a00b0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a00b0 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000074, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6a00bc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_30 | StmtNode | store | 0x6a00c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x6a00c4 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a00c4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6a00c8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6a00d4 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a00d8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a00dc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a00e0 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a00e4 | 23 |
| expr_47 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a00e4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5100, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a00e8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6a00ec | 26 |
| expr_53 | ExprNode | None (ram, 0x6a0100, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6a00f0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6a00f0 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a00f0 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a00f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000054, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a00f0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a00f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a00f0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a00f0 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000008c, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6a00fc | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_72 | StmtNode | store | 0x6a0100 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a0100 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | return | 0x6a0110 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a00a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6a00a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6a00a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a00a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6a0104, 1) |  | (ram, 0x6a0104, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6a00ac | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 5 | 0x6a00ac | if ((unique, 0x31500, 1)) goto (ram, 0x6a00f0, 1) |  | (ram, 0x6a00f0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6a00b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 7 | 0x6a00b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x6a00b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 9 | 0x6a00b0 | (unique, 0x1000002c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a00b0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 11 | 0x6a00b0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a00b0 | (unique, 0x10000074, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6a00b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000074, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6a00bc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 15 | 0x6a00c0 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 16 | 0x6a00c4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6a00c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 18 | 0x6a00c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 19 | 0x6a00d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 20 | 0x6a00d8 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x6a00dc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 22 | 0x6a00e0 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 23 | 0x6a00e4 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x6a00e4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5100, 4) | inferred |
| 25 | 0x6a00e8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x6a00ec | branch((ram, 0x6a0100, 1)) |  | (ram, 0x6a0100, 1) | inferred |
| 27 | 0x6a00f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 28 | 0x6a00f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x6a00f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 30 | 0x6a00f0 | (unique, 0x10000054, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6a00f0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 32 | 0x6a00f0 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6a00f0 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6a00f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000008c, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6a00fc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 36 | 0x6a0100 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 37 | 0x6a0100 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x6a0110 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6a008c\n0x6a00a8"]
    BB1["Block 1\n0x6a00ac\n0x6a00ac"]
    BB2["Block 2\n0x6a00f0\n0x6a00fc"]
    BB3["Block 3\n0x6a00b0\n0x6a00ec"]
    BB4["Block 4\n0x6a0100\n0x6a0100"]
    BB5["Block 5\n0x6a0104\n0x6a0110"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a008c | 0x6a00a8 | 0 | 2 |
| 1 | 0x6a00ac | 0x6a00ac | 1 | 2 |
| 2 | 0x6a00f0 | 0x6a00fc | 1 | 1 |
| 3 | 0x6a00b0 | 0x6a00ec | 1 | 1 |
| 4 | 0x6a0100 | 0x6a0100 | 2 | 1 |
| 5 | 0x6a0104 | 0x6a0110 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6a008c\n0x6a00ab"]
    BB1["Block 1\n0x6a00ac\n0x6a00af"]
    BB2["Block 2\n0x6a00b0\n0x6a00ef"]
    BB3["Block 3\n0x6a00f0\n0x6a00ff"]
    BB4["Block 4\n0x6a0100\n0x6a0103"]
    BB5["Block 5\n0x6a0104\n0x6a0113"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a008c | 0x6a00ab | 8 |
| 1 | 0x6a00ac | 0x6a00af | 1 |
| 2 | 0x6a00b0 | 0x6a00ef | 16 |
| 3 | 0x6a00f0 | 0x6a00ff | 4 |
| 4 | 0x6a0100 | 0x6a0103 | 1 |
| 5 | 0x6a0104 | 0x6a0113 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAttractHeading | float * |
| parameter | iSlot | int |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328de0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAttractHeading["ComputeAttractHeading"]
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeAttractHeading -->|"call"| GetRadianAngleBetweenPoints_callee
    rand_callee["rand"]
    ComputeAttractHeading -->|"call"| rand_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeAttractHeading -->|"call"| GetRadianAngleBetweenPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6a00bc` | No | Yes | GetRadianAngleBetweenPoints |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a00c8` | No | Yes | rand |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6a00fc` | No | Yes | GetRadianAngleBetweenPoints |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf58` | — | — | INDIRECTION | No | Yes |
| `0x8e32d8` | — | — | DATA | No | Yes |
| `0x932308` | — | — | DATA | No | Yes |
| `0x9325e0` | — | — | DATA | No | Yes |
| `0x932598` | — | — | DATA | No | Yes |
| `0x932550` | — | — | DATA | No | Yes |
| `0x932508` | — | — | DATA | No | Yes |
| `0x9324c0` | — | — | DATA | No | Yes |
| `0x932470` | — | — | DATA | No | Yes |
| `0x932428` | — | — | DATA | No | Yes |
| `0x9323e0` | — | — | DATA | No | Yes |
| `0x932398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedAttractor::ComputeAttractHeading | CPedAttractor | WRITE | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
