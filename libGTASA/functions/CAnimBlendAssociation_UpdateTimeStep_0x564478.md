# Function: `UpdateTimeStep`

> **Qualified Name:** `CAnimBlendAssociation::UpdateTimeStep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564478` |
| **Signature** | `void UpdateTimeStep(CAnimBlendAssociation * this, float fTimeStep, float oneOverTotalTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x564478` .. `0x5644a3` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:48
DWARF DIE: 83a500
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateTimeStep(CAnimBlendAssociation * this, float fTimeStep, float oneOverTotalTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x564478
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void UpdateTimeStep(CAnimBlendAssociation * this, float fTimeStep, float oneOverTotalTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendUpdate.cpp:48
   DWARF DIE: 83a500
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateTimeStep(CAnimBlendAssociation * this, float fTimeStep,
   float oneOverTotalTime) */

void __thiscall
CAnimBlendAssociation::UpdateTimeStep
          (CAnimBlendAssociation *this,float fTimeStep,float oneOverTotalTime)

{
  float fVar1;
  
  if ((this->m_bitsFlag & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float timeScale@[???] */
    if ((this->m_bitsFlag >> 5 & 1) == 0) {
      fVar1 = this->m_fSpeed;
    }
    else {
      fVar1 = this->m_pAnimBlendHierarchy->m_fTotalTime * oneOverTotalTime;
    }
    this->m_fTimeStep = fVar1 * fTimeStep;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564478` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x564478` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56447c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x56447c` | **CBRANCH** | `` | `(ram, 0x5644a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56447c` | **INT_AND** | `(unique, 0x1000000c, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 5 | `0x564480` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 6 | `0x564480` | **CBRANCH** | `` | `(ram, 0x56448c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x564480` | **INT_RIGHT** | `(unique, 0x10000008, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x564480` | **INT_AND** | `(unique, 0x1000000a, 2)` | `(unique, 0x10000008, 2), (const, 0x1, 2)` | Bitwise AND |
| 9 | `0x564484` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x564484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x564488` | **BRANCH** | `` | `(ram, 0x564498, 1)` | Unconditional jump to target address |
| 12 | `0x56448c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x56448c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x564490` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x564490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x564494` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 17 | `0x564498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 18 | `0x564498` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x56449c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x56449c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5644a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | ? | — | 20 | 59 | 39 |
| fVar1 | (register, 0x5020, 4) | ? | — | 14 | 59 | 45 |
| fVar1 | (register, 0x5020, 4) | ? | — | 37 | 59 | 22 |
| this | (register, 0x4000, 8) | ? | — | 84 | 88 | 4 |
| fTimeStep | (register, 0x5000, 4) | ? | — | 20 | 20 | 0 |
| oneOverTotalTime | (register, 0x5020, 4) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |
| fTimeStep | float | 1 |
| oneOverTotalTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x564498 | FLOAT_MULT@0x564498 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x564478 | — |
| block_1 | BlockNode | B1 | 0x564480 | — |
| block_2 | BlockNode | B2 | 0x56448c | — |
| block_3 | BlockNode | B3 | 0x564484 | — |
| block_4 | BlockNode | B4 | 0x564498 | — |
| block_5 | BlockNode | B5 | 0x5644a0 | — |
| stmt_0 | StmtNode | load | 0x564478 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x564478 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56447c | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000c, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x56447c | 3 |
| expr_7 | ExprNode | None (ram, 0x5644a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56447c | 4 |
| expr_9 | ExprNode | (unique, 0x1000000c, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x564480 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 2), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x564480 | 6 |
| expr_13 | ExprNode | None (ram, 0x56448c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x564480 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x564480 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000a, 2) (unique, 0x10000008, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | load | 0x564484 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x564484 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x564488 | 11 |
| expr_23 | ExprNode | None (ram, 0x564498, 1) | — | — |
| stmt_24 | StmtNode | load | 0x56448c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56448c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | load | 0x564490 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x564490 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x564494 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x564498 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x564498 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | store | 0x56449c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56449c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5644a0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x564478 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x564478 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 2 | 0x56447c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000000c, 2), (const, 0x0, 2) | inferred |
| 3 | 0x56447c | if ((unique, 0x30c00, 1)) goto (ram, 0x5644a0, 1) |  | (ram, 0x5644a0, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x56447c | (unique, 0x1000000c, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x1000000c, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 5 | 0x564480 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 2), (const, 0x0, 2) | inferred |
| 6 | 0x564480 | if ((unique, 0x30c00, 1)) goto (ram, 0x56448c, 1) |  | (ram, 0x56448c, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x564480 | (unique, 0x10000008, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000008, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 8 | 0x564480 | (unique, 0x1000000a, 2) = int_and((unique, 0x10000008, 2), (const, 0x1, 2)) | (unique, 0x1000000a, 2) | (unique, 0x10000008, 2), (const, 0x1, 2) | inferred |
| 9 | 0x564484 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x564484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 11 | 0x564488 | branch((ram, 0x564498, 1)) |  | (ram, 0x564498, 1) | inferred |
| 12 | 0x56448c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x56448c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x564490 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x564490 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 16 | 0x564494 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x564498 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x564498 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x56449c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 20 | 0x56449c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 21 | 0x5644a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x564478\n0x56447c"]
    BB1["Block 1\n0x564480\n0x564480"]
    BB2["Block 2\n0x56448c\n0x564494"]
    BB3["Block 3\n0x564484\n0x564488"]
    BB4["Block 4\n0x564498\n0x56449c"]
    BB5["Block 5\n0x5644a0\n0x5644a0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564478 | 0x56447c | 0 | 2 |
| 1 | 0x564480 | 0x564480 | 1 | 2 |
| 2 | 0x56448c | 0x564494 | 1 | 1 |
| 3 | 0x564484 | 0x564488 | 1 | 1 |
| 4 | 0x564498 | 0x56449c | 2 | 1 |
| 5 | 0x5644a0 | 0x5644a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x564478\n0x56447f"]
    BB1["Block 1\n0x564480\n0x564483"]
    BB2["Block 2\n0x564484\n0x56448b"]
    BB3["Block 3\n0x56448c\n0x564497"]
    BB4["Block 4\n0x564498\n0x56449f"]
    BB5["Block 5\n0x5644a0\n0x5644a3"]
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
| 0 | 0x564478 | 0x56447f | 2 |
| 1 | 0x564480 | 0x564483 | 1 |
| 2 | 0x564484 | 0x56448b | 2 |
| 3 | 0x56448c | 0x564497 | 3 |
| 4 | 0x564498 | 0x56449f | 2 |
| 5 | 0x5644a0 | 0x5644a3 | 1 |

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
| parameter | this | CAnimBlendAssociation * |
| parameter | fTimeStep | float |
| parameter | oneOverTotalTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875e48` | — | — | INDIRECTION | No | Yes |
| `0x8c5668` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
