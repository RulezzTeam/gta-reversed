# Function: `_GLOBAL__sub_I_phones.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x333584` |
| **Signature** | `void _GLOBAL__sub_I_phones.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x333584` .. `0x33359f` |

## Function Metadata

**Comment:**

DWARF DIE: 5ab1aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x333584
 * Signature: void _GLOBAL__sub_I_phones.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 5ab1aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_phones_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  __cxa_atexit(CPhoneInfo::~CPhoneInfo,&gPhoneInfo,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33359c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 1 | `0x33359c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x33359c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x4e3730, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33359c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33359c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xa90b00, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x333584 | — |
| stmt_0 | StmtNode | call | 0x33359c | 0 |
| expr_1 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (u... | — | — |
| stmt_2 | StmtNode | return | 0x33359c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33359c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x4e3730, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33359c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33359c | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xa90b00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33359c | (ram, 0x326810, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 1 | 0x33359c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x33359c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x4e3730, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x4e3730, 8) | inferred |
| 3 | 0x33359c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 4 | 0x33359c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xa90b00, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xa90b00, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x333584\n0x33359c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x333584 | 0x33359c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x333584\n0x33359f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x333584 | 0x33359f | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_phones_cpp["_GLOBAL__sub_I_phones.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_phones_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33359c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a58` | — | — | DATA | No | Yes |
| `0x866858` | — | — | INDIRECTION | No | Yes |
| `0x8b74f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | _GLOBAL__sub_I_phones.cpp | — | DATA | Yes | Yes |
