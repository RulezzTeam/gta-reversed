# Function: `RwMemRealToFloat32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37cb2c` |
| **Signature** | `void * RwMemRealToFloat32(void * mem, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x37cb2c` .. `0x37cb2f` |

## Function Metadata

**Comment:**

babinary.cpp:709
DWARF DIE: 11c366
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37cb2c
 * Signature: void * RwMemRealToFloat32(void * mem, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* babinary.cpp:709
   DWARF DIE: 11c366
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * RwMemRealToFloat32(void *mem,RwUInt32 size)

{
                    /* Unresolved local var: RwUInt32 * memInt@[DW_OP_reg0(x0)] */
  return mem;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37cb2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x37cb2c | — |
| stmt_0 | StmtNode | return | 0x37cb2c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37cb2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37cb2c\n0x37cb2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37cb2c | 0x37cb2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37cb2c\n0x37cb2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37cb2c | 0x37cb2f | 1 |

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
    RwMemRealToFloat32["RwMemRealToFloat32"]
    RwMemRealToFloat32_caller["RwMemRealToFloat32"]
    RwMemRealToFloat32_caller --> RwMemRealToFloat32
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400a0` | — | — | DATA | No | Yes |
| `0x31dfec` | RwMemRealToFloat32 | — | COMPUTED_CALL | Yes | Yes |
| `0x869220` | — | — | INDIRECTION | No | Yes |
| `0x8912c0` | — | — | DATA | No | Yes |
