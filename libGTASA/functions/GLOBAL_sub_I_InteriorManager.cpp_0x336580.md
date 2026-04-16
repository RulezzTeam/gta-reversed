# Function: `_GLOBAL__sub_I_InteriorManager.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x336580` |
| **Signature** | `void _GLOBAL__sub_I_InteriorManager.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x336580` .. `0x3365bb` |

## Function Metadata

**Comment:**

DWARF DIE: b651cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x336580
 * Signature: void _GLOBAL__sub_I_InteriorManager.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InteriorManager_c @ 0x331770 | InteriorManager_c
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* DWARF DIE: b651cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_InteriorManager_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  InteriorManager_c::InteriorManager_c(&g_interiorMan);
  __cxa_atexit(InteriorManager_c::~InteriorManager_c,&g_interiorMan,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x336598` | **CALL** | `` | `(ram, 0x331770, 8), (unique, 0x10000022, 8)` | Direct function call |
| 1 | `0x336598` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3365b8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x1000002a, 8),...` | Direct function call |
| 3 | `0x3365b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x3365b8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x634df4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3365b8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3365b8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x336580 | — |
| stmt_0 | StmtNode | call | 0x336598 | 0 |
| expr_1 | ExprNode | None (ram, 0x331770, 8), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x336598 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3365b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x1000002a, 8), (u... | — | — |
| stmt_6 | StmtNode | return | 0x3365b8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3365b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x634df4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3365b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3365b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x336598 | (ram, 0x331770, 8)((unique, 0x10000022, 8)) |  | (ram, 0x331770, 8), (unique, 0x10000022, 8) | inferred |
| 1 | 0x336598 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 2 | 0x3365b8 | (ram, 0x326810, 8)((unique, 0x10000012, 8), (unique, 0x1000002a, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x1000002a, 8... | inferred |
| 3 | 0x3365b8 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x3365b8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x634df4, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x634df4, 8) | inferred |
| 5 | 0x3365b8 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 6 | 0x3365b8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336580\n0x3365b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x336580 | 0x3365b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336580\n0x3365bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x336580 | 0x3365bb | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331770, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_InteriorManager_cpp["_GLOBAL__sub_I_InteriorManager.cpp"]
    InteriorManager_c_callee["InteriorManager_c"]
    _GLOBAL__sub_I_InteriorManager_cpp -->|"call"| InteriorManager_c_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_InteriorManager_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InteriorManager_c` | `InteriorManager_c` | `0x331770` | `0x336598` | No | Yes | InteriorManager_c |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3365b8` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921be0` | — | — | DATA | No | Yes |
| `0x866a80` | — | — | INDIRECTION | No | Yes |
| `0x8d8c88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_InteriorManager.cpp | — | WRITE | Yes | Yes |
