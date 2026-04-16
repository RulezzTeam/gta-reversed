# Function: `ClumpAtomicCloneAndAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d06d0` |
| **Signature** | `RpAtomic * ClumpAtomicCloneAndAttach(RpAtomic * atomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5d06d0` .. `0x5d071b` |

## Function Metadata

**Comment:**

FileLoader.cpp:405
DWARF DIE: 9c27d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d06d0
 * Signature: RpAtomic * ClumpAtomicCloneAndAttach(RpAtomic * atomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* FileLoader.cpp:405
   DWARF DIE: 9c27d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * ClumpAtomicCloneAndAttach(RpAtomic *atomic,void *pData)

{
  RpAtomic *atomic_00;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RpAtomic * newAtomic@[???] */
  atomic_00 = RpAtomicClone(atomic);
  RpAtomicSetFrame(atomic_00,*(RwFrame **)((long)(atomic->object).object.parent + 0xc0));
  RpClumpAddAtomic(pData,atomic_00);
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d06e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x5d06ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5d06ec` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d06ec` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d06ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d06f4` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0xc0, 8)` | Integer addition |
| 6 | `0x5d06f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5d06f4` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x5d06f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 9 | `0x5d06f8` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x5d0704` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x5d0708` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x5d0718` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic_00 | (register, 0x4000, 8) | ? | — | 25 | 36 | 11 |
| atomic | (register, 0x4000, 8) | ? | — | 25 | 97 | 72 |
| pData | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic_00 | RpAtomic * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d06d0 | — |
| stmt_0 | StmtNode | call | 0x5d06e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5d06ec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d06ec | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d06ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d06ec | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d06f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0xc0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5d06f4 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d06f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d06f4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5d06f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5d0704 | 10 |
| expr_21 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d0708 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5d0718 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d06e8 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x5d06ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5d06ec | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d06ec | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5d06ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5d06f4 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (const, 0xc0, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0xc0, 8) | exact |
| 6 | 0x5d06f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5d06f4 | (unique, 0x10000043, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000043, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x5d06f4 | (unique, 0xc200, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8) | inferred |
| 9 | 0x5d06f8 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x5d0704 | (ram, 0x31ae20, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x5d0708 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x5d0718 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x5d06d0\n0x5d0718"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d06d0 | 0x5d0718 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d06d0\n0x5d071b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d06d0 | 0x5d071b | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ClumpAtomicCloneAndAttach["ClumpAtomicCloneAndAttach"]
    RpAtomicClone_callee["RpAtomicClone"]
    ClumpAtomicCloneAndAttach -->|"call"| RpAtomicClone_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    ClumpAtomicCloneAndAttach -->|"call"| RpAtomicSetFrame_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    ClumpAtomicCloneAndAttach -->|"call"| RpClumpAddAtomic_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x5d06e8` | No | Yes | RpAtomicClone |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x5d06f8` | No | Yes | RpAtomicSetFrame |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x5d0704` | No | Yes | RpClumpAddAtomic |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x878428` | — | — | INDIRECTION | No | Yes |
| `0x8cf1d8` | — | — | DATA | No | Yes |
| `0x5d0660` | CFileLoader::LoadClumpFile | CFileLoader | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ClumpAtomicCloneAndAttach | — | WRITE | Yes | Yes |
