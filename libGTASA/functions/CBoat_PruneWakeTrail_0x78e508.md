# Function: `PruneWakeTrail`

> **Qualified Name:** `CBoat::PruneWakeTrail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78e508` |
| **Signature** | `void PruneWakeTrail(CBoat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x78e508` .. `0x78e557` |

## Function Metadata

**Comment:**

boat.cpp:1464
DWARF DIE: 11128dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PruneWakeTrail(CBoat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78e508
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void PruneWakeTrail(CBoat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CBoat * | CBoat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:1464
   DWARF DIE: 11128dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PruneWakeTrail(CBoat * this) */

void __thiscall CBoat::PruneWakeTrail(CBoat *this)

{
  float fVar1;
  ulong uVar2;
  float fVar3;
  
  fVar1 = CTimer::ms_fTimeStep;
  uVar2 = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint16 i@[???] */
  do {
    fVar3 = this->m_fWakePtCounters[uVar2];
    if (fVar3 <= 0.0) {
LAB_0078e550:
      this->m_nNumWakeCoords = (uint16)uVar2;
      return;
    }
    if (fVar3 <= fVar1) {
      this->m_fWakePtCounters[uVar2] = 0.0;
      goto LAB_0078e550;
    }
    this->m_fWakePtCounters[uVar2] = fVar3 - fVar1;
    uVar2 = uVar2 + 1;
    if (0x1f < uVar2) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78e508` | **COPY** | `(unique, 0x10000091, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1 | `0x78e510` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x78e51c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3 | `0x78e51c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x78e51c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x78e51c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78e51c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x78e524` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 8 | `0x78e524` | **CBRANCH** | `` | `(ram, 0x78e550, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x78e52c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (unique, 0x10000091, 4)` | Floating-point less-than-or-equal |
| 10 | `0x78e52c` | **CBRANCH** | `` | `(ram, 0x78e548, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x78e530` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000091, 4)` | Floating-point subtraction |
| 12 | `0x78e534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 13 | `0x78e534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x78e534` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78e534` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x78e538` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x78e53c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 18 | `0x78e540` | **CBRANCH** | `` | `(ram, 0x78e51c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x78e544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x78e544` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 21 | `0x78e54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x78e54c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x78e54c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78e54c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x78e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 26 | `0x78e550` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x78e550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x78e550` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x78e550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x78e554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x78e554` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 19 | 55 | 36 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 66 | 151 | 85 |
| uVar2 | (register, 0x4040, 8) | ? | — | 66 | 201 | 135 |
| uVar2 | (register, 0x4040, 8) | ? | — | 3 | 151 | 148 |
| fVar1 | (unique, 0x10000091, 4) | ? | — | 53 | 202 | 149 |
| this | (register, 0x4000, 8) | ? | — | 189 | 198 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | 0x78e51c | PTRADD@0x78e51c, PTRADD@0x78e54c, SUBPIECE@0x78e550, PTRADD@0x78e534, INT_ADD@0x78e538 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78e508 | — |
| block_1 | BlockNode | B1 | 0x78e51c | — |
| block_2 | BlockNode | B2 | 0x78e528 | — |
| block_3 | BlockNode | B3 | 0x78e548 | — |
| block_4 | BlockNode | B4 | 0x78e550 | — |
| block_5 | BlockNode | B5 | 0x78e530 | — |
| block_6 | BlockNode | B6 | 0x78e544 | — |
| stmt_0 | StmtNode | assignment | 0x78e508 | 0 |
| expr_1 | ExprNode | (unique, 0x10000091, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x78e510 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x78e51c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78e51c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78e51c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x78e51c | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78e51c | 6 |
| expr_13 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000029, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x78e524 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x78e524 | 8 |
| expr_17 | ExprNode | None (ram, 0x78e550, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x78e52c | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (unique, 0x10000091, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x78e52c | 10 |
| expr_21 | ExprNode | None (ram, 0x78e548, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x78e530 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000091, 4) | — | — |
| stmt_24 | StmtNode | store | 0x78e534 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x78e534 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x78e534 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78e534 | 15 |
| expr_31 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000041, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x78e538 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78e53c | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0x1f, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x78e540 | 18 |
| expr_37 | ExprNode | None (ram, 0x78e51c, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | return | 0x78e544 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78e544 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_42 | StmtNode | store | 0x78e54c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78e54c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x78e54c | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78e54c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | store | 0x78e550 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x78e550 | 26 |
| expr_53 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78e550 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x78e550 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x78e550 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_60 | StmtNode | return | 0x78e554 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78e554 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78e508 | (unique, 0x10000091, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000091, 4) | (ram, 0xcdc580, 4) | inferred |
| 1 | 0x78e510 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x78e51c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 3 | 0x78e51c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x78e51c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 5 | 0x78e51c | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 6 | 0x78e51c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 7 | 0x78e524 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 8 | 0x78e524 | if ((unique, 0x2b00, 1)) goto (ram, 0x78e550, 1) |  | (ram, 0x78e550, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x78e52c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x10000091, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (unique, 0x10000091, 4) | inferred |
| 10 | 0x78e52c | if ((unique, 0x2b00, 1)) goto (ram, 0x78e548, 1) |  | (ram, 0x78e548, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x78e530 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000091, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000091, 4) | inferred |
| 12 | 0x78e534 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 13 | 0x78e534 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x78e534 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 15 | 0x78e534 | (unique, 0x284300, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 16 | 0x78e538 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 17 | 0x78e53c | (register, 0x105, 1) = int_less((const, 0x1f, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x78e540 | if ((register, 0x105, 1)) goto (ram, 0x78e51c, 1) |  | (ram, 0x78e51c, 1), (register, 0x105, 1) | inferred |
| 19 | 0x78e544 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x78e544 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 21 | 0x78e54c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x78e54c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e, 4) | inferred |
| 23 | 0x78e54c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 24 | 0x78e54c | (unique, 0xc000, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 25 | 0x78e550 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 26 | 0x78e550 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 27 | 0x78e550 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x61, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x61, 4) | inferred |
| 28 | 0x78e550 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 29 | 0x78e550 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 30 | 0x78e554 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x78e554 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x78e508\n0x78e518"]
    BB1["Block 1\n0x78e51c\n0x78e524"]
    BB2["Block 2\n0x78e528\n0x78e52c"]
    BB3["Block 3\n0x78e548\n0x78e54c"]
    BB4["Block 4\n0x78e550\n0x78e554"]
    BB5["Block 5\n0x78e530\n0x78e540"]
    BB6["Block 6\n0x78e544\n0x78e544"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78e508 | 0x78e518 | 0 | 1 |
| 1 | 0x78e51c | 0x78e524 | 2 | 2 |
| 2 | 0x78e528 | 0x78e52c | 1 | 2 |
| 3 | 0x78e548 | 0x78e54c | 1 | 1 |
| 4 | 0x78e550 | 0x78e554 | 2 | 0 |
| 5 | 0x78e530 | 0x78e540 | 1 | 2 |
| 6 | 0x78e544 | 0x78e544 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x78e508\n0x78e51b"]
    BB1["Block 1\n0x78e51c\n0x78e527"]
    BB2["Block 2\n0x78e528\n0x78e52f"]
    BB3["Block 3\n0x78e530\n0x78e543"]
    BB4["Block 4\n0x78e544\n0x78e547"]
    BB5["Block 5\n0x78e548\n0x78e54f"]
    BB6["Block 6\n0x78e550\n0x78e557"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78e508 | 0x78e51b | 5 |
| 1 | 0x78e51c | 0x78e527 | 3 |
| 2 | 0x78e528 | 0x78e52f | 2 |
| 3 | 0x78e530 | 0x78e543 | 5 |
| 4 | 0x78e544 | 0x78e547 | 1 |
| 5 | 0x78e548 | 0x78e54f | 2 |
| 6 | 0x78e550 | 0x78e557 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 2 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ef8` | — | — | INDIRECTION | No | Yes |
| `0x9043f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CBoat::PruneWakeTrail | CBoat | DATA | Yes | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
