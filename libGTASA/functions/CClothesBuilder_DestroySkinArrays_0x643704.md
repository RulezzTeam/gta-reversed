# Function: `DestroySkinArrays`

> **Qualified Name:** `CClothesBuilder::DestroySkinArrays`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643704` |
| **Signature** | `void DestroySkinArrays(RwMatrixWeights * pWeights, uint32 * pBones)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x643704` .. `0x64373b` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1890
DWARF DIE: bce988
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643704
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void DestroySkinArrays(RwMatrixWeights * pWeights, uint32 * pBones)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: uint32 * | uint32
 */

/* ClothesBuilder.cpp:1890
   DWARF DIE: bce988
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::DestroySkinArrays(RwMatrixWeights *pWeights,uint32 *pBones)

{
  if (pWeights != (RwMatrixWeights *)0x0) {
    operator_delete__(pWeights);
  }
  if (pBones != (uint32 *)0x0) {
    operator_delete__(pBones);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x643714` | **CBRANCH** | `` | `(ram, 0x64371c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x643718` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x64371c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x64371c` | **CBRANCH** | `` | `(ram, 0x643730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x64372c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x64372c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x643738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pWeights | (register, 0x4000, 8) | ? | — | 17 | 20 | 3 |
| pBones | (register, 0x4008, 8) | ? | — | 21 | 33 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pWeights | RwMatrixWeights * | 1 |
| pBones | uint32 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643704 | — |
| block_1 | BlockNode | B1 | 0x643718 | — |
| block_2 | BlockNode | B2 | 0x64371c | — |
| block_3 | BlockNode | B3 | 0x643730 | — |
| block_4 | BlockNode | B4 | 0x643720 | — |
| stmt_0 | StmtNode | assignment | 0x643714 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x643714 | 1 |
| expr_3 | ExprNode | None (ram, 0x64371c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x643718 | 2 |
| expr_5 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64371c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x64371c | 4 |
| expr_9 | ExprNode | None (ram, 0x643730, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x64372c | 5 |
| expr_11 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | return | 0x64372c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x643738 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643714 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x643714 | if ((unique, 0x31600, 1)) goto (ram, 0x64371c, 1) |  | (ram, 0x64371c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x643718 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x64371c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x64371c | if ((unique, 0x31600, 1)) goto (ram, 0x643730, 1) |  | (ram, 0x643730, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x64372c | (ram, 0x31de60, 8)((register, 0x4008, 8)) |  | (ram, 0x31de60, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x64372c | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x643738 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x643704\n0x643714"]
    BB1["Block 1\n0x643718\n0x643718"]
    BB2["Block 2\n0x64371c\n0x64371c"]
    BB3["Block 3\n0x643730\n0x643738"]
    BB4["Block 4\n0x643720\n0x64372c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643704 | 0x643714 | 0 | 2 |
| 1 | 0x643718 | 0x643718 | 1 | 1 |
| 2 | 0x64371c | 0x64371c | 2 | 2 |
| 3 | 0x643730 | 0x643738 | 1 | 0 |
| 4 | 0x643720 | 0x64372c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x643704\n0x643717"]
    BB1["Block 1\n0x643718\n0x64371b"]
    BB2["Block 2\n0x64371c\n0x64371f"]
    BB3["Block 3\n0x643720\n0x64372f"]
    BB4["Block 4\n0x643730\n0x64373b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643704 | 0x643717 | 5 |
| 1 | 0x643718 | 0x64371b | 1 |
| 2 | 0x64371c | 0x64371f | 1 |
| 3 | 0x643720 | 0x64372f | 4 |
| 4 | 0x643730 | 0x64373b | 3 |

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
| parameter | pWeights | RwMatrixWeights * |
| parameter | pBones | uint32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroySkinArrays["DestroySkinArrays"]
    operator_delete___callee["operator.delete[]"]
    DestroySkinArrays -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    DestroySkinArrays -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x643718` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64372c` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b068` | — | — | INDIRECTION | No | Yes |
| `0x8dadd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClothesBuilder::DestroySkinArrays | CClothesBuilder | WRITE | Yes | Yes |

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

