# Function: `RwStreamWriteInt32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37cbe4` |
| **Signature** | `RwStream * RwStreamWriteInt32(RwStream * stream, RwInt32 * ints, RwUInt32 numBytes)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x37cbe4` .. `0x37cc07` |

## Function Metadata

**Comment:**

babinary.cpp:852
DWARF DIE: 11c474
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37cbe4
 * Signature: RwStream * RwStreamWriteInt32(RwStream * stream, RwInt32 * ints, RwUInt32 numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* babinary.cpp:852
   DWARF DIE: 11c474
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * RwStreamWriteInt32(RwStream *stream,RwInt32 *ints,RwUInt32 numBytes)

{
  RwStreamWrite(stream,ints,numBytes);
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37cbf4` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x37cbfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x37cc04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 18 | 25 | 7 |
| ints | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| ints | RwInt32 * | 1 |
| numBytes | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37cbe4 | — |
| stmt_0 | StmtNode | call | 0x37cbf4 | 0 |
| expr_1 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | assignment | 0x37cbfc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x37cc04 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37cbf4 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x37cbfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x37cc04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37cbe4\n0x37cc04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37cbe4 | 0x37cc04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37cbe4\n0x37cc07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37cbe4 | 0x37cc07 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | ints | RwInt32 * |
| parameter | numBytes | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamWriteInt32["RwStreamWriteInt32"]
    RwStreamWriteInt32_caller["RwStreamWriteInt32"]
    RwStreamWriteInt32_caller --> RwStreamWriteInt32
    RwStreamWrite_callee["RwStreamWrite"]
    RwStreamWriteInt32 -->|"call"| RwStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWrite` | `—` | `0x320450` | `0x37cbf4` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948188` | — | — | DATA | No | Yes |
| `0x32e1bc` | RwStreamWriteInt32 | — | COMPUTED_CALL | Yes | Yes |
| `0x869238` | — | — | INDIRECTION | No | Yes |
| `0x891318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwStreamWriteInt32 | — | WRITE | Yes | Yes |
