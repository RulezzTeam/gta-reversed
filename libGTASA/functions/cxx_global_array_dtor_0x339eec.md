# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339eec` |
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
| **Body Range** | `0x339eec` .. `0x339eef` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:23
DWARF DIE: 1337cb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339eec
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* WeaponEffects.cpp:23
   DWARF DIE: 1337cb8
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
| 0 | `0x339eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x339eec | — |
| stmt_0 | StmtNode | return | 0x339eec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339eec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339eec\n0x339eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339eec | 0x339eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339eec\n0x339eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339eec | 0x339eef | 1 |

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
| `0x866cf8` | — | — | INDIRECTION | No | Yes |
| `0x9106b8` | — | — | DATA | No | Yes |
| `0x339ef8` | _GLOBAL__sub_I_WeaponEffects.cpp | — | PARAM | No | Yes |
