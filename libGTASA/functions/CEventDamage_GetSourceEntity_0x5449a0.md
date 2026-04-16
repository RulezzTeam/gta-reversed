# Function: `GetSourceEntity`

> **Qualified Name:** `CEventDamage::GetSourceEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5449a0` |
| **Signature** | `CEntity * GetSourceEntity(CEventDamage * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5449a0` .. `0x5449c7` |

## Function Metadata

**Comment:**

Events.cpp:2280
DWARF DIE: 7b2c00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEntity * GetSourceEntity(CEventDamage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5449a0
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: CEntity * GetSourceEntity(CEventDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CEventDamage * | CEventDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:2280
   DWARF DIE: 7b2c00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEntity * GetSourceEntity(CEventDamage * this) */

CEntity * __thiscall CEventDamage::GetSourceEntity(CEventDamage *this)

{
  CEntity *pCVar1;
  CEntity *pCVar2;
  
  pCVar1 = this->m_pInflictor;
                    /* Begin: inline int32 GetType(CEntity * this) */
  if (((pCVar1 != (CEntity *)0x0) && (((byte)pCVar1->m_info & 7) == 2)) &&
     (pCVar2 = (CEntity *)pCVar1[0xf].super_CPlaceable._vptr_CPlaceable, pCVar2 != (CEntity *)0x0))
  {
    pCVar1 = pCVar2;
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5449a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5449a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5449a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5449a4` | **CBRANCH** | `` | `(ram, 0x5449c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5449a4` | **COPY** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x5449a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5449a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5449ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000057, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5449ac` | **CAST** | `(unique, 0x10000057, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5449b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 10 | `0x5449b4` | **CBRANCH** | `` | `(ram, 0x5449c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5449b4` | **COPY** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x5449b8` | **LOAD** | `(unique, 0x10000058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 13 | `0x5449b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5449b8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5449b8` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5449b8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 17 | `0x5449bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5449c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5449c0` | **COPY** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x5449c0` | **COPY** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 21 | `0x5449c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x5449c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000037, 8), (unique, 0x1000003f, 8), (unique, 0x10000047...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000037, 8) | ? | — | 58 | 77 | 19 |
| pCVar1 | (unique, 0x1000003f, 8) | ? | — | 58 | 78 | 20 |
| pCVar1 | (unique, 0x10000047, 8) | ? | — | 58 | 79 | 21 |
| pCVar1 | (unique, 0x1000004f, 8) | ? | — | 58 | 80 | 22 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 58 | 20 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 1 | 79 | 78 |
| this | (register, 0x4000, 8) | ? | — | 72 | 72 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 28 | 82 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | CEventDamage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x5449c4 | RETURN@0x5449c4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5449a0 | — |
| block_1 | BlockNode | B1 | 0x5449a8 | — |
| block_2 | BlockNode | B2 | 0x5449b8 | — |
| block_3 | BlockNode | B3 | 0x5449c0 | — |
| block_4 | BlockNode | B4 | 0x5449c4 | — |
| stmt_0 | StmtNode | load | 0x5449a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5449a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5449a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5449a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5449c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5449a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5449a8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5449a8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5449ac | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000057, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5449ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5449b0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5449b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x5449c4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5449b4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5449b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5449b8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5449b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000027, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5449b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5449b8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5449bc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5449c0 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5449c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5449c0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5449c4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5449c4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x10000037, 8), (unique, 0x1000003f, 8), (uniq... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5449a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5449a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5449a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5449a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5449c4, 1) |  | (ram, 0x5449c4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5449a4 | (unique, 0x10000037, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x5449a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5449a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x5449ac | (unique, 0x24300, 1) = int_and((unique, 0x10000057, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000057, 1), (const, 0x7, 1) | inferred |
| 8 | 0x5449ac | (unique, 0x10000057, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000057, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5449b0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x5449b4 | if ((register, 0x108, 1)) goto (ram, 0x5449c4, 1) |  | (ram, 0x5449c4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5449b4 | (unique, 0x1000003f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x5449b8 | (unique, 0x10000058, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000058, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 13 | 0x5449b8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 14 | 0x5449b8 | (unique, 0x10000027, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5449b8 | (unique, 0x1000002f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5449b8 | (register, 0x4040, 8) = cast((unique, 0x10000058, 8)) | (register, 0x4040, 8) | (unique, 0x10000058, 8) | inferred |
| 17 | 0x5449bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5449c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5449c0 | (unique, 0x10000047, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x5449c0 | (unique, 0x1000004f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x5449c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x5449c4 | (register, 0x4000, 8) = phi((unique, 0x10000037, 8), (unique, 0x1000003f, 8), (unique, 0x10000047, 8), (unique, 0x1000004f, 8)) | (register, 0x4000, 8) | (unique, 0x10000037, 8), (unique, 0x1000003f, 8), (unique, 0x100000... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5449a0\n0x5449a4"]
    BB1["Block 1\n0x5449a8\n0x5449b4"]
    BB2["Block 2\n0x5449b8\n0x5449c0"]
    BB3["Block 3\n0x5449c0\n0x5449c0"]
    BB4["Block 4\n0x5449c4\n0x5449c4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5449a0 | 0x5449a4 | 0 | 2 |
| 1 | 0x5449a8 | 0x5449b4 | 1 | 2 |
| 2 | 0x5449b8 | 0x5449c0 | 1 | 2 |
| 3 | 0x5449c0 | 0x5449c0 | 1 | 1 |
| 4 | 0x5449c4 | 0x5449c4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5449a0\n0x5449a7"]
    BB1["Block 1\n0x5449a8\n0x5449b7"]
    BB2["Block 2\n0x5449b8\n0x5449c3"]
    BB3["Block 3\n0x5449c4\n0x5449c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5449a0 | 0x5449a7 | 2 |
| 1 | 0x5449a8 | 0x5449b7 | 4 |
| 2 | 0x5449b8 | 0x5449c3 | 3 |
| 3 | 0x5449c4 | 0x5449c7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8742c8` | — | — | INDIRECTION | No | Yes |
| `0x8bf1a0` | — | — | DATA | No | Yes |
| `0x92d0d8` | — | — | DATA | No | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
