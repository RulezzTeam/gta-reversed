# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335ec4` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x335ec4` .. `0x335eef` |

## Function Metadata

**Comment:**

loadingscreen.cpp:39
DWARF DIE: b14515
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335ec4
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: void * | void
 */

/* loadingscreen.cpp:39
   DWARF DIE: b14515
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  CSprite2d::~CSprite2d(CLoadingScreen::m_aSplashes + 1);
  CSprite2d::~CSprite2d(CLoadingScreen::m_aSplashes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335edc` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000022, 8)` | Direct function call |
| 1 | `0x335edc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x335edc` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x335eec` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 4 | `0x335eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x335eec` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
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

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335ec4 | — |
| stmt_0 | StmtNode | call | 0x335edc | 0 |
| expr_1 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335edc | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x335edc | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_6 | StmtNode | call | 0x335eec | 3 |
| expr_7 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_8 | StmtNode | return | 0x335eec | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x335eec | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335edc | (ram, 0x329fc0, 8)((unique, 0x10000022, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000022, 8) | inferred |
| 1 | 0x335edc | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 2 | 0x335edc | (unique, 0x10000022, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 3 | 0x335eec | (ram, 0x329fc0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000012, 8) | inferred |
| 4 | 0x335eec | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x335eec | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335ec4\n0x335eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335ec4 | 0x335eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335ec4\n0x335eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335ec4 | 0x335eef | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor -->|"call"| _CSprite2d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335edc` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335eec` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866a40` | — | — | INDIRECTION | No | Yes |
| `0x8d6e68` | — | — | DATA | No | Yes |
| `0x335f20` | _GLOBAL__sub_I_loadingscreen.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
