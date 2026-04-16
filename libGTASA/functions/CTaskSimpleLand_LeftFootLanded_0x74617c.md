# Function: `LeftFootLanded`

> **Qualified Name:** `CTaskSimpleLand::LeftFootLanded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74617c` |
| **Signature** | `bool8 LeftFootLanded(CTaskSimpleLand * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskSimpleLand` |
| **Class** | `CTaskSimpleLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x74617c` .. `0x7461bb` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1466
DWARF DIE: ffb7ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 LeftFootLanded(CTaskSimpleLand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74617c
 * Qualified namespace: CTaskSimpleLand
 * Class / struct (namespace): CTaskSimpleLand
 * Signature: bool8 LeftFootLanded(CTaskSimpleLand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleLand * | CTaskSimpleLand
 */

/* TaskJumpFall.cpp:1466
   DWARF DIE: ffb7ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 LeftFootLanded(CTaskSimpleLand * this) */

bool8 __thiscall CTaskSimpleLand::LeftFootLanded(CTaskSimpleLand *this)

{
  CAnimBlendAssociation *pCVar1;
  
                    /* Unresolved local var: float landingTime@[???] */
  pCVar1 = this->m_pAnim;
  if (pCVar1 == (CAnimBlendAssociation *)0x0) {
    return '\0';
  }
  if (pCVar1->m_fCurrentTime < 0.2) {
    return '\0';
  }
  return pCVar1->m_fCurrentTime - pCVar1->m_fTimeStep < 0.2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74617c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74617c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x746180` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x746180` | **CBRANCH** | `` | `(ram, 0x7461a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x746188` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x746188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x746190` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 7 | `0x746194` | **CBRANCH** | `` | `(ram, 0x7461a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74619c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x74619c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x7461a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x7461a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7461a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x7461a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7461ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 15 | `0x7461b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 16 | `0x7461b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x7461b8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x74617c | — |
| block_1 | BlockNode | B1 | 0x7461a0 | — |
| block_2 | BlockNode | B2 | 0x746184 | — |
| block_3 | BlockNode | B3 | 0x7461a8 | — |
| block_4 | BlockNode | B4 | 0x746198 | — |
| stmt_0 | StmtNode | load | 0x74617c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74617c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x746180 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x746180 | 3 |
| expr_7 | ExprNode | None (ram, 0x7461a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x746188 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x746188 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x746190 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x746194 | 7 |
| expr_15 | ExprNode | None (ram, 0x7461a8, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | return | 0x74619c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x74619c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x7461a4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7461a4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7461a8 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7461a8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7461ac | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7461b0 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_32 | StmtNode | return | 0x7461b8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7461b8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74617c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74617c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x746180 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x746180 | if ((unique, 0x31600, 1)) goto (ram, 0x7461a0, 1) |  | (ram, 0x7461a0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x746188 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x746188 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 6 | 0x746190 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 7 | 0x746194 | if ((register, 0x100, 1)) goto (ram, 0x7461a8, 1) |  | (ram, 0x7461a8, 1), (register, 0x100, 1) | inferred |
| 8 | 0x74619c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x74619c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x7461a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x7461a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7461a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x7461a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 14 | 0x7461ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x7461b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 16 | 0x7461b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x7461b8 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x74617c\n0x746180"]
    BB1["Block 1\n0x7461a0\n0x7461a4"]
    BB2["Block 2\n0x746184\n0x746194"]
    BB3["Block 3\n0x7461a8\n0x7461b8"]
    BB4["Block 4\n0x746198\n0x74619c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74617c | 0x746180 | 0 | 2 |
| 1 | 0x7461a0 | 0x7461a4 | 1 | 0 |
| 2 | 0x746184 | 0x746194 | 1 | 2 |
| 3 | 0x7461a8 | 0x7461b8 | 1 | 0 |
| 4 | 0x746198 | 0x74619c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x74617c\n0x746183"]
    BB1["Block 1\n0x746184\n0x746197"]
    BB2["Block 2\n0x746198\n0x74619f"]
    BB3["Block 3\n0x7461a0\n0x7461a7"]
    BB4["Block 4\n0x7461a8\n0x7461bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74617c | 0x746183 | 2 |
| 1 | 0x746184 | 0x746197 | 5 |
| 2 | 0x746198 | 0x74619f | 2 |
| 3 | 0x7461a0 | 0x7461a7 | 2 |
| 4 | 0x7461a8 | 0x7461bb | 5 |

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
    LeftFootLanded["LeftFootLanded"]
    LeftFootLanded_caller["LeftFootLanded"]
    LeftFootLanded_caller --> LeftFootLanded
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LeftFootLanded` | `CTaskSimpleLand` | `0x326620` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9443c0` | — | — | DATA | No | Yes |
| `0x32662c` | CTaskSimpleLand::LeftFootLanded | CTaskSimpleLand | COMPUTED_CALL | Yes | Yes |
| `0x883570` | — | — | INDIRECTION | No | Yes |
| `0x8fd450` | — | — | DATA | No | Yes |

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
