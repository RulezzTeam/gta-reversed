# Function: `RpHAnimFrameGetHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355ba0` |
| **Signature** | `RpHAnimHierarchy * RpHAnimFrameGetHierarchy(RwFrame * frame)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x355ba0` .. `0x355bb7` |

## Function Metadata

**Comment:**

rphanim.cpp:1532
DWARF DIE: 6ef8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355ba0
 * Signature: RpHAnimHierarchy * RpHAnimFrameGetHierarchy(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwFrame * | RwFrame
 */

/* rphanim.cpp:1532
   DWARF DIE: 6ef8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpHAnimHierarchy * RpHAnimFrameGetHierarchy(RwFrame *frame)

{
                    /* Unresolved local var: RpHAnimFrameExtension * frameExt@[???]
                       Unresolved local var: RpHAnimHierarchy * result@[???] */
  return *(RpHAnimHierarchy **)
          ((long)&(frame->object).parent + (long)RpHAnimAtomicGlobals.engineOffset);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x355bb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x355bb0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x355bb0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x355bb0` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8)` | Integer addition |
| 5 | `0x355bb0` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 6 | `0x355bb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 7 | `0x355bb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x355bb4` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355ba0 | — |
| stmt_0 | StmtNode | assignment | 0x355ba8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x355bb0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355bb0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x355bb0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x355bb0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x355bb0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000020, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x355bb0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8) | — | — |
| stmt_14 | StmtNode | return | 0x355bb4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x355bb4 | 8 |
| expr_17 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355ba8 | (register, 0x4040, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4040, 8) | (ram, 0x9944b0, 4) | inferred |
| 1 | 0x355bb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x355bb0 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x355bb0 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x355bb0 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (register, 0x4040, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8) | exact |
| 5 | 0x355bb0 | (unique, 0x10000030, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000020, 8) | inferred |
| 6 | 0x355bb0 | (unique, 0xc200, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8) | inferred |
| 7 | 0x355bb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x355bb4 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x355ba0\n0x355bb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x355ba0 | 0x355bb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x355ba0\n0x355bb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x355ba0 | 0x355bb7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimFrameGetHierarchy["RpHAnimFrameGetHierarchy"]
    RpHAnimFrameGetHierarchy_caller["RpHAnimFrameGetHierarchy"]
    RpHAnimFrameGetHierarchy_caller --> RpHAnimFrameGetHierarchy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpHAnimFrameGetHierarchy` | `—` | `0x319890` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dcf8` | — | — | DATA | No | Yes |
| `0x31989c` | RpHAnimFrameGetHierarchy | — | COMPUTED_CALL | Yes | Yes |
| `0x867aa8` | — | — | INDIRECTION | No | Yes |
| `0x88b648` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpHAnimFrameGetHierarchy | — | DATA | Yes | Yes |
