# Function: `RwMemNative32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c9a8` |
| **Signature** | `void * RwMemNative32(void * mem, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x37c9a8` .. `0x37c9ab` |

## Function Metadata

**Comment:**

babinary.cpp:609
DWARF DIE: 11c02f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c9a8
 * Signature: void * RwMemNative32(void * mem, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* babinary.cpp:609
   DWARF DIE: 11c02f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * RwMemNative32(void *mem,RwUInt32 size)

{
  return mem;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c9a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mem | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |
| size | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mem | void * | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mem | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c9a8 | — |
| stmt_0 | StmtNode | return | 0x37c9a8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c9a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37c9a8\n0x37c9a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c9a8 | 0x37c9a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37c9a8\n0x37c9ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c9a8 | 0x37c9ab | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mem | void * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMemNative32["RwMemNative32"]
    RwMemNative32_caller["RwMemNative32"]
    RwMemNative32_caller --> RwMemNative32
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMemNative32` | `—` | `0x324250` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9431d8` | — | — | DATA | No | Yes |
| `0x32425c` | RwMemNative32 | — | COMPUTED_CALL | Yes | Yes |
| `0x8691f0` | — | — | INDIRECTION | No | Yes |
| `0x891218` | — | — | DATA | No | Yes |
