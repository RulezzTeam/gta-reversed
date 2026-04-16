# Function: `GetBestRefreshRate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ab64` |
| **Signature** | `int32 GetBestRefreshRate(uint32 width, uint32 height, uint32 depth)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x80ab64` .. `0x80ab6b` |

## Function Metadata

**Comment:**

osw.cpp:696
DWARF DIE: 1350e73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80ab64
 * Signature: int32 GetBestRefreshRate(uint32 width, uint32 height, uint32 depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* osw.cpp:696
   DWARF DIE: 1350e73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 GetBestRefreshRate(uint32 width,uint32 height,uint32 depth)

{
  return 0x3c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x80ab68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (register, 0x4000, 4) | ? | — | — | — | — |
| depth | (register, 0x4010, 4) | ? | — | — | — | — |
| height | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef uint32 dword | 1 |
| depth | typedef uint32 dword | 1 |
| height | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| width | typedef uint32 dword | (register, 0x4000, 4) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80ab64 | — |
| stmt_0 | StmtNode | return | 0x80ab68 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x80ab68 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80ab68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x80ab68 | (register, 0x4000, 4) = copy((const, 0x3c, 4)) | (register, 0x4000, 4) | (const, 0x3c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ab64\n0x80ab68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ab64 | 0x80ab68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ab64\n0x80ab6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80ab64 | 0x80ab6b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef uint32 dword |
| parameter | depth | typedef uint32 dword |
| parameter | height | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887d90` | — | — | INDIRECTION | No | Yes |
| `0x910c58` | — | — | DATA | No | Yes |
