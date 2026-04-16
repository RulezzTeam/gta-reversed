# Function: `_GLOBAL__sub_I_AEDataStream.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33466c` |
| **Signature** | `void _GLOBAL__sub_I_AEDataStream.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x33466c` .. `0x334677` |

## Function Metadata

**Comment:**

DWARF DIE: 8888bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33466c
 * Signature: void _GLOBAL__sub_I_AEDataStream.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x31c150 | CAEStreamTransformer
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 8888bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_AEDataStream_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CAEStreamTransformer(CAEStreamTransformer * this) */
  CAEStreamTransformer::Initialise(&AEStreamTransformer);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334674` | **CALL** | `` | `(ram, 0x31c150, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x334674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x334674` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcaaf88, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x33466c | — |
| stmt_0 | StmtNode | call | 0x334674 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c150, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x334674 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x334674 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcaaf88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334674 | (ram, 0x31c150, 8)((unique, 0x10000009, 8)) |  | (ram, 0x31c150, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x334674 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x334674 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcaaf88, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcaaf88, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33466c\n0x334674"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33466c | 0x334674 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33466c\n0x334677"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33466c | 0x334677 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_AEDataStream_cpp["_GLOBAL__sub_I_AEDataStream.cpp"]
    Initialise_callee["Initialise"]
    _GLOBAL__sub_I_AEDataStream_cpp -->|"call"| Initialise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEStreamTransformer` | `0x31c150` | `0x334674` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b10` | — | — | DATA | No | Yes |
| `0x866940` | — | — | INDIRECTION | No | Yes |
| `0x8c74a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | _GLOBAL__sub_I_AEDataStream.cpp | — | DATA | Yes | Yes |
