# Function: `_GLOBAL__sub_I_HIDKeyboard.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332934` |
| **Signature** | `void _GLOBAL__sub_I_HIDKeyboard.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x332934` .. `0x332953` |

## Function Metadata

**Comment:**

DWARF DIE: 2b8485
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332934
 * Signature: void _GLOBAL__sub_I_HIDKeyboard.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 2b8485
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_HIDKeyboard_cpp(void)

{
  CHIDKeyboard::m_KeyPairs.numAlloced = 0;
  CHIDKeyboard::m_KeyPairs.numEntries = 0;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void OSArray(OSArray<KeyPair> * this) */
  CHIDKeyboard::m_KeyPairs.dataPtr = (KeyPair *)0x0;
  __cxa_atexit(OSArray<KeyPair>::~OSArray,&CHIDKeyboard::m_KeyPairs,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33294c` | **COPY** | `(ram, 0x9be738, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x33294c` | **PIECE** | `(ram, 0x9be730, 8)` | `(ram, 0x9be734, 4), (ram, 0x9be730, 4)` | Concatenate two values into a larger one |
| 2 | `0x33294c` | **COPY** | `(ram, 0x9be730, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x33294c` | **COPY** | `(ram, 0x9be734, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x332950` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 5 | `0x332950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x332950` | **INDIRECT** | `(ram, 0x9be730, 8)` | `(ram, 0x9be730, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x332950` | **COPY** | `(ram, 0x9be730, 8)` | `(ram, 0x9be730, 8)` | Direct copy/assignment of a value |
| 8 | `0x332950` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x332950` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 10 | `0x332950` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x451590, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x332950` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x332950` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x9be730, 8)` | Pointer subtraction or struct field offset access |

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

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332934 | — |
| stmt_0 | StmtNode | assignment | 0x33294c | 0 |
| expr_1 | ExprNode | (ram, 0x9be738, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33294c | 1 |
| expr_3 | ExprNode | (ram, 0x9be730, 8) (ram, 0x9be734, 4), (ram, 0x9be730, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33294c | 2 |
| expr_5 | ExprNode | (ram, 0x9be730, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33294c | 3 |
| expr_7 | ExprNode | (ram, 0x9be734, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x332950 | 4 |
| expr_9 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (u... | — | — |
| stmt_10 | StmtNode | return | 0x332950 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x332950 | 6 |
| expr_13 | ExprNode | (ram, 0x9be730, 8) (ram, 0x9be730, 8), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x332950 | 7 |
| expr_15 | ExprNode | (ram, 0x9be730, 8) (ram, 0x9be730, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x332950 | 8 |
| expr_17 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x16, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x332950 | 9 |
| expr_19 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x332950 | 10 |
| expr_21 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x451590, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x332950 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x332950 | 12 |
| expr_25 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x9be730, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33294c | (ram, 0x9be738, 8) = copy((const, 0x0, 8)) | (ram, 0x9be738, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x33294c | (ram, 0x9be730, 8) = piece((ram, 0x9be734, 4), (ram, 0x9be730, 4)) | (ram, 0x9be730, 8) | (ram, 0x9be734, 4), (ram, 0x9be730, 4) | inferred |
| 2 | 0x33294c | (ram, 0x9be730, 4) = copy((const, 0x0, 4)) | (ram, 0x9be730, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x33294c | (ram, 0x9be734, 4) = copy((const, 0x0, 4)) | (ram, 0x9be734, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x332950 | (ram, 0x326810, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 5 | 0x332950 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x332950 | (ram, 0x9be730, 8) = indirect((ram, 0x9be730, 8), (const, 0x16, 4)) | (ram, 0x9be730, 8) | (ram, 0x9be730, 8), (const, 0x16, 4) | inferred |
| 7 | 0x332950 | (ram, 0x9be730, 8) = copy((ram, 0x9be730, 8)) | (ram, 0x9be730, 8) | (ram, 0x9be730, 8) | inferred |
| 8 | 0x332950 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x16, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x16, 4) | inferred |
| 9 | 0x332950 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 10 | 0x332950 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x451590, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x451590, 8) | inferred |
| 11 | 0x332950 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 12 | 0x332950 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x9be730, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x9be730, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332934\n0x332950"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332934 | 0x332950 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332934\n0x332953"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332934 | 0x332953 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_HIDKeyboard_cpp["_GLOBAL__sub_I_HIDKeyboard.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_HIDKeyboard_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332950` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9219d0` | — | — | DATA | No | Yes |
| `0x866798` | — | — | INDIRECTION | No | Yes |
| `0x8a6bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | _GLOBAL__sub_I_HIDKeyboard.cpp | — | DATA | Yes | Yes |
