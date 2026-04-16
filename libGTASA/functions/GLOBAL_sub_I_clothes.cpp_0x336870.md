# Function: `_GLOBAL__sub_I_clothes.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x336870` |
| **Signature** | `void _GLOBAL__sub_I_clothes.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x336870` .. `0x336883` |

## Function Metadata

**Comment:**

DWARF DIE: bc6e56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x336870
 * Signature: void _GLOBAL__sub_I_clothes.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: bc6e56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_clothes_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CPedClothesDesc(CPedClothesDesc * this)
                       Begin: inline void Initialise(CPedClothesDesc * this)
                       Unresolved local var: int32 i@[???] */
  memset(&gOldClothesState,0,0x78);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x336880` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x336880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x336880` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd3eba0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x336870 | — |
| stmt_0 | StmtNode | call | 0x336880 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | return | 0x336880 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x336880 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd3eba0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x336880 | (ram, 0x31fff0, 8)((unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x78, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x336880 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x336880 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd3eba0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd3eba0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336870\n0x336880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x336870 | 0x336880 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336870\n0x336883"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x336870 | 0x336883 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_clothes_cpp["_GLOBAL__sub_I_clothes.cpp"]
    memset_callee["memset"]
    _GLOBAL__sub_I_clothes_cpp -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x336880` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921c18` | — | — | DATA | No | Yes |
| `0x866ab8` | — | — | INDIRECTION | No | Yes |
| `0x8dabf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd3e000` | — | _GLOBAL__sub_I_clothes.cpp | — | DATA | Yes | Yes |
