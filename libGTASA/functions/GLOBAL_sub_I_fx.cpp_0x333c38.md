# Function: `_GLOBAL__sub_I_fx.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x333c38` |
| **Signature** | `void _GLOBAL__sub_I_fx.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x333c38` .. `0x333c73` |

## Function Metadata

**Comment:**

DWARF DIE: 76a50b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x333c38
 * Signature: void _GLOBAL__sub_I_fx.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: List_c @ 0x3318b0 | List_c
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 76a50b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_fx_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void Fx_c(Fx_c * this) */
  List_c::List_c(&g_fx.m_entityFxList);
  __cxa_atexit(Fx_c::~Fx_c,&g_fx,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x333c50` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x10000032, 8)` | Direct function call |
| 1 | `0x333c50` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x333c50` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x333c70` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000022, 8),...` | Direct function call |
| 4 | `0x333c70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x333c70` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x533aac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x333c70` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x333c70` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x333c38 | — |
| stmt_0 | StmtNode | call | 0x333c50 | 0 |
| expr_1 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x333c50 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x333c50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x88, 8) | — | — |
| stmt_6 | StmtNode | call | 0x333c70 | 3 |
| expr_7 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000022, 8), (u... | — | — |
| stmt_8 | StmtNode | return | 0x333c70 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x333c70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x533aac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x333c70 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x333c70 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x333c50 | (ram, 0x3318b0, 8)((unique, 0x10000032, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x10000032, 8) | inferred |
| 1 | 0x333c50 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 2 | 0x333c50 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x88, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x88, 8) | inferred |
| 3 | 0x333c70 | (ram, 0x326810, 8)((unique, 0x10000012, 8), (unique, 0x10000022, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000022, 8... | inferred |
| 4 | 0x333c70 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x333c70 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x533aac, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x533aac, 8) | inferred |
| 6 | 0x333c70 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 7 | 0x333c70 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x333c38\n0x333c70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x333c38 | 0x333c70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x333c38\n0x333c73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x333c38 | 0x333c73 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_fx_cpp["_GLOBAL__sub_I_fx.cpp"]
    List_c_callee["List_c"]
    _GLOBAL__sub_I_fx_cpp -->|"call"| List_c_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_fx_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `List_c` | `List_c` | `0x3318b0` | `0x333c50` | No | Yes | List_c |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333c70` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921ad0` | — | — | DATA | No | Yes |
| `0x8668e8` | — | — | INDIRECTION | No | Yes |
| `0x8bbd98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_fx.cpp | — | WRITE | Yes | Yes |
