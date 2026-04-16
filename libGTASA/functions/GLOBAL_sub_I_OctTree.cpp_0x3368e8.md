# Function: `_GLOBAL__sub_I_OctTree.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3368e8` |
| **Signature** | `void _GLOBAL__sub_I_OctTree.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3368e8` .. `0x33690b` |

## Function Metadata

**Comment:**

DWARF DIE: bd3742
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3368e8
 * Signature: void _GLOBAL__sub_I_OctTree.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: bd3742
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_OctTree_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
                    /* Begin: inline void CPool(CPool<COctTree,_COctTree> * this, char * pName) */
  gOctTreePool.m_aFlags = (uint8 *)0x0;
  gOctTreePool.m_nSize = 0;
  gOctTreePool.m_nFreeIndex = 0;
  gOctTreePool.m_aStorage = (StorageType *)0x0;
  __cxa_atexit(CPool<COctTree,_COctTree>::~CPool,&gOctTreePool,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x336900` | **COPY** | `(ram, 0xd43640, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x336900` | **PIECE** | `(ram, 0xd43648, 8)` | `(ram, 0xd4364c, 4), (ram, 0xd43648, 4)` | Concatenate two values into a larger one |
| 2 | `0x336900` | **COPY** | `(ram, 0xd43648, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x336900` | **COPY** | `(ram, 0xd4364c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x336904` | **COPY** | `(ram, 0xd43638, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x336908` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 6 | `0x336908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x336908` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x336908` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 9 | `0x336908` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x336908` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 11 | `0x336908` | **INDIRECT** | `(ram, 0xd43648, 8)` | `(ram, 0xd43648, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x336908` | **COPY** | `(ram, 0xd43648, 8)` | `(ram, 0xd43648, 8)` | Direct copy/assignment of a value |
| 13 | `0x336908` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x64790c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x336908` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x336908` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xd43638, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3368e8 | — |
| stmt_0 | StmtNode | assignment | 0x336900 | 0 |
| expr_1 | ExprNode | (ram, 0xd43640, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x336900 | 1 |
| expr_3 | ExprNode | (ram, 0xd43648, 8) (ram, 0xd4364c, 4), (ram, 0xd43648, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x336900 | 2 |
| expr_5 | ExprNode | (ram, 0xd43648, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x336900 | 3 |
| expr_7 | ExprNode | (ram, 0xd4364c, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x336904 | 4 |
| expr_9 | ExprNode | (ram, 0xd43638, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x336908 | 5 |
| expr_11 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (u... | — | — |
| stmt_12 | StmtNode | return | 0x336908 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x336908 | 7 |
| expr_15 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x336908 | 8 |
| expr_17 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x336908 | 9 |
| expr_19 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x336908 | 10 |
| expr_21 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x336908 | 11 |
| expr_23 | ExprNode | (ram, 0xd43648, 8) (ram, 0xd43648, 8), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x336908 | 12 |
| expr_25 | ExprNode | (ram, 0xd43648, 8) (ram, 0xd43648, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x336908 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x64790c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x336908 | 14 |
| expr_29 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x336908 | 15 |
| expr_31 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xd43638, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x336900 | (ram, 0xd43640, 8) = copy((const, 0x0, 8)) | (ram, 0xd43640, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x336900 | (ram, 0xd43648, 8) = piece((ram, 0xd4364c, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 8) | (ram, 0xd4364c, 4), (ram, 0xd43648, 4) | inferred |
| 2 | 0x336900 | (ram, 0xd43648, 4) = copy((const, 0x0, 4)) | (ram, 0xd43648, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x336900 | (ram, 0xd4364c, 4) = copy((const, 0x0, 4)) | (ram, 0xd4364c, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x336904 | (ram, 0xd43638, 8) = copy((const, 0x0, 8)) | (ram, 0xd43638, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x336908 | (ram, 0x326810, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 6 | 0x336908 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x336908 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x1e, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x1e, 4) | inferred |
| 8 | 0x336908 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 9 | 0x336908 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x1e, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x336908 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 11 | 0x336908 | (ram, 0xd43648, 8) = indirect((ram, 0xd43648, 8), (const, 0x1e, 4)) | (ram, 0xd43648, 8) | (ram, 0xd43648, 8), (const, 0x1e, 4) | inferred |
| 12 | 0x336908 | (ram, 0xd43648, 8) = copy((ram, 0xd43648, 8)) | (ram, 0xd43648, 8) | (ram, 0xd43648, 8) | inferred |
| 13 | 0x336908 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x64790c, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x64790c, 8) | inferred |
| 14 | 0x336908 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 15 | 0x336908 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xd43638, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xd43638, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3368e8\n0x336908"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3368e8 | 0x336908 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3368e8\n0x33690b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3368e8 | 0x33690b | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_OctTree_cpp["_GLOBAL__sub_I_OctTree.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_OctTree_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x336908` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921c28` | — | — | DATA | No | Yes |
| `0x866ac8` | — | — | INDIRECTION | No | Yes |
| `0x8db440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | _GLOBAL__sub_I_OctTree.cpp | — | DATA | Yes | Yes |
