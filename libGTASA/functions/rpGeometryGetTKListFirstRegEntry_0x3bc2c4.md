# Function: `_rpGeometryGetTKListFirstRegEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc2c4` |
| **Signature** | `RwPluginRegEntry * _rpGeometryGetTKListFirstRegEntry(void)` |
| **Return Type** | `RwPluginRegEntry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3bc2c4` .. `0x3bc2d3` |

## Function Metadata

**Comment:**

bageomet.cpp:253
DWARF DIE: 1b0a83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc2c4
 * Signature: RwPluginRegEntry * _rpGeometryGetTKListFirstRegEntry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bageomet.cpp:253
   DWARF DIE: 1b0a83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwPluginRegEntry * _rpGeometryGetTKListFirstRegEntry(void)

{
  return geometryTKList.firstRegEntry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc2cc` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x95bed0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3bc2d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x3bc2d0` | **COPY** | `(ram, 0x95bed0, 8)` | `(ram, 0x95bed0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc2c4 | — |
| stmt_0 | StmtNode | assignment | 0x3bc2cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x95bed0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3bc2d0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bc2d0 | 2 |
| expr_5 | ExprNode | (ram, 0x95bed0, 8) (ram, 0x95bed0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc2cc | (register, 0x4000, 8) = copy((ram, 0x95bed0, 8)) | (register, 0x4000, 8) | (ram, 0x95bed0, 8) | inferred |
| 1 | 0x3bc2d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x3bc2d0 | (ram, 0x95bed0, 8) = copy((ram, 0x95bed0, 8)) | (ram, 0x95bed0, 8) | (ram, 0x95bed0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc2c4\n0x3bc2d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc2c4 | 0x3bc2d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc2c4\n0x3bc2d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc2c4 | 0x3bc2d3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpGeometryGetTKListFirstRegEntry["_rpGeometryGetTKListFirstRegEntry"]
    _rpGeometryGetTKListFirstRegEntry_caller["_rpGeometryGetTKListFirstRegEntry"]
    _rpGeometryGetTKListFirstRegEntry_caller --> _rpGeometryGetTKListFirstRegEntry
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpGeometryGetTKListFirstRegEntry` | `—` | `0x31ded0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940018` | — | — | DATA | No | Yes |
| `0x31dedc` | _rpGeometryGetTKListFirstRegEntry | — | COMPUTED_CALL | Yes | Yes |
| `0x86aef0` | — | — | INDIRECTION | No | Yes |
| `0x898658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95b000` | — | _rpGeometryGetTKListFirstRegEntry | — | DATA | Yes | Yes |
