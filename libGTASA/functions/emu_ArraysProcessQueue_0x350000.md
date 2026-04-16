# Function: `emu_ArraysProcessQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350000` |
| **Signature** | `void emu_ArraysProcessQueue(GLboolean flush)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x350000` .. `0x350003` |

## Function Metadata

**Comment:**

ImplArrays.cpp:229
DWARF DIE: 568e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350000
 * Signature: void emu_ArraysProcessQueue(GLboolean flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* ImplArrays.cpp:229
   DWARF DIE: 568e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_ArraysProcessQueue(GLboolean flush)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350000` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flush | (register, 0x4000, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flush | typedef GLboolean uchar | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350000 | — |
| stmt_0 | StmtNode | return | 0x350000 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350000 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350000\n0x350000"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350000 | 0x350000 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350000\n0x350003"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350000 | 0x350003 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flush | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysProcessQueue["emu_ArraysProcessQueue"]
    emu_ArraysProcessQueue_caller["emu_ArraysProcessQueue"]
    emu_ArraysProcessQueue_caller --> emu_ArraysProcessQueue
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysProcessQueue` | `—` | `0x31dfb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940088` | — | — | DATA | No | Yes |
| `0x31dfbc` | emu_ArraysProcessQueue | — | COMPUTED_CALL | Yes | Yes |
| `0x867788` | — | — | INDIRECTION | No | Yes |
| `0x88aa78` | — | — | DATA | No | Yes |
