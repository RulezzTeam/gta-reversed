# Function: `_rpWorldSectorNativeRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cb4a4` |
| **Signature** | `RpWorldSector * _rpWorldSectorNativeRead(RwStream * stream, RpWorldSector * sector)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3cb4a4` .. `0x3cb4ab` |

## Function Metadata

**Comment:**

native.cpp:571
DWARF DIE: 1da622
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cb4a4
 * Signature: RpWorldSector * _rpWorldSectorNativeRead(RwStream * stream, RpWorldSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwStream * | RwStream
 * TYPE: RpWorldSector * | RpWorldSector
 */

/* native.cpp:571
   DWARF DIE: 1da622
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpWorldSector * _rpWorldSectorNativeRead(RwStream *stream,RpWorldSector *sector)

{
  return sector;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cb4a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1 | `0x3cb4a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | — | — | — |
| sector | (register, 0x4008, 8) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| sector | RpWorldSector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cb4a4 | — |
| stmt_0 | StmtNode | assignment | 0x3cb4a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3cb4a8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cb4a4 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 1 | 0x3cb4a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb4a4\n0x3cb4a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cb4a4 | 0x3cb4a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb4a4\n0x3cb4ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cb4a4 | 0x3cb4ab | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | sector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldSectorNativeRead["_rpWorldSectorNativeRead"]
    _rpWorldSectorNativeRead_caller["_rpWorldSectorNativeRead"]
    _rpWorldSectorNativeRead_caller --> _rpWorldSectorNativeRead
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldSectorNativeRead` | `—` | `0x323150` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942958` | — | — | DATA | No | Yes |
| `0x32315c` | _rpWorldSectorNativeRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86b690` | — | — | INDIRECTION | No | Yes |
| `0x89a4f8` | — | — | DATA | No | Yes |
