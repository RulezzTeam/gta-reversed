# Function: `_GLOBAL__sub_I_loadingscreen.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335ef0` |
| **Signature** | `void _GLOBAL__sub_I_loadingscreen.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x335ef0` .. `0x335f33` |

## Function Metadata

**Comment:**

DWARF DIE: b14e5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335ef0
 * Signature: void _GLOBAL__sub_I_loadingscreen.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: b14e5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_loadingscreen_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CSprite2d::CSprite2d(CLoadingScreen::m_aSplashes);
  CSprite2d::CSprite2d(CLoadingScreen::m_aSplashes + 1);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335f08` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000002b, 8)` | Direct function call |
| 1 | `0x335f08` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x335f10` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 3 | `0x335f10` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x335f10` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x335f30` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001b, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 6 | `0x335f30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x335f30` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x335ec4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x335f30` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335ef0 | — |
| stmt_0 | StmtNode | call | 0x335f08 | 0 |
| expr_1 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335f08 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x335f10 | 2 |
| expr_5 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x335f10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x335f10 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_10 | StmtNode | call | 0x335f30 | 5 |
| expr_11 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001b, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | return | 0x335f30 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x335f30 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x335ec4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x335f30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335f08 | (ram, 0x31b5b0, 8)((unique, 0x1000002b, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000002b, 8) | inferred |
| 1 | 0x335f08 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 2 | 0x335f10 | (ram, 0x31b5b0, 8)((unique, 0x1000003b, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000003b, 8) | inferred |
| 3 | 0x335f10 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 4 | 0x335f10 | (unique, 0x1000003b, 8) = ptradd((unique, 0x10000033, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x335f30 | (ram, 0x326810, 8)((unique, 0x1000001b, 8), (const, 0x0, 8), (unique, 0x10000023, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001b, 8), (const, 0x0, 8), (uniq... | inferred |
| 6 | 0x335f30 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x335f30 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x335ec4, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x335ec4, 8) | inferred |
| 8 | 0x335f30 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335ef0\n0x335f30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335ef0 | 0x335f30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335ef0\n0x335f33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335ef0 | 0x335f33 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_loadingscreen_cpp["_GLOBAL__sub_I_loadingscreen.cpp"]
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_loadingscreen_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_loadingscreen_cpp -->|"call"| CSprite2d_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_loadingscreen_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x335f08` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x335f10` | No | Yes | CSprite2d |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335f30` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921bc8` | — | — | DATA | No | Yes |
| `0x866a48` | — | — | INDIRECTION | No | Yes |
| `0x8d70f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_loadingscreen.cpp | — | WRITE | Yes | Yes |
