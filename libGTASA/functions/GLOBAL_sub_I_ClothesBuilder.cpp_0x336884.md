# Function: `_GLOBAL__sub_I_ClothesBuilder.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x336884` |
| **Signature** | `void _GLOBAL__sub_I_ClothesBuilder.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x336884` .. `0x3368e7` |

## Function Metadata

**Comment:**

DWARF DIE: bcfed9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x336884
 * Signature: void _GLOBAL__sub_I_ClothesBuilder.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: COctTreeBase @ 0x32b0a0 | COctTreeBase
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: CDirectory @ 0x3281f0 | CDirectory
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* DWARF DIE: bcfed9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_ClothesBuilder_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  COctTreeBase::COctTreeBase(&gOctTree);
  __cxa_atexit(COctTree::~COctTree,&gOctTree,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.20(void) */
  CDirectory::CDirectory(&gPlayerImageDir);
  __cxa_atexit(CDirectory::~CDirectory,&gPlayerImageDir,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33689c` | **CALL** | `` | `(ram, 0x32b0a0, 8), (unique, 0x10000044, 8)` | Direct function call |
| 1 | `0x33689c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3368b8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000002c, 8), (unique, 0x1000004c, 8),...` | Direct function call |
| 3 | `0x3368b8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x64660c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3368b8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3368b8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3368c8` | **CALL** | `` | `(ram, 0x3281f0, 8), (unique, 0x10000054, 8)` | Direct function call |
| 7 | `0x3368c8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xd3ec50, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3368e4` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000024, 8), (unique, 0x1000005c, 8),...` | Direct function call |
| 9 | `0x3368e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x3368e4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x5ca108, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3368e4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3368e4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xd3ec50, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x336884 | — |
| stmt_0 | StmtNode | call | 0x33689c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b0a0, 8), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33689c | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3368b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000002c, 8), (unique, 0x1000004c, 8), (u... | — | — |
| stmt_6 | StmtNode | assignment | 0x3368b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x64660c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3368b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3368b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3368c8 | 6 |
| expr_13 | ExprNode | None (ram, 0x3281f0, 8), (unique, 0x10000054, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3368c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xd3ec50, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3368e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000024, 8), (unique, 0x1000005c, 8), (u... | — | — |
| stmt_18 | StmtNode | return | 0x3368e4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3368e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x5ca108, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3368e4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3368e4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xd3ec50, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33689c | (ram, 0x32b0a0, 8)((unique, 0x10000044, 8)) |  | (ram, 0x32b0a0, 8), (unique, 0x10000044, 8) | inferred |
| 1 | 0x33689c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |
| 2 | 0x3368b8 | (ram, 0x326810, 8)((unique, 0x1000002c, 8), (unique, 0x1000004c, 8), (unique, 0x10000034, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000002c, 8), (unique, 0x1000004c, 8... | inferred |
| 3 | 0x3368b8 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x64660c, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x64660c, 8) | inferred |
| 4 | 0x3368b8 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 5 | 0x3368b8 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |
| 6 | 0x3368c8 | (ram, 0x3281f0, 8)((unique, 0x10000054, 8)) |  | (ram, 0x3281f0, 8), (unique, 0x10000054, 8) | inferred |
| 7 | 0x3368c8 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec50, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xd3ec50, 8) | inferred |
| 8 | 0x3368e4 | (ram, 0x326810, 8)((unique, 0x10000024, 8), (unique, 0x1000005c, 8), (unique, 0x1000003c, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000024, 8), (unique, 0x1000005c, 8... | inferred |
| 9 | 0x3368e4 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x3368e4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x5ca108, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x5ca108, 8) | inferred |
| 11 | 0x3368e4 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 12 | 0x3368e4 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec50, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xd3ec50, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336884\n0x3368e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x336884 | 0x3368e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336884\n0x3368e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x336884 | 0x3368e7 | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0a0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3281f0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_ClothesBuilder_cpp["_GLOBAL__sub_I_ClothesBuilder.cpp"]
    COctTreeBase_callee["COctTreeBase"]
    _GLOBAL__sub_I_ClothesBuilder_cpp -->|"call"| COctTreeBase_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ClothesBuilder_cpp -->|"call"| __cxa_atexit_callee
    CDirectory_callee["CDirectory"]
    _GLOBAL__sub_I_ClothesBuilder_cpp -->|"call"| CDirectory_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ClothesBuilder_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `COctTreeBase` | `COctTreeBase` | `0x32b0a0` | `0x33689c` | No | Yes | COctTreeBase |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3368b8` | No | Yes | __cxa_atexit |
| `CDirectory` | `CDirectory` | `0x3281f0` | `0x3368c8` | No | Yes | CDirectory |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3368e4` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921c20` | — | — | DATA | No | Yes |
| `0x866ac0` | — | — | INDIRECTION | No | Yes |
| `0x8db168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_ClothesBuilder.cpp | — | WRITE | Yes | Yes |
