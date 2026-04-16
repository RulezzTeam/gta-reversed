# Function: `RightFootLanded`

> **Qualified Name:** `CTaskSimpleLand::RightFootLanded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74613c` |
| **Signature** | `bool8 RightFootLanded(CTaskSimpleLand * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskSimpleLand` |
| **Class** | `CTaskSimpleLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x74613c` .. `0x74617b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1452
DWARF DIE: ffb737
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 RightFootLanded(CTaskSimpleLand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74613c
 * Qualified namespace: CTaskSimpleLand
 * Class / struct (namespace): CTaskSimpleLand
 * Signature: bool8 RightFootLanded(CTaskSimpleLand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleLand * | CTaskSimpleLand
 */

/* TaskJumpFall.cpp:1452
   DWARF DIE: ffb737
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 RightFootLanded(CTaskSimpleLand * this) */

bool8 __thiscall CTaskSimpleLand::RightFootLanded(CTaskSimpleLand *this)

{
  CAnimBlendAssociation *pCVar1;
  
                    /* Unresolved local var: float landingTime@[???] */
  pCVar1 = this->m_pAnim;
  if (pCVar1 == (CAnimBlendAssociation *)0x0) {
    return '\0';
  }
  if (pCVar1->m_fCurrentTime < 0.1) {
    return '\0';
  }
  return pCVar1->m_fCurrentTime - pCVar1->m_fTimeStep < 0.1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74613c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74613c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x746140` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x746140` | **CBRANCH** | `` | `(ram, 0x746160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x746148` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x746148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x746150` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 7 | `0x746154` | **CBRANCH** | `` | `(ram, 0x746168, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74615c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x74615c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x746164` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x746164` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x746168` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x746168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74616c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 15 | `0x746170` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 16 | `0x746178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x746178` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 97 | 96 |
| this | (register, 0x4000, 8) | ? | — | 95 | 95 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleLand * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74613c | — |
| block_1 | BlockNode | B1 | 0x746160 | — |
| block_2 | BlockNode | B2 | 0x746144 | — |
| block_3 | BlockNode | B3 | 0x746168 | — |
| block_4 | BlockNode | B4 | 0x746158 | — |
| stmt_0 | StmtNode | load | 0x74613c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74613c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x746140 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x746140 | 3 |
| expr_7 | ExprNode | None (ram, 0x746160, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x746148 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x746148 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x746150 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x746154 | 7 |
| expr_15 | ExprNode | None (ram, 0x746168, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | return | 0x74615c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x74615c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x746164 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x746164 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | load | 0x746168 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x746168 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74616c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x746170 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_32 | StmtNode | return | 0x746178 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x746178 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74613c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74613c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x746140 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x746140 | if ((unique, 0x31600, 1)) goto (ram, 0x746160, 1) |  | (ram, 0x746160, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x746148 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x746148 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 6 | 0x746150 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 7 | 0x746154 | if ((register, 0x100, 1)) goto (ram, 0x746168, 1) |  | (ram, 0x746168, 1), (register, 0x100, 1) | inferred |
| 8 | 0x74615c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x74615c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x746164 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x746164 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x746168 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x746168 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 14 | 0x74616c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x746170 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 16 | 0x746178 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x746178 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x74613c\n0x746140"]
    BB1["Block 1\n0x746160\n0x746164"]
    BB2["Block 2\n0x746144\n0x746154"]
    BB3["Block 3\n0x746168\n0x746178"]
    BB4["Block 4\n0x746158\n0x74615c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74613c | 0x746140 | 0 | 2 |
| 1 | 0x746160 | 0x746164 | 1 | 0 |
| 2 | 0x746144 | 0x746154 | 1 | 2 |
| 3 | 0x746168 | 0x746178 | 1 | 0 |
| 4 | 0x746158 | 0x74615c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x74613c\n0x746143"]
    BB1["Block 1\n0x746144\n0x746157"]
    BB2["Block 2\n0x746158\n0x74615f"]
    BB3["Block 3\n0x746160\n0x746167"]
    BB4["Block 4\n0x746168\n0x74617b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74613c | 0x746143 | 2 |
| 1 | 0x746144 | 0x746157 | 5 |
| 2 | 0x746158 | 0x74615f | 2 |
| 3 | 0x746160 | 0x746167 | 2 |
| 4 | 0x746168 | 0x74617b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleLand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RightFootLanded["RightFootLanded"]
    RightFootLanded_caller["RightFootLanded"]
    RightFootLanded_caller --> RightFootLanded
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RightFootLanded` | `CTaskSimpleLand` | `0x323490` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942af8` | — | — | DATA | No | Yes |
| `0x32349c` | CTaskSimpleLand::RightFootLanded | CTaskSimpleLand | COMPUTED_CALL | Yes | Yes |
| `0x883568` | — | — | INDIRECTION | No | Yes |
| `0x8fd438` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleLand`

```mermaid
classDiagram
    class CTaskSimpleLand {
        CTaskSimple super_CTaskSimple
        CAnimBlendAssociation * m_pAnim
        AnimationId m_animID
        uint8:1 m_bIsFinished
        uint8:1 m_bDontPlayAnim
        RightFootLanded()
        CTaskSimpleLand()
        LeftFootLanded()
        CTaskSimpleLand()
        virtual ~CTaskSimpleLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a488`
