# Function: `RpMatFXAtomicQueryEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ab30` |
| **Signature** | `RwBool RpMatFXAtomicQueryEffects(RpAtomic * atomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x35ab30` .. `0x35ab3f` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2039
DWARF DIE: 81f81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ab30
 * Signature: RwBool RpMatFXAtomicQueryEffects(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 */

/* rpmatfx.cpp:2039
   DWARF DIE: 81f81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RpMatFXAtomicQueryEffects(RpAtomic *atomic)

{
                    /* Unresolved local var: MatFXAtomicData * atomicData@[???] */
  return *(RwBool *)(&(atomic->object).object.type + MatFXAtomicDataOffset);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ab34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994758, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35ab38` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 2 | `0x35ab38` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35ab38` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35ab38` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35ab38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x35ab38` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7 | `0x35ab3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x35ab3c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 9 | `0x35ab3c` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ab30 | — |
| stmt_0 | StmtNode | assignment | 0x35ab34 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994758, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35ab38 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35ab38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35ab38 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35ab38 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35ab38 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x35ab38 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | return | 0x35ab3c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35ab3c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35ab3c | 9 |
| expr_19 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ab34 | (register, 0x4040, 8) = int_sext((ram, 0x994758, 4)) | (register, 0x4040, 8) | (ram, 0x994758, 4) | inferred |
| 1 | 0x35ab38 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 2 | 0x35ab38 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35ab38 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35ab38 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x35ab38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x35ab38 | (unique, 0x10000030, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000030, 8) | (unique, 0xe300, 8) | inferred |
| 7 | 0x35ab3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x35ab3c | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 9 | 0x35ab3c | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35ab30\n0x35ab3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ab30 | 0x35ab3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35ab30\n0x35ab3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ab30 | 0x35ab3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXAtomicQueryEffects["RpMatFXAtomicQueryEffects"]
    RpMatFXAtomicQueryEffects_caller["RpMatFXAtomicQueryEffects"]
    RpMatFXAtomicQueryEffects_caller --> RpMatFXAtomicQueryEffects
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXAtomicQueryEffects` | `—` | `0x3192b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da08` | — | — | DATA | No | Yes |
| `0x3192bc` | RpMatFXAtomicQueryEffects | — | COMPUTED_CALL | Yes | Yes |
| `0x867de8` | — | — | INDIRECTION | No | Yes |
| `0x88c358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x994000` | — | RpMatFXAtomicQueryEffects | — | DATA | Yes | Yes |
