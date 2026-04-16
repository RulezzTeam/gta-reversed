# Function: `CleanUpForShutdown`

> **Qualified Name:** `CTaskSequences::CleanUpForShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5380` |
| **Signature** | `void CleanUpForShutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSequences` |
| **Class** | `CTaskSequences` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6f5380` .. `0x6f53cf` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3818
DWARF DIE: ede9c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5380
 * Qualified namespace: CTaskSequences
 * Class / struct (namespace): CTaskSequences
 * Signature: void CleanUpForShutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6f4dc8 | CTaskComplexSequence
 * TYPE: long | long
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* TaskBasic.cpp:3818
   DWARF DIE: ede9c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSequences::CleanUpForShutdown(void)

{
  CTaskComplexSequence *this;
  long lVar1;
  
                    /* Unresolved local var: int i@[???] */
  this = ms_taskSequence;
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
| 0 | `0x6f5398` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f53a0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6f53a4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6f53a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6f53a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6f53a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x6f53a8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd9cb50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f53ac` | **CALL** | `` | `(ram, 0x6f4dc8, 8), (register, 0x4098, 8)` | Direct function call |
| 8 | `0x6f53b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x6f53b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6f53b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6f53bc` | **CBRANCH** | `` | `(ram, 0x6f53a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f53cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 42 | 116 | 74 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 35 | 116 | 81 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 28 | 116 | 88 |
| this | (unique, 0x23700, 8) | ? | — | 115 | 130 | 15 |
| this | (register, 0x4098, 8) | ? | — | 38 | 130 | 92 |
| this | (register, 0x4098, 8) | ? | — | 25 | 115 | 90 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x6f53a4 | PTRADD@0x6f53a8, INT_ADD@0x6f53b0 |
| this | (register, 0x4098, 8) | 0x6f53a4 | CALL@0x6f53ac, PTRADD@0x6f53b8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5380 | — |
| block_1 | BlockNode | B1 | 0x6f53a4 | — |
| block_2 | BlockNode | B2 | 0x6f53c0 | — |
| stmt_0 | StmtNode | assignment | 0x6f5398 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f53a0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f53a4 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f53a4 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f53a8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | store | 0x6f53a8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f53a8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd9cb50, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f53ac | 7 |
| expr_15 | ExprNode | None (ram, 0x6f4dc8, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f53b0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f53b4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f53b8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f53bc | 11 |
| expr_23 | ExprNode | None (ram, 0x6f53a4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | return | 0x6f53cc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5398 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 1 | 0x6f53a0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x6f53a4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6f53a4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6f53a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 5 | 0x6f53a8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 6 | 0x6f53a8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb50, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd9cb50, 8) | inferred |
| 7 | 0x6f53ac | (ram, 0x6f4dc8, 8)((register, 0x4098, 8)) |  | (ram, 0x6f4dc8, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x6f53b0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 9 | 0x6f53b4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 10 | 0x6f53b8 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 11 | 0x6f53bc | if ((register, 0x108, 1)) goto (ram, 0x6f53a4, 1) |  | (ram, 0x6f53a4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f53cc | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6f5380\n0x6f53a0"]
    BB1["Block 1\n0x6f53a4\n0x6f53bc"]
    BB2["Block 2\n0x6f53c0\n0x6f53cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5380 | 0x6f53a0 | 0 | 1 |
| 1 | 0x6f53a4 | 0x6f53bc | 2 | 2 |
| 2 | 0x6f53c0 | 0x6f53cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5380\n0x6f53a3"]
    BB1["Block 1\n0x6f53a4\n0x6f53bf"]
    BB2["Block 2\n0x6f53c0\n0x6f53cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5380 | 0x6f53a3 | 9 |
| 1 | 0x6f53a4 | 0x6f53bf | 7 |
| 2 | 0x6f53c0 | 0x6f53cf | 4 |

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
    CleanUpForShutdown["CleanUpForShutdown"]
    CleanUpForShutdown_caller["CleanUpForShutdown"]
    CleanUpForShutdown_caller --> CleanUpForShutdown
    Flush_callee["Flush"]
    CleanUpForShutdown -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CleanUpForShutdown` | `CTaskSequences` | `0x31fb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CTaskComplexSequence` | `0x6f4dc8` | `0x6f53ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e68` | — | — | DATA | No | Yes |
| `0x31fb7c` | CTaskSequences::CleanUpForShutdown | CTaskSequences | COMPUTED_CALL | Yes | Yes |
| `0x87fb20` | — | — | INDIRECTION | No | Yes |
| `0x8ee788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSequences::CleanUpForShutdown | CTaskSequences | WRITE | Yes | Yes |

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

