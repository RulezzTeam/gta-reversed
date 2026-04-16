# Function: `_GLOBAL__sub_I_WidgetButton.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332bf8` |
| **Signature** | `void _GLOBAL__sub_I_WidgetButton.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x332bf8` .. `0x332c33` |

## Function Metadata

**Comment:**

DWARF DIE: 30d165
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332bf8
 * Signature: void _GLOBAL__sub_I_WidgetButton.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 30d165
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_WidgetButton_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CSprite2d::CSprite2d(&CWidgetButton::m_StaticSprite);
  __cxa_atexit(CSprite2d::~CSprite2d,&CWidgetButton::m_StaticSprite,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332c10` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000022, 8)` | Direct function call |
| 1 | `0x332c10` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x9d8e90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x332c30` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x1000002a, 8),...` | Direct function call |
| 3 | `0x332c30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x332c30` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x7ecc8c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x332c30` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x332c30` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9d8e90, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x332bf8 | — |
| stmt_0 | StmtNode | call | 0x332c10 | 0 |
| expr_1 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x332c10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x9d8e90, 8) | — | — |
| stmt_4 | StmtNode | call | 0x332c30 | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x1000002a, 8), (u... | — | — |
| stmt_6 | StmtNode | return | 0x332c30 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x332c30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x7ecc8c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x332c30 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x332c30 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9d8e90, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332c10 | (ram, 0x31b5b0, 8)((unique, 0x10000022, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000022, 8) | inferred |
| 1 | 0x332c10 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e90, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x9d8e90, 8) | inferred |
| 2 | 0x332c30 | (ram, 0x326810, 8)((unique, 0x10000012, 8), (unique, 0x1000002a, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x1000002a, 8... | inferred |
| 3 | 0x332c30 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x332c30 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x7ecc8c, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x7ecc8c, 8) | inferred |
| 5 | 0x332c30 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 6 | 0x332c30 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e90, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9d8e90, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332bf8\n0x332c30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332bf8 | 0x332c30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332bf8\n0x332c33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332bf8 | 0x332c33 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_WidgetButton_cpp["_GLOBAL__sub_I_WidgetButton.cpp"]
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_WidgetButton_cpp -->|"call"| CSprite2d_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_WidgetButton_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x332c10` | No | Yes | CSprite2d |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332c30` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9219f0` | — | — | DATA | No | Yes |
| `0x8667c0` | — | — | INDIRECTION | No | Yes |
| `0x8aa990` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_WidgetButton.cpp | — | WRITE | Yes | Yes |
