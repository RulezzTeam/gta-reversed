# Function: `_GLOBAL__sub_I_TaskJumpFall.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337888` |
| **Signature** | `void _GLOBAL__sub_I_TaskJumpFall.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x337888` .. `0x337933` |

## Function Metadata

**Comment:**

DWARF DIE: 1006158
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337888
 * Signature: void _GLOBAL__sub_I_TaskJumpFall.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 1006158
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_TaskJumpFall_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CColModel::CColModel(&CTaskSimpleClimb::ms_ClimbColModel);
  __cxa_atexit(CColModel::~CColModel,&CTaskSimpleClimb::ms_ClimbColModel,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CColModel::CColModel(&CTaskSimpleClimb::ms_StandupColModel);
  __cxa_atexit(CColModel::~CColModel,&CTaskSimpleClimb::ms_StandupColModel,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CColModel::CColModel(&CTaskSimpleClimb::ms_VaultColModel);
  __cxa_atexit(CColModel::~CColModel,&CTaskSimpleClimb::ms_VaultColModel,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.4(void) */
  CColModel::CColModel(&CTaskSimpleClimb::ms_FindEdgeColModel);
  __cxa_atexit(CColModel::~CColModel,&CTaskSimpleClimb::ms_FindEdgeColModel,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3378a4` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000088, 8)` | Direct function call |
| 1 | `0x3378a4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xd9f410, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3378c4` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000048, 8), (unique, 0x10000090, 8),...` | Direct function call |
| 3 | `0x3378c4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3378c4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3378c4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xd9f410, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3378d4` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000098, 8)` | Direct function call |
| 7 | `0x3378d4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xd9f448, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3378e4` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000050, 8), (unique, 0x100000a0, 8),...` | Direct function call |
| 9 | `0x3378e4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3378e4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3378e4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xd9f448, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3378f4` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 13 | `0x3378f4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xd9f480, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x337904` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000058, 8), (unique, 0x100000b0, 8),...` | Direct function call |
| 15 | `0x337904` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x337904` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x337904` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xd9f480, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x337914` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100000b8, 8)` | Direct function call |
| 19 | `0x337914` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xd9f4b8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x337930` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000060, 8), (unique, 0x100000c0, 8),...` | Direct function call |
| 21 | `0x337930` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x337930` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x337930` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x337930` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xd9f4b8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337888 | — |
| stmt_0 | StmtNode | call | 0x3378a4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000088, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3378a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xd9f410, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3378c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000048, 8), (unique, 0x10000090, 8), (u... | — | — |
| stmt_6 | StmtNode | assignment | 0x3378c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3378c4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3378c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xd9f410, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3378d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3378d4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xd9f448, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3378e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000050, 8), (unique, 0x100000a0, 8), (u... | — | — |
| stmt_18 | StmtNode | assignment | 0x3378e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3378e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3378e4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xd9f448, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3378f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3378f4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xd9f480, 8) | — | — |
| stmt_28 | StmtNode | call | 0x337904 | 14 |
| expr_29 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000058, 8), (unique, 0x100000b0, 8), (u... | — | — |
| stmt_30 | StmtNode | assignment | 0x337904 | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x337904 | 16 |
| expr_33 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x337904 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xd9f480, 8) | — | — |
| stmt_36 | StmtNode | call | 0x337914 | 18 |
| expr_37 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x337914 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xd9f4b8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x337930 | 20 |
| expr_41 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000060, 8), (unique, 0x100000c0, 8), (u... | — | — |
| stmt_42 | StmtNode | return | 0x337930 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x337930 | 22 |
| expr_45 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x337930 | 23 |
| expr_47 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x337930 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xd9f4b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3378a4 | (ram, 0x32ac70, 8)((unique, 0x10000088, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000088, 8) | inferred |
| 1 | 0x3378a4 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f410, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xd9f410, 8) | inferred |
| 2 | 0x3378c4 | (ram, 0x326810, 8)((unique, 0x10000048, 8), (unique, 0x10000090, 8), (unique, 0x10000068, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000048, 8), (unique, 0x10000090, 8... | inferred |
| 3 | 0x3378c4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 4 | 0x3378c4 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 5 | 0x3378c4 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f410, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xd9f410, 8) | inferred |
| 6 | 0x3378d4 | (ram, 0x32ac70, 8)((unique, 0x10000098, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000098, 8) | inferred |
| 7 | 0x3378d4 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f448, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xd9f448, 8) | inferred |
| 8 | 0x3378e4 | (ram, 0x326810, 8)((unique, 0x10000050, 8), (unique, 0x100000a0, 8), (unique, 0x10000070, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000050, 8), (unique, 0x100000a0, 8... | inferred |
| 9 | 0x3378e4 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 10 | 0x3378e4 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 11 | 0x3378e4 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f448, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xd9f448, 8) | inferred |
| 12 | 0x3378f4 | (ram, 0x32ac70, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100000a8, 8) | inferred |
| 13 | 0x3378f4 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f480, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xd9f480, 8) | inferred |
| 14 | 0x337904 | (ram, 0x326810, 8)((unique, 0x10000058, 8), (unique, 0x100000b0, 8), (unique, 0x10000078, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000058, 8), (unique, 0x100000b0, 8... | inferred |
| 15 | 0x337904 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 16 | 0x337904 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 17 | 0x337904 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f480, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xd9f480, 8) | inferred |
| 18 | 0x337914 | (ram, 0x32ac70, 8)((unique, 0x100000b8, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100000b8, 8) | inferred |
| 19 | 0x337914 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f4b8, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xd9f4b8, 8) | inferred |
| 20 | 0x337930 | (ram, 0x326810, 8)((unique, 0x10000060, 8), (unique, 0x100000c0, 8), (unique, 0x10000080, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000060, 8), (unique, 0x100000c0, 8... | inferred |
| 21 | 0x337930 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x337930 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 23 | 0x337930 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 24 | 0x337930 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f4b8, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xd9f4b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337888\n0x337930"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337888 | 0x337930 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337888\n0x337933"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337888 | 0x337933 | 43 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_TaskJumpFall_cpp["_GLOBAL__sub_I_TaskJumpFall.cpp"]
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TaskJumpFall_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TaskJumpFall_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TaskJumpFall_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TaskJumpFall_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TaskJumpFall_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TaskJumpFall_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TaskJumpFall_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TaskJumpFall_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColModel` | `CColModel` | `0x32ac70` | `0x3378a4` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3378c4` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x3378d4` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3378e4` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x3378f4` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x337904` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x337914` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x337930` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921cc8` | — | — | DATA | No | Yes |
| `0x866b90` | — | — | INDIRECTION | No | Yes |
| `0x8fe2c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _GLOBAL__sub_I_TaskJumpFall.cpp | — | WRITE | Yes | Yes |
