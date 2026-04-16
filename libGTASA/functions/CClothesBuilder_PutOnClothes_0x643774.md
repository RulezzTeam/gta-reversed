# Function: `PutOnClothes`

> **Qualified Name:** `CClothesBuilder::PutOnClothes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643774` |
| **Signature** | `RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source, bool isTattoo)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x643774` .. `0x6437b7` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2728
DWARF DIE: bce9f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643774
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source, bool isTattoo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceTextureOnTopOfTexture @ 0x646198 | CClothesBuilder
 * CALLEE: CopyTexture @ 0x643950 | CClothesBuilder
 * TYPE: RwTexture * | RwTexture
 * TYPE: bool | bool
 */

/* ClothesBuilder.cpp:2728
   DWARF DIE: bce9f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * CClothesBuilder::PutOnClothes(RwTexture *pDest,RwTexture *source,bool isTattoo)

{
  RwTexture *pRVar1;
  
  if (source != (RwTexture *)0x0) {
    if (pDest == (RwTexture *)0x0) {
      pRVar1 = CopyTexture(source);
      return pRVar1;
    }
    PlaceTextureOnTopOfTexture(pDest,source,isTattoo);
  }
  return pDest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643784` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x643784` | **CBRANCH** | `` | `(ram, 0x643798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x643788` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x643788` | **CBRANCH** | `` | `(ram, 0x6437a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x643794` | **CALL** | `` | `(ram, 0x646198, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 5 | `0x64379c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x6437a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x6437b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x6437b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4008, 8) | ? | — | 17 | 48 | 31 |
| pDest | (register, 0x4000, 8) | ? | — | 19 | 32 | 13 |
| isTattoo | (register, 0x4010, 1) | ? | — | 25 | 25 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 48 | 49 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | RwTexture * | 1 |
| pDest | RwTexture * | 1 |
| isTattoo | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pDest | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643774 | — |
| block_1 | BlockNode | B1 | 0x643788 | — |
| block_2 | BlockNode | B2 | 0x6437a8 | — |
| block_3 | BlockNode | B3 | 0x64378c | — |
| block_4 | BlockNode | B4 | 0x643798 | — |
| stmt_0 | StmtNode | assignment | 0x643784 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x643784 | 1 |
| expr_3 | ExprNode | None (ram, 0x643798, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x643788 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x643788 | 3 |
| expr_7 | ExprNode | None (ram, 0x6437a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x643794 | 4 |
| expr_9 | ExprNode | None (ram, 0x646198, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_10 | StmtNode | assignment | 0x64379c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6437a4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6437b4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x643950, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6437b4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643784 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x643784 | if ((unique, 0x31600, 1)) goto (ram, 0x643798, 1) |  | (ram, 0x643798, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x643788 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x643788 | if ((unique, 0x31600, 1)) goto (ram, 0x6437a8, 1) |  | (ram, 0x6437a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x643794 | (ram, 0x646198, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x646198, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x64379c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6437a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6437b4 | (register, 0x4000, 8) = (ram, 0x643950, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x643950, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6437b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x643774\n0x643784"]
    BB1["Block 1\n0x643788\n0x643788"]
    BB2["Block 2\n0x6437a8\n0x6437b4"]
    BB3["Block 3\n0x64378c\n0x643794"]
    BB4["Block 4\n0x643798\n0x6437a4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643774 | 0x643784 | 0 | 2 |
| 1 | 0x643788 | 0x643788 | 1 | 2 |
| 2 | 0x6437a8 | 0x6437b4 | 1 | 0 |
| 3 | 0x64378c | 0x643794 | 1 | 1 |
| 4 | 0x643798 | 0x6437a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x643774\n0x643787"]
    BB1["Block 1\n0x643788\n0x64378b"]
    BB2["Block 2\n0x64378c\n0x643797"]
    BB3["Block 3\n0x643798\n0x6437a7"]
    BB4["Block 4\n0x6437a8\n0x6437b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643774 | 0x643787 | 5 |
| 1 | 0x643788 | 0x64378b | 1 |
| 2 | 0x64378c | 0x643797 | 3 |
| 3 | 0x643798 | 0x6437a7 | 4 |
| 4 | 0x6437a8 | 0x6437b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | RwTexture * |
| parameter | pDest | RwTexture * |
| parameter | isTattoo | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x646198, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x643950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PutOnClothes["PutOnClothes"]
    PlaceTextureOnTopOfTexture_callee["PlaceTextureOnTopOfTexture"]
    PutOnClothes -->|"call"| PlaceTextureOnTopOfTexture_callee
    CopyTexture_callee["CopyTexture"]
    PutOnClothes -->|"call"| CopyTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceTextureOnTopOfTexture` | `CClothesBuilder` | `0x646198` | `0x643794` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x6437b4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b080` | — | — | INDIRECTION | No | Yes |
| `0x8dae28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClothesBuilder::PutOnClothes | CClothesBuilder | WRITE | Yes | Yes |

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

