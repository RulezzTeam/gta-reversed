# Function: `_GLOBAL__sub_I_ImplArrays.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332288` |
| **Signature** | `void _GLOBAL__sub_I_ImplArrays.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x332288` .. `0x3322cb` |

## Function Metadata

**Comment:**

DWARF DIE: 5742c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332288
 * Signature: void _GLOBAL__sub_I_ImplArrays.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 5742c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_ImplArrays_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void ArrayState(ArrayState * this)
                       Begin: inline void RQVertexBufferDescription(RQVertexBufferDescription *
                       this)
                       Begin: inline void RQVertexAttributeDescription(RQVertexAttributeDescription
                       * this) */
  memset(&staticState,0,0xe0);
  __cxa_atexit(ArrayState::~ArrayState,&staticState,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3322a8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000022, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x3322a8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3322c8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x1000002a, 8),...` | Direct function call |
| 3 | `0x3322c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x3322c8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x3508e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3322c8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3322c8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332288 | — |
| stmt_0 | StmtNode | call | 0x3322a8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000022, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x3322a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3322c8 | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x1000002a, 8), (u... | — | — |
| stmt_6 | StmtNode | return | 0x3322c8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3322c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x3508e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3322c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3322c8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3322a8 | (ram, 0x31fff0, 8)((unique, 0x10000022, 8), (const, 0x0, 4), (const, 0xe0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000022, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x3322a8 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |
| 2 | 0x3322c8 | (ram, 0x326810, 8)((unique, 0x10000012, 8), (unique, 0x1000002a, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x1000002a, 8... | inferred |
| 3 | 0x3322c8 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x3322c8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x3508e0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x3508e0, 8) | inferred |
| 5 | 0x3322c8 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 6 | 0x3322c8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332288\n0x3322c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332288 | 0x3322c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332288\n0x3322cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332288 | 0x3322cb | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_ImplArrays_cpp["_GLOBAL__sub_I_ImplArrays.cpp"]
    memset_callee["memset"]
    _GLOBAL__sub_I_ImplArrays_cpp -->|"call"| memset_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ImplArrays_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3322a8` | No | Yes | memset |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3322c8` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921970` | — | — | DATA | No | Yes |
| `0x866730` | — | — | INDIRECTION | No | Yes |
| `0x88ad90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_ImplArrays.cpp | — | WRITE | Yes | Yes |
