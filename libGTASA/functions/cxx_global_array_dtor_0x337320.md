# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337320` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x337320` .. `0x337323` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:18
DWARF DIE: df5896
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337320
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* PedTaskRecord.cpp:18
   DWARF DIE: df5896
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337320 | — |
| stmt_0 | StmtNode | return | 0x337320 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337320 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337320\n0x337320"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337320 | 0x337320 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337320\n0x337323"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337320 | 0x337323 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866b30` | — | — | INDIRECTION | No | Yes |
| `0x8e71b0` | — | — | DATA | No | Yes |
| `0x337360` | _GLOBAL__sub_I_PedTaskRecord.cpp | — | PARAM | No | Yes |
