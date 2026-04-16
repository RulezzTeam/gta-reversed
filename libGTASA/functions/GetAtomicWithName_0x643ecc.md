# Function: `GetAtomicWithName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643ecc` |
| **Signature** | `RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x643ecc` .. `0x643efb` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1239
DWARF DIE: bcf2b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643ecc
 * Signature: RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: char * | char
 * TYPE: RpClump * | RpClump
 */

/* ClothesBuilder.cpp:1239
   DWARF DIE: bcf2b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * GetAtomicWithName(RpClump *pClump,char *pName)

{
  char *local_20;
  RpAtomic *local_18;
  
                    /* Unresolved local var: RwObjectNameAssoc nameAssoc@[???] */
  local_18 = (RpAtomic *)0x0;
  local_20 = pName;
  RpClumpForAllAtomics(pClump,FindAtomicFromNameCB,&local_20);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643ecc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x643ed8` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x643ee8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 3 | `0x643ee8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000021, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x643ee8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x643ee8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x643ee8` | **COPY** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 7 | `0x643eec` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 8 | `0x643ef8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 20 | 55 | 35 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 28 | 55 | 27 |
| pName | (register, 0x4008, 8) | ? | — | 60 | 60 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| local_20 | (unique, 0x10000021, 8) | ? | — | 54 | 60 | 6 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 54 | 54 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643ecc | — |
| stmt_0 | StmtNode | assignment | 0x643ecc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x643ed8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x643ee8 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x643ee8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe0, 8) (unique, 0x10000021, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x643ee8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x643ee8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x643ee8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x643eec | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_16 | StmtNode | return | 0x643ef8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643ecc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x643ed8 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x643ee8 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (register, 0x8, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 3 | 0x643ee8 | (stack, 0xffffffffffffffe0, 8) = indirect((unique, 0x10000021, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffe0, 8) | (unique, 0x10000021, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x643ee8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x643ee8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 6 | 0x643ee8 | (unique, 0x10000021, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x643eec | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 8 | 0x643ef8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x643ecc\n0x643ef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643ecc | 0x643ef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x643ecc\n0x643efb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643ecc | 0x643efb | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAtomicWithName["GetAtomicWithName"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    GetAtomicWithName -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x643ee8` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0b8` | — | — | INDIRECTION | No | Yes |
| `0x8daf48` | — | — | DATA | No | Yes |
