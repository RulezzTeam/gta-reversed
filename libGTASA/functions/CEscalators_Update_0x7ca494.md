# Function: `Update`

> **Qualified Name:** `CEscalators::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca494` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEscalators` |
| **Class** | `CEscalators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7ca494` .. `0x7ca4d3` |

## Function Metadata

**Comment:**

fluff.cpp:2995
DWARF DIE: 1226b09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca494
 * Qualified namespace: CEscalators
 * Class / struct (namespace): CEscalators
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x7caab4 | CEscalator
 * TYPE: CEscalator * | CEscalator
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* fluff.cpp:2995
   DWARF DIE: 1226b09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEscalators::Update(void)

{
  CEscalator *this;
  long lVar1;
  
                    /* Unresolved local var: Int32 C@[???] */
  this = aArray;
  lVar1 = 0x20;
  do {
    if (this->bUsed != false) {
      CEscalator::Update(this);
    }
    lVar1 = lVar1 + -1;
    this = this + 1;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca4a4` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7ca4a8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 2 | `0x7ca4ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7ca4ac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7ca4ac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7ca4ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ca4b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7ca4b0` | **CBRANCH** | `` | `(ram, 0x7ca4bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7ca4b8` | **CALL** | `` | `(ram, 0x7caab4, 8), (register, 0x4098, 8)` | Direct function call |
| 9 | `0x7ca4bc` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 10 | `0x7ca4c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7ca4c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7ca4c4` | **CBRANCH** | `` | `(ram, 0x7ca4ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7ca4d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 86 | 105 | 19 |
| this | (register, 0x4098, 8) | ? | — | 30 | 105 | 75 |
| this | (register, 0x4098, 8) | ? | — | 21 | 86 | 65 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 31 | 87 | 56 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 22 | 87 | 65 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 31 | 87 | 56 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x7ca4ac | PTRSUB@0x7ca4ac, CALL@0x7ca4b8, PTRADD@0x7ca4c0 |
| lVar1 | (register, 0x40a0, 8) | 0x7ca4ac | INT_ADD@0x7ca4bc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca494 | — |
| block_1 | BlockNode | B1 | 0x7ca4ac | — |
| block_2 | BlockNode | B2 | 0x7ca4b4 | — |
| block_3 | BlockNode | B3 | 0x7ca4bc | — |
| block_4 | BlockNode | B4 | 0x7ca4c8 | — |
| stmt_0 | StmtNode | assignment | 0x7ca4a4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ca4a8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7ca4ac | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ca4ac | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ca4ac | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ca4ac | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ca4b0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7ca4b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7ca4bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7ca4b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x7caab4, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ca4bc | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ca4c0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x208, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ca4c4 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7ca4c4 | 12 |
| expr_25 | ExprNode | None (ram, 0x7ca4ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | return | 0x7ca4d0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca4a4 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 1 | 0x7ca4a8 | (register, 0x40a0, 8) = copy((const, 0x20, 8)) | (register, 0x40a0, 8) | (const, 0x20, 8) | inferred |
| 2 | 0x7ca4ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7ca4ac | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7ca4ac | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x7ca4ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 6 | 0x7ca4b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7ca4b0 | if ((unique, 0x31500, 1)) goto (ram, 0x7ca4bc, 1) |  | (ram, 0x7ca4bc, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7ca4b8 | (ram, 0x7caab4, 8)((register, 0x4098, 8)) |  | (ram, 0x7caab4, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x7ca4bc | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 10 | 0x7ca4c0 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x208, 8) | inferred |
| 11 | 0x7ca4c4 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ca4c4 | if ((unique, 0x31400, 1)) goto (ram, 0x7ca4ac, 1) |  | (ram, 0x7ca4ac, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x7ca4d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca494\n0x7ca4a8"]
    BB1["Block 1\n0x7ca4ac\n0x7ca4b0"]
    BB2["Block 2\n0x7ca4b4\n0x7ca4b8"]
    BB3["Block 3\n0x7ca4bc\n0x7ca4c4"]
    BB4["Block 4\n0x7ca4c8\n0x7ca4d0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca494 | 0x7ca4a8 | 0 | 1 |
| 1 | 0x7ca4ac | 0x7ca4b0 | 2 | 2 |
| 2 | 0x7ca4b4 | 0x7ca4b8 | 1 | 1 |
| 3 | 0x7ca4bc | 0x7ca4c4 | 2 | 2 |
| 4 | 0x7ca4c8 | 0x7ca4d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca494\n0x7ca4ab"]
    BB1["Block 1\n0x7ca4ac\n0x7ca4b3"]
    BB2["Block 2\n0x7ca4b4\n0x7ca4bb"]
    BB3["Block 3\n0x7ca4bc\n0x7ca4c7"]
    BB4["Block 4\n0x7ca4c8\n0x7ca4d3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca494 | 0x7ca4ab | 6 |
| 1 | 0x7ca4ac | 0x7ca4b3 | 2 |
| 2 | 0x7ca4b4 | 0x7ca4bb | 2 |
| 3 | 0x7ca4bc | 0x7ca4c7 | 3 |
| 4 | 0x7ca4c8 | 0x7ca4d3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7caab4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CEscalator` | `0x7caab4` | `0x7ca4b8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8862a8` | — | — | INDIRECTION | No | Yes |
| `0x9099a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEscalators::Update | CEscalators | WRITE | Yes | Yes |

## Class Context: `CEscalators`

```mermaid
classDiagram
    class CEscalators {
        undefined ?
        AddOne()
        Init()
        Shutdown()
        Update()
        AddOne()
    }
    note "No inheritance relations found"
```

