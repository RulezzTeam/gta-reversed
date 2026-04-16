# Function: `GetRange`

> **Qualified Name:** `CTaskSimpleFight::GetRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dba18` |
| **Signature** | `float GetRange(CTaskSimpleFight * this)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6dba18` .. `0x6dba43` |

## Function Metadata

**Comment:**

TaskAttack.cpp:525
DWARF DIE: ea58c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetRange(CTaskSimpleFight * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dba18
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: float GetRange(CTaskSimpleFight * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: long | long
 */

/* TaskAttack.cpp:525
   DWARF DIE: ea58c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetRange(CTaskSimpleFight * this) */

float __thiscall CTaskSimpleFight::GetRange(CTaskSimpleFight *this)

{
  long lVar1;
  
                    /* Begin: inline float GetAttackRange(CTaskSimpleFight * this) */
  lVar1 = 0;
  if ('\x03' < this->m_nComboSet) {
    lVar1 = (long)this->m_nComboSet + -4;
  }
  return m_aComboData[lVar1].fGroupRange;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dba18` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6dba18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6dba18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6dba20` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 4 | `0x6dba28` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 5 | `0x6dba28` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6dba28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6dba28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000003d, 8), (unique, 0x10000045, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6dba28` | **COPY** | `(unique, 0x1000003d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 9 | `0x6dba28` | **COPY** | `(unique, 0x10000045, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 10 | `0x6dba3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6dba3c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6dba3c` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x1000000d, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6dba3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6dba40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 34 | 46 | 12 |
| lVar1 | (unique, 0x1000003d, 8) | ? | — | 34 | 48 | 14 |
| lVar1 | (unique, 0x10000045, 8) | ? | — | 34 | 49 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x6dba28 | PTRADD@0x6dba3c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dba18 | — |
| block_1 | BlockNode | B1 | 0x6dba28 | — |
| block_2 | BlockNode | B2 | 0x6dba28 | — |
| stmt_0 | StmtNode | load | 0x6dba18 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dba18 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dba18 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dba20 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dba28 | 4 |
| expr_9 | ExprNode | (unique, 0x3d00, 1) (const, 0x3, 1), (unique, 0x4b100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dba28 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6dba28 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dba28 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000003d, 8), (unique, 0x10000045, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dba28 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dba28 | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6dba3c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dba3c | 11 |
| expr_23 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dba3c | 12 |
| expr_25 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x1000000d, 8), (unique, 0x3b500, 8), (const... | — | — |
| stmt_26 | StmtNode | assignment | 0x6dba3c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002d, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6dba40 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dba18 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6dba18 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6dba18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x6dba20 | (register, 0x4050, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 4 | 0x6dba28 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 1), (unique, 0x4b100, 1)) | (unique, 0x3d00, 1) | (const, 0x3, 1), (unique, 0x4b100, 1) | inferred |
| 5 | 0x6dba28 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6dba28 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 7 | 0x6dba28 | (unique, 0x3b500, 8) = phi((unique, 0x1000003d, 8), (unique, 0x10000045, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000003d, 8), (unique, 0x10000045, 8) | inferred |
| 8 | 0x6dba28 | (unique, 0x1000003d, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000003d, 8) | (unique, 0x3b500, 8) | inferred |
| 9 | 0x6dba28 | (unique, 0x10000045, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000045, 8) | (register, 0x4050, 8) | inferred |
| 10 | 0x6dba3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6dba3c | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 12 | 0x6dba3c | (unique, 0x1000002d, 8) = ptradd((unique, 0x1000000d, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (unique, 0x1000002d, 8) | (unique, 0x1000000d, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 13 | 0x6dba3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002d, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6dba40 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6dba18\n0x6dba28"]
    BB1["Block 1\n0x6dba28\n0x6dba28"]
    BB2["Block 2\n0x6dba28\n0x6dba40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dba18 | 0x6dba28 | 0 | 2 |
| 1 | 0x6dba28 | 0x6dba28 | 1 | 1 |
| 2 | 0x6dba28 | 0x6dba40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6dba18\n0x6dba43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dba18 | 0x6dba43 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec90` | — | — | INDIRECTION | No | Yes |
| `0x8eab80` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
