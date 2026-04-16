# Function: `_rwCPUGetCPUName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339f98` |
| **Signature** | `void _rwCPUGetCPUName(RwChar * cpuName)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x339f98` .. `0x339f9f` |

## Function Metadata

**Comment:**

cpuext.cpp:104
DWARF DIE: 53d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339f98
 * Signature: void _rwCPUGetCPUName(RwChar * cpuName)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwChar * | RwChar
 */

/* cpuext.cpp:104
   DWARF DIE: 53d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwCPUGetCPUName(RwChar *cpuName)

{
  *cpuName = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339f98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x339f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cpuName | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cpuName | RwChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339f98 | — |
| stmt_0 | StmtNode | store | 0x339f98 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x339f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339f98 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 1 | 0x339f9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339f98\n0x339f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339f98 | 0x339f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339f98\n0x339f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339f98 | 0x339f9f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cpuName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866d20` | — | — | INDIRECTION | No | Yes |
| `0x887e48` | — | — | DATA | No | Yes |
