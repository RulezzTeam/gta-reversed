# Function: `GetAnimHierarchyFromSkinClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f54cc` |
| **Signature** | `RpHAnimHierarchy * GetAnimHierarchyFromSkinClump(RpClump * pClump)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7f54cc` .. `0x7f54fb` |

## Function Metadata

**Comment:**

handy.cpp:443
DWARF DIE: 12cccc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f54cc
 * Signature: RpHAnimHierarchy * GetAnimHierarchyFromSkinClump(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* handy.cpp:443
   DWARF DIE: 12cccc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimHierarchy * GetAnimHierarchyFromSkinClump(RpClump *pClump)

{
  RpHAnimHierarchy *local_18;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  local_18 = (RpHAnimHierarchy *)0x0;
  RpClumpForAllAtomics(pClump,GetSkinHierarchy,&local_18);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f54e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f54e4` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7f54e8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 3 | `0x7f54e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f54e8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x7f54fc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f54ec` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 6 | `0x7f54f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 31 | 61 | 30 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 35 | 61 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f54cc | — |
| stmt_0 | StmtNode | assignment | 0x7f54e0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f54e4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f54e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (uni... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f54e8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f54e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x7f54fc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f54ec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7f54f8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f54e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 1 | 0x7f54e4 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x7f54e8 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 3 | 0x7f54e8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x21, 4) | inferred |
| 4 | 0x7f54e8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x7f54fc, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x7f54fc, 8) | inferred |
| 5 | 0x7f54ec | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x7f54f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f54cc\n0x7f54f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f54cc | 0x7f54f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f54cc\n0x7f54fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f54cc | 0x7f54fb | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimHierarchyFromSkinClump["GetAnimHierarchyFromSkinClump"]
    GetAnimHierarchyFromSkinClump_caller["GetAnimHierarchyFromSkinClump"]
    GetAnimHierarchyFromSkinClump_caller --> GetAnimHierarchyFromSkinClump
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    GetAnimHierarchyFromSkinClump -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f54e8` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a40` | — | — | DATA | No | Yes |
| `0x32932c` | GetAnimHierarchyFromSkinClump | — | COMPUTED_CALL | Yes | Yes |
| `0x8871f8` | — | — | INDIRECTION | No | Yes |
| `0x90ddd8` | — | — | DATA | No | Yes |
