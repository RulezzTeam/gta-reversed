# Function: `_GLOBAL__sub_I_WeaponEffects.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339ef0` |
| **Signature** | `void _GLOBAL__sub_I_WeaponEffects.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x339ef0` .. `0x339f07` |

## Function Metadata

**Comment:**

DWARF DIE: 1339e58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339ef0
 * Signature: void _GLOBAL__sub_I_WeaponEffects.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 1339e58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_WeaponEffects_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339f04` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 1 | `0x339f04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x339f04` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x339eec, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x339f04` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339ef0 | — |
| stmt_0 | StmtNode | call | 0x339f04 | 0 |
| expr_1 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | return | 0x339f04 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x339f04 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x339eec, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x339f04 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339f04 | (ram, 0x326810, 8)((unique, 0x10000009, 8), (const, 0x0, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (uniq... | inferred |
| 1 | 0x339f04 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x339f04 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x339eec, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x339eec, 8) | inferred |
| 3 | 0x339f04 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339ef0\n0x339f04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339ef0 | 0x339f04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339ef0\n0x339f07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339ef0 | 0x339f07 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_WeaponEffects_cpp["_GLOBAL__sub_I_WeaponEffects.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_WeaponEffects_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x339f04` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921de0` | — | — | DATA | No | Yes |
| `0x866d00` | — | — | INDIRECTION | No | Yes |
| `0x910818` | — | — | DATA | No | Yes |
