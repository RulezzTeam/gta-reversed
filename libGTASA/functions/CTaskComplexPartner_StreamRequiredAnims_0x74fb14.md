# Function: `StreamRequiredAnims`

> **Qualified Name:** `CTaskComplexPartner::StreamRequiredAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fb14` |
| **Signature** | `void StreamRequiredAnims(CTaskComplexPartner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x74fb14` .. `0x74fb87` |

## Function Metadata

**Comment:**

TaskPartner.cpp:612
DWARF DIE: 1018ece
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StreamRequiredAnims(CTaskComplexPartner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74fb14
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: void StreamRequiredAnims(CTaskComplexPartner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:612
   DWARF DIE: 1018ece
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StreamRequiredAnims(CTaskComplexPartner * this) */

void __thiscall CTaskComplexPartner::StreamRequiredAnims(CTaskComplexPartner *this)

{
  int32 index;
  
  if (this->m_animsReferenced == '\0') {
    if (this->m_animString[0] != '\0') {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
      index = CAnimManager::GetAnimationBlockIndex(this->m_animString);
      if (CAnimManager::ms_aAnimBlocks[index].m_loaded != true) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(index + 0x63e7,8);
        return;
      }
      CAnimManager::AddAnimBlockRef(index);
    }
    this->m_animsReferenced = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74fb24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x74fb24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74fb28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x74fb28` | **CBRANCH** | `` | `(ram, 0x74fb64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74fb30` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 5 | `0x74fb30` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74fb34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x74fb34` | **CBRANCH** | `` | `(ram, 0x74fb5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74fb38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x74fb44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x74fb4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x74fb4c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74fb4c` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x74fb4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74fb50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 15 | `0x74fb54` | **CBRANCH** | `` | `(ram, 0x74fb70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x74fb58` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 17 | `0x74fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x74fb60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74fb6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x74fb78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 21 | `0x74fb84` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 22 | `0x74fb84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 29 | 84 | 55 |
| this | (register, 0x4000, 8) | ? | — | 233 | 236 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartner * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74fb14 | — |
| block_1 | BlockNode | B1 | 0x74fb2c | — |
| block_2 | BlockNode | B2 | 0x74fb38 | — |
| block_3 | BlockNode | B3 | 0x74fb70 | — |
| block_4 | BlockNode | B4 | 0x74fb58 | — |
| block_5 | BlockNode | B5 | 0x74fb5c | — |
| block_6 | BlockNode | B6 | 0x74fb64 | — |
| stmt_0 | StmtNode | load | 0x74fb24 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74fb24 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x82, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74fb28 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x74fb28 | 3 |
| expr_7 | ExprNode | None (ram, 0x74fb64, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74fb30 | 4 |
| expr_9 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74fb30 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74fb34 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x74fb34 | 7 |
| expr_15 | ExprNode | None (ram, 0x74fb5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x74fb38 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74fb44 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x74fb4c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74fb4c | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74fb4c | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x74fb4c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74fb50 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x74fb54 | 15 |
| expr_31 | ExprNode | None (ram, 0x74fb70, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x74fb58 | 16 |
| expr_33 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x74fb60 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74fb60 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x82, 8) | — | — |
| stmt_38 | StmtNode | return | 0x74fb6c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74fb78 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_42 | StmtNode | call | 0x74fb84 | 21 |
| expr_43 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | return | 0x74fb84 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74fb24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x74fb24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 2 | 0x74fb28 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x74fb28 | if ((unique, 0x31300, 1)) goto (ram, 0x74fb64, 1) |  | (ram, 0x74fb64, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x74fb30 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 5 | 0x74fb30 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 6 | 0x74fb34 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 7 | 0x74fb34 | if ((unique, 0x31500, 1)) goto (ram, 0x74fb5c, 1) |  | (ram, 0x74fb5c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x74fb38 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x74fb44 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x74fb4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x74fb4c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 12 | 0x74fb4c | (unique, 0x10000051, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x74fb4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0x10, 8) | inferred |
| 14 | 0x74fb50 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x74fb54 | if ((register, 0x108, 1)) goto (ram, 0x74fb70, 1) |  | (ram, 0x74fb70, 1), (register, 0x108, 1) | inferred |
| 16 | 0x74fb58 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x74fb60 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 18 | 0x74fb60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 19 | 0x74fb6c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x74fb78 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 21 | 0x74fb84 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 22 | 0x74fb84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74fb14\n0x74fb28"]
    BB1["Block 1\n0x74fb2c\n0x74fb34"]
    BB2["Block 2\n0x74fb38\n0x74fb54"]
    BB3["Block 3\n0x74fb70\n0x74fb84"]
    BB4["Block 4\n0x74fb58\n0x74fb58"]
    BB5["Block 5\n0x74fb5c\n0x74fb60"]
    BB6["Block 6\n0x74fb64\n0x74fb6c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fb14 | 0x74fb28 | 0 | 2 |
| 1 | 0x74fb2c | 0x74fb34 | 1 | 2 |
| 2 | 0x74fb38 | 0x74fb54 | 1 | 2 |
| 3 | 0x74fb70 | 0x74fb84 | 1 | 0 |
| 4 | 0x74fb58 | 0x74fb58 | 1 | 1 |
| 5 | 0x74fb5c | 0x74fb60 | 2 | 1 |
| 6 | 0x74fb64 | 0x74fb6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74fb14\n0x74fb2b"]
    BB1["Block 1\n0x74fb2c\n0x74fb37"]
    BB2["Block 2\n0x74fb38\n0x74fb57"]
    BB3["Block 3\n0x74fb58\n0x74fb5b"]
    BB4["Block 4\n0x74fb5c\n0x74fb63"]
    BB5["Block 5\n0x74fb64\n0x74fb6f"]
    BB6["Block 6\n0x74fb70\n0x74fb87"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74fb14 | 0x74fb2b | 6 |
| 1 | 0x74fb2c | 0x74fb37 | 3 |
| 2 | 0x74fb38 | 0x74fb57 | 8 |
| 3 | 0x74fb58 | 0x74fb5b | 1 |
| 4 | 0x74fb5c | 0x74fb63 | 2 |
| 5 | 0x74fb64 | 0x74fb6f | 3 |
| 6 | 0x74fb70 | 0x74fb87 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamRequiredAnims["StreamRequiredAnims"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    StreamRequiredAnims -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    StreamRequiredAnims -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    StreamRequiredAnims -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x74fb38` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x74fb58` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x74fb84` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8839a8` | — | — | INDIRECTION | No | Yes |
| `0x8fe6e8` | — | — | DATA | No | Yes |
| `0x93a868` | — | — | DATA | No | Yes |
| `0x93aa18` | — | — | DATA | No | Yes |
| `0x93ab20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartner::StreamRequiredAnims | CTaskComplexPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
