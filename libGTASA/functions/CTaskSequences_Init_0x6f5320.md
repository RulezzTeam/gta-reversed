# Function: `Init`

> **Qualified Name:** `CTaskSequences::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5320` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSequences` |
| **Class** | `CTaskSequences` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f5320` .. `0x6f537f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3806
DWARF DIE: ede9a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5320
 * Qualified namespace: CTaskSequences
 * Class / struct (namespace): CTaskSequences
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6f4dc8 | CTaskComplexSequence
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: long | long
 */

/* TaskBasic.cpp:3806
   DWARF DIE: ede9a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSequences::Init(void)

{
  CTaskComplexSequence *this;
  long lVar1;
  
                    /* Unresolved local var: int i@[???] */
  this = ms_taskSequence;
  ms_iActiveSequence = -1;
  lVar1 = 0;
  do {
    ms_bIsOpened[lVar1] = false;
    CTaskComplexSequence::Flush(this);
    lVar1 = lVar1 + 1;
    this = this + 1;
  } while (lVar1 != 0x40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5340` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f5344` | **COPY** | `(ram, 0x98cd98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x6f5350` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6f5354` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6f5354` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6f5354` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6f5358` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f5358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x6f5358` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6f5358` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd9cb50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f535c` | **CALL** | `` | `(ram, 0x6f4dc8, 8), (register, 0x4098, 8)` | Direct function call |
| 11 | `0x6f535c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f5360` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x6f5364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6f5368` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6f536c` | **CBRANCH** | `` | `(ram, 0x6f5354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f537c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x6f537c` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 126 | 145 | 19 |
| this | (register, 0x4098, 8) | ? | — | 44 | 145 | 101 |
| this | (register, 0x4098, 8) | ? | — | 28 | 126 | 98 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 48 | 127 | 79 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 41 | 127 | 86 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 34 | 127 | 93 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x6f5354 | CALL@0x6f535c, PTRADD@0x6f5368 |
| lVar1 | (register, 0x40a0, 8) | 0x6f5354 | PTRADD@0x6f5358, INT_ADD@0x6f5360 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5320 | — |
| block_1 | BlockNode | B1 | 0x6f5354 | — |
| block_2 | BlockNode | B2 | 0x6f5370 | — |
| stmt_0 | StmtNode | assignment | 0x6f5340 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5344 | 1 |
| expr_3 | ExprNode | (ram, 0x98cd98, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f5350 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f5354 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5354 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5354 | 5 |
| expr_11 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5358 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | store | 0x6f5358 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f5358 | 8 |
| expr_17 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f5358 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd9cb50, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6f535c | 10 |
| expr_21 | ExprNode | None (ram, 0x6f4dc8, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f535c | 11 |
| expr_23 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f5360 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f5364 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f5368 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f536c | 15 |
| expr_31 | ExprNode | None (ram, 0x6f5354, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x6f537c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f537c | 17 |
| expr_35 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5340 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 1 | 0x6f5344 | (ram, 0x98cd98, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98cd98, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x6f5350 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6f5354 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6f5354 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6f5354 | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | inferred |
| 6 | 0x6f5358 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 7 | 0x6f5358 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 8 | 0x6f5358 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x2a, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x6f5358 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb50, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd9cb50, 8) | inferred |
| 10 | 0x6f535c | (ram, 0x6f4dc8, 8)((register, 0x4098, 8)) |  | (ram, 0x6f4dc8, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x6f535c | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x2c, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x6f5360 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 13 | 0x6f5364 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 14 | 0x6f5368 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 15 | 0x6f536c | if ((register, 0x108, 1)) goto (ram, 0x6f5354, 1) |  | (ram, 0x6f5354, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6f537c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x6f537c | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5320\n0x6f5350"]
    BB1["Block 1\n0x6f5354\n0x6f536c"]
    BB2["Block 2\n0x6f5370\n0x6f537c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5320 | 0x6f5350 | 0 | 1 |
| 1 | 0x6f5354 | 0x6f536c | 2 | 2 |
| 2 | 0x6f5370 | 0x6f537c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5320\n0x6f5353"]
    BB1["Block 1\n0x6f5354\n0x6f536f"]
    BB2["Block 2\n0x6f5370\n0x6f537f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5320 | 0x6f5353 | 13 |
| 1 | 0x6f5354 | 0x6f536f | 7 |
| 2 | 0x6f5370 | 0x6f537f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x6f4dc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTaskSequences` | `0x31a620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CTaskComplexSequence` | `0x6f4dc8` | `0x6f535c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3c0` | — | — | DATA | No | Yes |
| `0x31a62c` | CTaskSequences::Init | CTaskSequences | COMPUTED_CALL | Yes | Yes |
| `0x87fb18` | — | — | INDIRECTION | No | Yes |
| `0x8ee768` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSequences::Init | CTaskSequences | WRITE | Yes | Yes |

## Class Context: `CTaskSequences`

```mermaid
classDiagram
    class CTaskSequences {
        undefined ?
        Init()
        CleanUpForShutdown()
        Save()
        GetAvailableSlot()
        Load()
    }
    note "No inheritance relations found"
```

