# Function: `Reset`

> **Qualified Name:** `CAESoundManager::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583db0` |
| **Signature** | `void Reset(CAESoundManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x583db0` .. `0x583e0b` |

## Function Metadata

**Comment:**

AESoundManager.cpp:872
DWARF DIE: 8f5b52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(CAESoundManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583db0
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void Reset(CAESoundManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEntity * * | CEntity
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: Bool16 * | Bool16
 * TYPE: long | long
 */

/* AESoundManager.cpp:872
   DWARF DIE: 8f5b52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(CAESoundManager * this) */

void __thiscall CAESoundManager::Reset(CAESoundManager *this)

{
  CEntity **ppAddress;
  Bool16 *pBVar1;
  long lVar2;
  
                    /* Unresolved local var: Int16 i@[???] */
  pBVar1 = &this->m_VirtuallyPlayingSoundList[0].m_bRequestedStopped;
  lVar2 = 300;
  do {
    if (pBVar1[-8] != 0) {
                    /* Begin: inline void StopSound(CAESound * this) */
      *pBVar1 = 1;
      ppAddress = (CEntity **)(pBVar1 + -0x32);
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
      if (*ppAddress != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(*ppAddress,ppAddress);
        *ppAddress = (CEntity *)0x0;
      }
    }
    lVar2 = lVar2 + -1;
    pBVar1 = pBVar1 + 0x40;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583dc0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x583dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000013, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583dc4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 3 | `0x583dcc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4 | `0x583dcc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x583dcc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x583dcc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x583dd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d600, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x583dd0` | **CBRANCH** | `` | `(ram, 0x583df0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x583dd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 2)` | Store value to memory address |
| 10 | `0x583ddc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 11 | `0x583ddc` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffce, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x583ddc` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 13 | `0x583de0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x583de0` | **CBRANCH** | `` | `(ram, 0x583df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x583de8` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 16 | `0x583dec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x583df0` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 18 | `0x583df4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x583df8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x583df8` | **CBRANCH** | `` | `(ram, 0x583dcc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x583e08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4098, 8) | ? | — | 44 | 165 | 121 |
| this | (register, 0x4000, 8) | ? | — | 159 | 159 | 0 |
| pBVar1 | (unique, 0x23700, 8) | ? | — | 130 | 164 | 34 |
| pBVar1 | (unique, 0x23700, 8) | ? | — | 130 | 163 | 33 |
| pBVar1 | (register, 0x40a0, 8) | ? | — | 41 | 163 | 122 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 53 | 131 | 78 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 32 | 131 | 99 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 53 | 131 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBVar1 | (register, 0x40a0, 8) | 0x583dcc | PTRADD@0x583dcc, STORE@0x583dd4, PTRADD@0x583ddc, PTRADD@0x583df4 |
| lVar2 | (register, 0x40a8, 8) | 0x583dcc | INT_ADD@0x583df0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583db0 | — |
| block_1 | BlockNode | B1 | 0x583dcc | — |
| block_2 | BlockNode | B2 | 0x583dd4 | — |
| block_3 | BlockNode | B3 | 0x583de4 | — |
| block_4 | BlockNode | B4 | 0x583df0 | — |
| block_5 | BlockNode | B5 | 0x583dfc | — |
| stmt_0 | StmtNode | assignment | 0x583dc0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583dc0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000013, 8), (const, 0x74, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583dc4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x12c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x583dcc | 3 |
| expr_7 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x583dcc | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x583dcc | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x583dcc | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_14 | StmtNode | assignment | 0x583dd0 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d600, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x583dd0 | 8 |
| expr_17 | ExprNode | None (ram, 0x583df0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | store | 0x583dd4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 2) | — | — |
| stmt_20 | StmtNode | load | 0x583ddc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x583ddc | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffce, 8)... | — | — |
| stmt_24 | StmtNode | assignment | 0x583ddc | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (unique, 0x10000043, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x583de0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x583de0 | 14 |
| expr_29 | ExprNode | None (ram, 0x583df0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x583de8 | 15 |
| expr_31 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | store | 0x583dec | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x583df0 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x583df4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x583df8 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x583df8 | 20 |
| expr_41 | ExprNode | None (ram, 0x583dcc, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | return | 0x583e08 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583dc0 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x583dc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x74, 8)) | (unique, 0x23700, 8) | (unique, 0x10000013, 8), (const, 0x74, 8) | inferred |
| 2 | 0x583dc4 | (register, 0x40a8, 8) = copy((const, 0x12c, 8)) | (register, 0x40a8, 8) | (const, 0x12c, 8) | inferred |
| 3 | 0x583dcc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 4 | 0x583dcc | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x583dcc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 6 | 0x583dcc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 7 | 0x583dd0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d600, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4d600, 2), (const, 0x0, 2) | inferred |
| 8 | 0x583dd0 | if ((unique, 0x31500, 1)) goto (ram, 0x583df0, 1) |  | (ram, 0x583df0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x583dd4 | *((register, 0x40a0, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 2) | exact |
| 10 | 0x583ddc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 11 | 0x583ddc | (unique, 0x10000043, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffce, 8), (const, 0x2, 8)) | (unique, 0x10000043, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffce, 8), (const, 0x2, 8) | inferred |
| 12 | 0x583ddc | (register, 0x4098, 8) = cast((unique, 0x10000043, 8)) | (register, 0x4098, 8) | (unique, 0x10000043, 8) | inferred |
| 13 | 0x583de0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x583de0 | if ((unique, 0x31600, 1)) goto (ram, 0x583df0, 1) |  | (ram, 0x583df0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x583de8 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x583dec | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 17 | 0x583df0 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 18 | 0x583df4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 19 | 0x583df8 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x583df8 | if ((unique, 0x31400, 1)) goto (ram, 0x583dcc, 1) |  | (ram, 0x583dcc, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x583e08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x583db0\n0x583dc8"]
    BB1["Block 1\n0x583dcc\n0x583dd0"]
    BB2["Block 2\n0x583dd4\n0x583de0"]
    BB3["Block 3\n0x583de4\n0x583dec"]
    BB4["Block 4\n0x583df0\n0x583df8"]
    BB5["Block 5\n0x583dfc\n0x583e08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583db0 | 0x583dc8 | 0 | 1 |
| 1 | 0x583dcc | 0x583dd0 | 2 | 2 |
| 2 | 0x583dd4 | 0x583de0 | 1 | 2 |
| 3 | 0x583de4 | 0x583dec | 1 | 1 |
| 4 | 0x583df0 | 0x583df8 | 3 | 2 |
| 5 | 0x583dfc | 0x583e08 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x583db0\n0x583dcb"]
    BB1["Block 1\n0x583dcc\n0x583dd3"]
    BB2["Block 2\n0x583dd4\n0x583de3"]
    BB3["Block 3\n0x583de4\n0x583def"]
    BB4["Block 4\n0x583df0\n0x583dfb"]
    BB5["Block 5\n0x583dfc\n0x583e0b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583db0 | 0x583dcb | 7 |
| 1 | 0x583dcc | 0x583dd3 | 2 |
| 2 | 0x583dd4 | 0x583de3 | 4 |
| 3 | 0x583de4 | 0x583def | 3 |
| 4 | 0x583df0 | 0x583dfb | 3 |
| 5 | 0x583dfc | 0x583e0b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    CleanUpOldReference_callee["CleanUpOldReference"]
    Reset -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAESoundManager` | `0x321350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x583de8` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a58` | — | — | DATA | No | Yes |
| `0x32135c` | CAESoundManager::Reset | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876d80` | — | — | INDIRECTION | No | Yes |
| `0x8c9248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAESoundManager::Reset | CAESoundManager | WRITE | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

