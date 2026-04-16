# Function: `ReleaseGeometry`

> **Qualified Name:** `CClothesBuilder::ReleaseGeometry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64373c` |
| **Signature** | `void ReleaseGeometry(int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x64373c` .. `0x64376f` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:814
DWARF DIE: bce9ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64373c
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void ReleaseGeometry(int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* ClothesBuilder.cpp:814
   DWARF DIE: bce9ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::ReleaseGeometry(int32 num)

{
  int index;
  
  if (num != 0) {
    index = num + 0x17f;
    do {
      CStreaming::SetModelIsDeletable(index);
      index = index + -1;
    } while (index != 0x17f);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643748` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x643748` | **CBRANCH** | `` | `(ram, 0x643764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x64374c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x17f, 4)` | Integer addition |
| 3 | `0x643750` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x643754` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4098, 4)` | Direct function call |
| 5 | `0x643758` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x64375c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x17f, 4)` | Integer inequality comparison (!=) |
| 7 | `0x643760` | **CBRANCH** | `` | `(ram, 0x643750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x64376c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (register, 0x4000, 4) | ? | — | 16 | 21 | 5 |
| index | (unique, 0x22f00, 4) | ? | — | 21 | 113 | 92 |
| index | (unique, 0x78c00, 4) | ? | — | 28 | 113 | 85 |
| index | (register, 0x4098, 4) | ? | — | 27 | 113 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x4098, 4) | 0x643750 | CALL@0x643754, INT_ADD@0x643758 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 23 | Edges: 22

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64373c | — |
| block_1 | BlockNode | B1 | 0x64374c | — |
| block_2 | BlockNode | B2 | 0x643750 | — |
| block_3 | BlockNode | B3 | 0x643764 | — |
| stmt_0 | StmtNode | assignment | 0x643748 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x643748 | 1 |
| expr_3 | ExprNode | None (ram, 0x643764, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x64374c | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x17f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x643750 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | call | 0x643754 | 4 |
| expr_9 | ExprNode | None (ram, 0x32bac0, 8), (register, 0x4098, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x643758 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (register, 0x4098, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x64375c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0x17f, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x643760 | 7 |
| expr_15 | ExprNode | None (ram, 0x643750, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x64376c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643748 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x643748 | if ((unique, 0x31500, 1)) goto (ram, 0x643764, 1) |  | (ram, 0x643764, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x64374c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x17f, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x17f, 4) | exact |
| 3 | 0x643750 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 4 | 0x643754 | (ram, 0x32bac0, 8)((register, 0x4098, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4098, 4) | inferred |
| 5 | 0x643758 | (unique, 0x78c00, 4) = (register, 0x4098, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0xffffffff, 4) | exact |
| 6 | 0x64375c | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x17f, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0x17f, 4) | inferred |
| 7 | 0x643760 | if ((register, 0x108, 1)) goto (ram, 0x643750, 1) |  | (ram, 0x643750, 1), (register, 0x108, 1) | inferred |
| 8 | 0x64376c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x64373c\n0x643748"]
    BB1["Block 1\n0x64374c\n0x64374c"]
    BB2["Block 2\n0x643750\n0x643760"]
    BB3["Block 3\n0x643764\n0x64376c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64373c | 0x643748 | 0 | 2 |
| 1 | 0x64374c | 0x64374c | 1 | 1 |
| 2 | 0x643750 | 0x643760 | 2 | 2 |
| 3 | 0x643764 | 0x64376c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x64373c\n0x64374b"]
    BB1["Block 1\n0x64374c\n0x64374f"]
    BB2["Block 2\n0x643750\n0x643763"]
    BB3["Block 3\n0x643764\n0x64376f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64373c | 0x64374b | 4 |
| 1 | 0x64374c | 0x64374f | 1 |
| 2 | 0x643750 | 0x643763 | 5 |
| 3 | 0x643764 | 0x64376f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseGeometry["ReleaseGeometry"]
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    ReleaseGeometry -->|"call"| SetModelIsDeletable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x643754` | No | Yes | SetModelIsDeletable |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b070` | — | — | INDIRECTION | No | Yes |
| `0x8dadf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClothesBuilder::ReleaseGeometry | CClothesBuilder | WRITE | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

