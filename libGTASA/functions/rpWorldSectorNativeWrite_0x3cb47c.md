# Function: `_rpWorldSectorNativeWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cb47c` |
| **Signature** | `RwStream * _rpWorldSectorNativeWrite(RwStream * stream, RpWorldSector * sector)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3cb47c` .. `0x3cb4a3` |

## Function Metadata

**Comment:**

native.cpp:555
DWARF DIE: 1da5d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cb47c
 * Signature: RwStream * _rpWorldSectorNativeWrite(RwStream * stream, RpWorldSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSectorGetWorld @ 0x319510 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpWorldSector * | RpWorldSector
 */

/* native.cpp:555
   DWARF DIE: 1da5d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpWorldSectorNativeWrite(RwStream *stream,RpWorldSector *sector)

{
                    /* Unresolved local var: RpWorld * world@[???] */
  RpWorldSectorGetWorld(sector);
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cb490` | **CALL** | `` | `(ram, 0x319510, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3cb498` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x3cb4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| sector | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |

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

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cb47c | — |
| stmt_0 | StmtNode | call | 0x3cb490 | 0 |
| expr_1 | ExprNode | None (ram, 0x319510, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cb498 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x3cb4a0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cb490 | (ram, 0x319510, 8)((register, 0x4008, 8)) |  | (ram, 0x319510, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3cb498 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3cb4a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb47c\n0x3cb4a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cb47c | 0x3cb4a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb47c\n0x3cb4a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cb47c | 0x3cb4a3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | sector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319510, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldSectorNativeWrite["_rpWorldSectorNativeWrite"]
    _rpWorldSectorNativeWrite_caller["_rpWorldSectorNativeWrite"]
    _rpWorldSectorNativeWrite_caller --> _rpWorldSectorNativeWrite
    RpWorldSectorGetWorld_callee["RpWorldSectorGetWorld"]
    _rpWorldSectorNativeWrite -->|"call"| RpWorldSectorGetWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldSectorNativeWrite` | `—` | `0x329800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSectorGetWorld` | `—` | `0x319510` | `0x3cb490` | No | Yes | RpWorldSectorGetWorld |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945cb0` | — | — | DATA | No | Yes |
| `0x32980c` | _rpWorldSectorNativeWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86b688` | — | — | INDIRECTION | No | Yes |
| `0x89a4d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpWorldSectorNativeWrite | — | WRITE | Yes | Yes |
