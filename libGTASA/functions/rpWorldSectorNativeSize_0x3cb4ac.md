# Function: `_rpWorldSectorNativeSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cb4ac` |
| **Signature** | `RwInt32 _rpWorldSectorNativeSize(RpWorldSector * sector)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3cb4ac` .. `0x3cb4c3` |

## Function Metadata

**Comment:**

native.cpp:582
DWARF DIE: 1da661
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cb4ac
 * Signature: RwInt32 _rpWorldSectorNativeSize(RpWorldSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSectorGetWorld @ 0x319510 | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 */

/* native.cpp:582
   DWARF DIE: 1da661
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 _rpWorldSectorNativeSize(RpWorldSector *sector)

{
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RpWorld * world@[???] */
  RpWorldSectorGetWorld(sector);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cb4b4` | **CALL** | `` | `(ram, 0x319510, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3cb4c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3cb4c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sector | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cb4ac | — |
| stmt_0 | StmtNode | call | 0x3cb4b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x319510, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3cb4c0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cb4c0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cb4b4 | (ram, 0x319510, 8)((register, 0x4000, 8)) |  | (ram, 0x319510, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3cb4c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3cb4c0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb4ac\n0x3cb4c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cb4ac | 0x3cb4c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb4ac\n0x3cb4c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cb4ac | 0x3cb4c3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319510, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldSectorNativeSize["_rpWorldSectorNativeSize"]
    _rpWorldSectorNativeSize_caller["_rpWorldSectorNativeSize"]
    _rpWorldSectorNativeSize_caller --> _rpWorldSectorNativeSize
    RpWorldSectorGetWorld_callee["RpWorldSectorGetWorld"]
    _rpWorldSectorNativeSize -->|"call"| RpWorldSectorGetWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldSectorNativeSize` | `—` | `0x323c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSectorGetWorld` | `—` | `0x319510` | `0x3cb4b4` | No | Yes | RpWorldSectorGetWorld |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ee8` | — | — | DATA | No | Yes |
| `0x323c7c` | _rpWorldSectorNativeSize | — | COMPUTED_CALL | Yes | Yes |
| `0x86b698` | — | — | INDIRECTION | No | Yes |
| `0x89a510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rpWorldSectorNativeSize | — | WRITE | Yes | Yes |
