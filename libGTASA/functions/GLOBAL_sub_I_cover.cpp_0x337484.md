# Function: `_GLOBAL__sub_I_cover.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337484` |
| **Signature** | `void _GLOBAL__sub_I_cover.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x337484` .. `0x3374a3` |

## Function Metadata

**Comment:**

DWARF DIE: e70a13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337484
 * Signature: void _GLOBAL__sub_I_cover.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: e70a13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_cover_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CPtrListDoubleLink(CPtrListDoubleLink * this)
                       Begin: inline void CPtrList(CPtrList * this) */
  CCover::m_ListOfProcessedBuildings.super_CPtrList.m_pHead = (CPtrList)(CPtrNode *)0x0;
  __cxa_atexit(CPtrListDoubleLink::~CPtrListDoubleLink,&CCover::m_ListOfProcessedBuildings,
               &__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33749c` | **COPY** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x33749c` | **CAST** | `(ram, 0xd9c338, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 2 | `0x3374a0` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 3 | `0x3374a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x3374a0` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3374a0` | **COPY** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8)` | Direct copy/assignment of a value |
| 6 | `0x3374a0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x612054, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3374a0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3374a0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xd9c338, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337484 | — |
| stmt_0 | StmtNode | assignment | 0x33749c | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33749c | 1 |
| expr_3 | ExprNode | (ram, 0xd9c338, 8) (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3374a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (u... | — | — |
| stmt_6 | StmtNode | return | 0x3374a0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3374a0 | 4 |
| expr_9 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3374a0 | 5 |
| expr_11 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3374a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x612054, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3374a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3374a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xd9c338, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33749c | (unique, 0x10000021, 8) = copy((const, 0x0, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x33749c | (ram, 0xd9c338, 8) = cast((unique, 0x10000021, 8)) | (ram, 0xd9c338, 8) | (unique, 0x10000021, 8) | inferred |
| 2 | 0x3374a0 | (ram, 0x326810, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 3 | 0x3374a0 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x3374a0 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x11, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x11, 4) | inferred |
| 5 | 0x3374a0 | (ram, 0xd9c338, 8) = copy((ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8) | inferred |
| 6 | 0x3374a0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x612054, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x612054, 8) | inferred |
| 7 | 0x3374a0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 8 | 0x3374a0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c338, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xd9c338, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337484\n0x3374a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337484 | 0x3374a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337484\n0x3374a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337484 | 0x3374a3 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_cover_cpp["_GLOBAL__sub_I_cover.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_cover_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3374a0` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921ca0` | — | — | DATA | No | Yes |
| `0x866b58` | — | — | INDIRECTION | No | Yes |
| `0x8e9fe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | _GLOBAL__sub_I_cover.cpp | — | DATA | Yes | Yes |
