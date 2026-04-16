# Function: `alc_audiotrack_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4141dc` |
| **Signature** | `ALCboolean alc_audiotrack_init(BackendFuncs * func_list)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4141dc` .. `0x4141ff` |

## Function Metadata

**Comment:**

audiotrack.c:329
DWARF DIE: 224480
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4141dc
 * Signature: ALCboolean alc_audiotrack_init(BackendFuncs * func_list)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: BackendFuncs * | BackendFuncs
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* audiotrack.c:329
   DWARF DIE: 224480
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean alc_audiotrack_init(BackendFuncs *func_list)

{
  memcpy(func_list,&android_funcs,0x70);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4141f0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 1 | `0x4141f0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9247a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4141fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x4141fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| func_list | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| func_list | BackendFuncs * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4141dc | — |
| stmt_0 | StmtNode | call | 0x4141f0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (con... | — | — |
| stmt_2 | StmtNode | assignment | 0x4141f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9247a0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4141fc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4141fc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4141f0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (const, 0x70, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 1 | 0x4141f0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9247a0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9247a0, 8) | inferred |
| 2 | 0x4141fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x4141fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4141dc\n0x4141fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4141dc | 0x4141fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4141dc\n0x4141ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4141dc | 0x4141ff | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | func_list | BackendFuncs * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alc_audiotrack_init["alc_audiotrack_init"]
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> alc_audiotrack_init
    memcpy_callee["memcpy"]
    alc_audiotrack_init -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alc_initconfig` | `—` | `0x3fdb94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4141f0` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95da00` | — | — | DATA | No | Yes |
| `0x86ca18` | — | — | INDIRECTION | No | Yes |
| `0x89f890` | — | — | DATA | No | Yes |
| `0x3fe41c` | alc_initconfig | — | COMPUTED_CALL | Yes | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | alc_audiotrack_init | — | WRITE | Yes | Yes |
