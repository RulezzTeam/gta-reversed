# Function: `RemoveCarGenerators`

> **Qualified Name:** `CTheCarGenerators::RemoveCarGenerators`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790764` |
| **Signature** | `void RemoveCarGenerators(uint8 level)` |
| **Return Type** | `void` |
| **Namespace** | `CTheCarGenerators` |
| **Class** | `CTheCarGenerators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x790764` .. `0x7907a7` |

## Function Metadata

**Comment:**

cargen.cpp:939
DWARF DIE: 11217ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790764
 * Qualified namespace: CTheCarGenerators
 * Class / struct (namespace): CTheCarGenerators
 * Signature: void RemoveCarGenerators(uint8 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* cargen.cpp:939
   DWARF DIE: 11217ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheCarGenerators::RemoveCarGenerators(uint8 level)

{
  long lVar1;
  uint8 *puVar2;
  
                    /* Unresolved local var: int32 i@[???] */
  lVar1 = 500;
  puVar2 = &CarGeneratorArray[0].m_level;
  do {
    if (*puVar2 == level) {
      *(undefined2 *)puVar2 = 0;
      NumOfCarGenerators = NumOfCarGenerators + -1;
    }
    lVar1 = lVar1 + -1;
    puVar2 = puVar2 + 0x20;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790774` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1f4, 8)` | Direct copy/assignment of a value |
| 1 | `0x790778` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x790778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000011, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79077c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 4 | `0x79077c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x79077c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x79077c` | **MULTIEQUAL** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (ram, 0xda6630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x790780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 8 | `0x790784` | **CBRANCH** | `` | `(ram, 0x790798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x79078c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x79078c` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 11 | `0x790790` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xda6630, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x790798` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 13 | `0x790798` | **MULTIEQUAL** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x79079c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7907a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7907a0` | **CBRANCH** | `` | `(ram, 0x79077c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7907a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x7907a4` | **COPY** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (unique, 0x23700, 8) | ? | — | 91 | 115 | 24 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 47 | 91 | 44 |
| puVar2 | (register, 0x4048, 8) | ? | — | 15 | 116 | 101 |
| lVar1 | (register, 0x4040, 8) | ? | — | 43 | 90 | 47 |
| lVar1 | (register, 0x4040, 8) | ? | — | 6 | 90 | 84 |
| lVar1 | (register, 0x4040, 8) | ? | — | 43 | 90 | 47 |
| level | (register, 0x4000, 1) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| level | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4048, 8) | 0x79077c | LOAD@0x79077c, CAST@0x79078c, PTRADD@0x79079c |
| lVar1 | (register, 0x4040, 8) | 0x79077c | INT_ADD@0x790798 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790764 | — |
| block_1 | BlockNode | B1 | 0x79077c | — |
| block_2 | BlockNode | B2 | 0x790788 | — |
| block_3 | BlockNode | B3 | 0x790798 | — |
| block_4 | BlockNode | B4 | 0x7907a4 | — |
| stmt_0 | StmtNode | assignment | 0x790774 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1f4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x790778 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xda27b0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x790778 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000011, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x79077c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79077c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79077c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79077c | 6 |
| expr_13 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (ram, 0xda6630, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x790780 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x790784 | 8 |
| expr_17 | ExprNode | None (ram, 0x790798, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | store | 0x79078c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x79078c | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x790790 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (ram, 0xda6630, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x790798 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x790798 | 13 |
| expr_27 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x79079c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7907a0 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7907a0 | 16 |
| expr_33 | ExprNode | None (ram, 0x79077c, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | return | 0x7907a4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7907a4 | 18 |
| expr_37 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790774 | (register, 0x4040, 8) = copy((const, 0x1f4, 8)) | (register, 0x4040, 8) | (const, 0x1f4, 8) | inferred |
| 1 | 0x790778 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xda27b0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xda27b0, 8) | inferred |
| 2 | 0x790778 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000011, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x79077c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 4 | 0x79077c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x79077c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x79077c | (ram, 0xda6630, 4) = phi((ram, 0xda6630, 4), (ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (ram, 0xda6630, 4) | inferred |
| 7 | 0x790780 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x790784 | if ((register, 0x108, 1)) goto (ram, 0x790798, 1) |  | (ram, 0x790798, 1), (register, 0x108, 1) | inferred |
| 9 | 0x79078c | *((unique, 0x10000021, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 2) | exact |
| 10 | 0x79078c | (unique, 0x10000021, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000021, 8) | (register, 0x4048, 8) | inferred |
| 11 | 0x790790 | (unique, 0x78c00, 4) = (ram, 0xda6630, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xda6630, 4), (const, 0xffffffff, 4) | exact |
| 12 | 0x790798 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 13 | 0x790798 | (ram, 0xda6630, 4) = phi((ram, 0xda6630, 4), (unique, 0x78c00, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (unique, 0x78c00, 4) | inferred |
| 14 | 0x79079c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 15 | 0x7907a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7907a0 | if ((unique, 0x31400, 1)) goto (ram, 0x79077c, 1) |  | (ram, 0x79077c, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x7907a4 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x7907a4 | (ram, 0xda6630, 4) = copy((ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x790764\n0x790778"]
    BB1["Block 1\n0x79077c\n0x790784"]
    BB2["Block 2\n0x790788\n0x790794"]
    BB3["Block 3\n0x790798\n0x7907a0"]
    BB4["Block 4\n0x7907a4\n0x7907a4"]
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
| 0 | 0x790764 | 0x790778 | 0 | 1 |
| 1 | 0x79077c | 0x790784 | 2 | 2 |
| 2 | 0x790788 | 0x790794 | 1 | 1 |
| 3 | 0x790798 | 0x7907a0 | 2 | 2 |
| 4 | 0x7907a4 | 0x7907a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x790764\n0x79077b"]
    BB1["Block 1\n0x79077c\n0x790787"]
    BB2["Block 2\n0x790788\n0x790797"]
    BB3["Block 3\n0x790798\n0x7907a3"]
    BB4["Block 4\n0x7907a4\n0x7907a7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790764 | 0x79077b | 6 |
| 1 | 0x79077c | 0x790787 | 3 |
| 2 | 0x790788 | 0x790797 | 4 |
| 3 | 0x790798 | 0x7907a3 | 3 |
| 4 | 0x7907a4 | 0x7907a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | level | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000021, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarGenerators["RemoveCarGenerators"]
    RemoveCarGenerators_caller["RemoveCarGenerators"]
    RemoveCarGenerators_caller --> RemoveCarGenerators
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCarGenerators` | `CTheCarGenerators` | `0x32dc90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ef8` | — | — | DATA | No | Yes |
| `0x32dc9c` | CTheCarGenerators::RemoveCarGenerators | CTheCarGenerators | COMPUTED_CALL | Yes | Yes |
| `0x885068` | — | — | INDIRECTION | No | Yes |
| `0x9048e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTheCarGenerators::RemoveCarGenerators | CTheCarGenerators | DATA | Yes | Yes |

## Class Context: `CTheCarGenerators`

```mermaid
classDiagram
    class CTheCarGenerators {
        undefined ?
        Load()
        Save()
        Init()
        Process()
        CreateCarGenerator()
    }
    note "No inheritance relations found"
```

