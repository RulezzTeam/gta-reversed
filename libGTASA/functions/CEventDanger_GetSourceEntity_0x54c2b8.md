# Function: `GetSourceEntity`

> **Qualified Name:** `CEventDanger::GetSourceEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c2b8` |
| **Signature** | `CEntity * GetSourceEntity(CEventDanger * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CEventDanger` |
| **Class** | `CEventDanger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x54c2b8` .. `0x54c2df` |

## Function Metadata

**Comment:**

Events.cpp:7506
DWARF DIE: 7c1200
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEntity * GetSourceEntity(CEventDanger * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c2b8
 * Qualified namespace: CEventDanger
 * Class / struct (namespace): CEventDanger
 * Signature: CEntity * GetSourceEntity(CEventDanger * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDanger * | CEventDanger
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:7506
   DWARF DIE: 7c1200
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEntity * GetSourceEntity(CEventDanger * this) */

CEntity * __thiscall CEventDanger::GetSourceEntity(CEventDanger *this)

{
  CEntity *pCVar1;
  CEntity *pCVar2;
  
  pCVar1 = this->m_pDangerousEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pVeh@[???] */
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
| 0 | `0x54c2b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54c2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54c2bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x54c2bc` | **CBRANCH** | `` | `(ram, 0x54c2dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54c2bc` | **COPY** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x54c2c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x54c2c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54c2c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000057, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x54c2c4` | **CAST** | `(unique, 0x10000057, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x54c2c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 10 | `0x54c2cc` | **CBRANCH** | `` | `(ram, 0x54c2dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x54c2cc` | **COPY** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x54c2d0` | **LOAD** | `(unique, 0x10000058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 13 | `0x54c2d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x54c2d0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54c2d0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54c2d0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 17 | `0x54c2d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x54c2d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54c2d8` | **COPY** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x54c2d8` | **COPY** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 21 | `0x54c2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x54c2dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000037, 8), (unique, 0x1000003f, 8), (unique, 0x10000047...` | SSA phi-node: merge values from multiple control-flow paths |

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
| this | (register, 0x4000, 8) | ? | — | 72 | 72 | 0 |
| pCVar1 | (unique, 0x10000037, 8) | ? | — | 58 | 77 | 19 |
| pCVar1 | (unique, 0x1000003f, 8) | ? | — | 58 | 78 | 20 |
| pCVar1 | (unique, 0x10000047, 8) | ? | — | 58 | 79 | 21 |
| pCVar1 | (unique, 0x1000004f, 8) | ? | — | 58 | 80 | 22 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 58 | 20 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 1 | 79 | 78 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 28 | 82 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDanger * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventDanger * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x54c2dc | RETURN@0x54c2dc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c2b8 | — |
| block_1 | BlockNode | B1 | 0x54c2c0 | — |
| block_2 | BlockNode | B2 | 0x54c2d0 | — |
| block_3 | BlockNode | B3 | 0x54c2d8 | — |
| block_4 | BlockNode | B4 | 0x54c2dc | — |
| stmt_0 | StmtNode | load | 0x54c2b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c2b8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54c2bc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54c2bc | 3 |
| expr_7 | ExprNode | None (ram, 0x54c2dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c2bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54c2c0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c2c0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c2c4 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000057, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c2c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c2c8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x54c2cc | 10 |
| expr_21 | ExprNode | None (ram, 0x54c2dc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x54c2cc | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x54c2d0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c2d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54c2d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000027, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54c2d0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54c2d0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c2d4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54c2d8 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54c2d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54c2d8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | return | 0x54c2dc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c2dc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x10000037, 8), (unique, 0x1000003f, 8), (uniq... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c2b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54c2b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x54c2bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54c2bc | if ((unique, 0x31600, 1)) goto (ram, 0x54c2dc, 1) |  | (ram, 0x54c2dc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54c2bc | (unique, 0x10000037, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x54c2c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x54c2c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x54c2c4 | (unique, 0x24300, 1) = int_and((unique, 0x10000057, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000057, 1), (const, 0x7, 1) | inferred |
| 8 | 0x54c2c4 | (unique, 0x10000057, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000057, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x54c2c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x54c2cc | if ((register, 0x108, 1)) goto (ram, 0x54c2dc, 1) |  | (ram, 0x54c2dc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x54c2cc | (unique, 0x1000003f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x54c2d0 | (unique, 0x10000058, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000058, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 13 | 0x54c2d0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 14 | 0x54c2d0 | (unique, 0x10000027, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x54c2d0 | (unique, 0x1000002f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54c2d0 | (register, 0x4040, 8) = cast((unique, 0x10000058, 8)) | (register, 0x4040, 8) | (unique, 0x10000058, 8) | inferred |
| 17 | 0x54c2d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54c2d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x54c2d8 | (unique, 0x10000047, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x54c2d8 | (unique, 0x1000004f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x54c2dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x54c2dc | (register, 0x4000, 8) = phi((unique, 0x10000037, 8), (unique, 0x1000003f, 8), (unique, 0x10000047, 8), (unique, 0x1000004f, 8)) | (register, 0x4000, 8) | (unique, 0x10000037, 8), (unique, 0x1000003f, 8), (unique, 0x100000... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x54c2b8\n0x54c2bc"]
    BB1["Block 1\n0x54c2c0\n0x54c2cc"]
    BB2["Block 2\n0x54c2d0\n0x54c2d8"]
    BB3["Block 3\n0x54c2d8\n0x54c2d8"]
    BB4["Block 4\n0x54c2dc\n0x54c2dc"]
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
| 0 | 0x54c2b8 | 0x54c2bc | 0 | 2 |
| 1 | 0x54c2c0 | 0x54c2cc | 1 | 2 |
| 2 | 0x54c2d0 | 0x54c2d8 | 1 | 2 |
| 3 | 0x54c2d8 | 0x54c2d8 | 1 | 1 |
| 4 | 0x54c2dc | 0x54c2dc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54c2b8\n0x54c2bf"]
    BB1["Block 1\n0x54c2c0\n0x54c2cf"]
    BB2["Block 2\n0x54c2d0\n0x54c2db"]
    BB3["Block 3\n0x54c2dc\n0x54c2df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c2b8 | 0x54c2bf | 2 |
| 1 | 0x54c2c0 | 0x54c2cf | 4 |
| 2 | 0x54c2d0 | 0x54c2db | 3 |
| 3 | 0x54c2dc | 0x54c2df | 1 |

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
| parameter | this | CEventDanger * |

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
| `0x8749b8` | — | — | INDIRECTION | No | Yes |
| `0x8c0af8` | — | — | DATA | No | Yes |
| `0x92e948` | — | — | DATA | No | Yes |

## Class Context: `CEventDanger`

```mermaid
classDiagram
    class CEventDanger {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pDangerousEntity
        float m_dangerRadius
        ~CEventDanger()
        CEventDanger()
        CEventDanger()
        virtual ~CEventDanger()
        virtual ~CEventDanger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e8e0`
