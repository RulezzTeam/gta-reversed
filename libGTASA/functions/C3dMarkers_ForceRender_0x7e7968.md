# Function: `ForceRender`

> **Qualified Name:** `C3dMarkers::ForceRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7968` |
| **Signature** | `void ForceRender(bool8 value)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7e7968` .. `0x7e7977` |

## Function Metadata

**Comment:**

specialfx.cpp:3084
DWARF DIE: 1291746
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e7968
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void ForceRender(bool8 value)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* specialfx.cpp:3084
   DWARF DIE: 1291746
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void C3dMarkers::ForceRender(bool8 value)

{
  IgnoreRenderLimit = value;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7970` | **COPY** | `(ram, 0xdfd26c, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x7e7974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7e7974` | **COPY** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e7968 | — |
| stmt_0 | StmtNode | assignment | 0x7e7970 | 0 |
| expr_1 | ExprNode | (ram, 0xdfd26c, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7e7974 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e7974 | 2 |
| expr_5 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e7970 | (ram, 0xdfd26c, 1) = copy((register, 0x4000, 1)) | (ram, 0xdfd26c, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x7e7974 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7e7974 | (ram, 0xdfd26c, 1) = copy((ram, 0xdfd26c, 1)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7968\n0x7e7974"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7968 | 0x7e7974 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7968\n0x7e7977"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e7968 | 0x7e7977 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceRender["ForceRender"]
    ForceRender_caller["ForceRender"]
    ForceRender_caller --> ForceRender
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceRender` | `C3dMarkers` | `0x3290f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945928` | — | — | DATA | No | Yes |
| `0x3290fc` | C3dMarkers::ForceRender | C3dMarkers | COMPUTED_CALL | Yes | Yes |
| `0x886cd0` | — | — | INDIRECTION | No | Yes |
| `0x90c750` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | C3dMarkers::ForceRender | C3dMarkers | DATA | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

