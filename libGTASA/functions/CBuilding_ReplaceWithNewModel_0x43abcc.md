# Function: `ReplaceWithNewModel`

> **Qualified Name:** `CBuilding::ReplaceWithNewModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43abcc` |
| **Signature** | `void ReplaceWithNewModel(CBuilding * this, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CBuilding` |
| **Class** | `CBuilding` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x43abcc` .. `0x43ac17` |

## Function Metadata

**Comment:**

Building.cpp:57
DWARF DIE: 269ef3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReplaceWithNewModel(CBuilding * this, int32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43abcc
 * Qualified namespace: CBuilding
 * Class / struct (namespace): CBuilding
 * Signature: void ReplaceWithNewModel(CBuilding * this, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: short | short
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBuilding * | CBuilding
 */

/* Building.cpp:57
   DWARF DIE: 269ef3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReplaceWithNewModel(CBuilding * this, int32 index) */

void __thiscall CBuilding::ReplaceWithNewModel(CBuilding *this,int32 index)

{
  short sVar1;
  
  (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[9])();
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  sVar1 = (this->super_CEntity).m_nModelIndex;
  if (CModelInfo::ms_modelInfoPtrs[sVar1]->m_numRefs == 0) {
    CStreaming::RemoveModel((int)sVar1);
  }
  (this->super_CEntity).m_nModelIndex = (int16)index;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43abdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 1 | `0x43abdc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43abdc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43abdc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43abe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x43abe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x43abe8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x43abf0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x43abf0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x43abf0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43abf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000023, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43abf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x43abf8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x43abf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000013, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x43abfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x43abfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43ac00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x43ac00` | **CBRANCH** | `` | `(ram, 0x43ac08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x43ac04` | **CALL** | `` | `(ram, 0x31c0b0, 8), (register, 0x4000, 4)` | Direct function call |
| 19 | `0x43ac04` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x43ac08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 21 | `0x43ac08` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x43ac08` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x43ac08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x43ac14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 30 | 87 | 57 |
| index | (register, 0x4008, 4) | ? | — | 70 | 70 | 0 |
| this | (register, 0x4000, 8) | ? | — | 118 | 122 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| this | CBuilding * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43abcc | — |
| block_1 | BlockNode | B1 | 0x43ac04 | — |
| block_2 | BlockNode | B2 | 0x43ac08 | — |
| stmt_0 | StmtNode | load | 0x43abdc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43abdc | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43abdc | 2 |
| expr_5 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43abdc | 3 |
| expr_7 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x43abe4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43abe4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x43abe8 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | load | 0x43abf0 | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43abf0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x43abf0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43abf0 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000023, 8), (const, 0x32, 8) | — | — |
| stmt_22 | StmtNode | load | 0x43abf8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43abf8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43abf8 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000013, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x43abfc | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43abfc | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43ac00 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x43ac00 | 17 |
| expr_35 | ExprNode | None (ram, 0x43ac08, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | call | 0x43ac04 | 18 |
| expr_37 | ExprNode | None (ram, 0x31c0b0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43ac04 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | store | 0x43ac08 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x43ac08 | 21 |
| expr_43 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43ac08 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43ac08 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003b, 8), (const, 0x32, 8) | — | — |
| stmt_48 | StmtNode | return | 0x43ac14 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43abdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 1 | 0x43abdc | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x43abdc | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x43abdc | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43abe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x43abe4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 6 | 0x43abe8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 7 | 0x43abf0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x43abf0 | (register, 0x4000, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4000, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x43abf0 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x43abf0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000023, 8), (const, 0x32, 8) | inferred |
| 11 | 0x43abf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x43abf8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 13 | 0x43abf8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000013, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000013, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x43abfc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x43abfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 16 | 0x43ac00 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 17 | 0x43ac00 | if ((unique, 0x31300, 1)) goto (ram, 0x43ac08, 1) |  | (ram, 0x43ac08, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x43ac04 | (ram, 0x31c0b0, 8)((register, 0x4000, 4)) |  | (ram, 0x31c0b0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x43ac04 | (register, 0x4000, 4) = int_sext((unique, 0x4c100, 2)) | (register, 0x4000, 4) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x43ac08 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 21 | 0x43ac08 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 22 | 0x43ac08 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x43ac08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003b, 8), (const, 0x32, 8) | inferred |
| 24 | 0x43ac14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43abcc\n0x43ac00"]
    BB1["Block 1\n0x43ac04\n0x43ac04"]
    BB2["Block 2\n0x43ac08\n0x43ac14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43abcc | 0x43ac00 | 0 | 2 |
| 1 | 0x43ac04 | 0x43ac04 | 1 | 1 |
| 2 | 0x43ac08 | 0x43ac14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43abcc\n0x43ac03"]
    BB1["Block 1\n0x43ac04\n0x43ac07"]
    BB2["Block 2\n0x43ac08\n0x43ac17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43abcc | 0x43ac03 | 14 |
| 1 | 0x43ac04 | 0x43ac07 | 1 |
| 2 | 0x43ac08 | 0x43ac17 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | this | CBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReplaceWithNewModel["ReplaceWithNewModel"]
    ReplaceWithNewModel_caller["ReplaceWithNewModel"]
    ReplaceWithNewModel_caller --> ReplaceWithNewModel
    None_callee[""]
    ReplaceWithNewModel --->|"indirect"| None_callee
    RemoveModel_callee["RemoveModel"]
    ReplaceWithNewModel -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReplaceWithNewModel` | `CBuilding` | `0x320320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43abe8` | Yes | No |  |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x43ac04` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941240` | — | — | DATA | No | Yes |
| `0x32032c` | CBuilding::ReplaceWithNewModel | CBuilding | COMPUTED_CALL | Yes | Yes |
| `0x86e098` | — | — | INDIRECTION | No | Yes |
| `0x8a5460` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBuilding::ReplaceWithNewModel | CBuilding | WRITE | Yes | Yes |

## Class Context: `CBuilding`

```mermaid
classDiagram
    class CBuilding {
        CEntity super_CEntity
        ReplaceWithNewModel()
        CBuilding()
        CBuilding()
        operator_new()
        CBuilding()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924ea0`
