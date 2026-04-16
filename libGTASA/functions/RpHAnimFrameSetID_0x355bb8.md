# Function: `RpHAnimFrameSetID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355bb8` |
| **Signature** | `RwBool RpHAnimFrameSetID(RwFrame * frame, RwInt32 id)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x355bb8` .. `0x355bd3` |

## Function Metadata

**Comment:**

rphanim.cpp:1562
DWARF DIE: 6efde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355bb8
 * Signature: RwBool RpHAnimFrameSetID(RwFrame * frame, RwInt32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rphanim.cpp:1562
   DWARF DIE: 6efde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RpHAnimFrameSetID(RwFrame *frame,RwInt32 id)

{
                    /* Unresolved local var: RpHAnimFrameExtension * frameExt@[???] */
  *(RwInt32 *)(&(frame->object).type + RpHAnimAtomicGlobals.engineOffset) = id;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355bc0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x355bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 4)` | Store value to memory address |
| 2 | `0x355bcc` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x355bcc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x355bcc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x355bcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x355bcc` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7 | `0x355bd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x355bd0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x355bd0` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |
| id | (register, 0x4008, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| id | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355bb8 | — |
| stmt_0 | StmtNode | assignment | 0x355bc0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x355bcc | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x355bcc | 2 |
| expr_5 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xd, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x355bcc | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x355bcc | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x355bcc | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x355bcc | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | return | 0x355bd0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x355bd0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x355bd0 | 9 |
| expr_19 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355bc0 | (register, 0x4048, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4048, 8) | (ram, 0x9944b0, 4) | inferred |
| 1 | 0x355bcc | *((unique, 0x10000020, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 4) | exact |
| 2 | 0x355bcc | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xd, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xd, 4) | inferred |
| 3 | 0x355bcc | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x355bcc | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x355bcc | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 6 | 0x355bcc | (unique, 0x10000020, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000020, 8) | (unique, 0xe300, 8) | inferred |
| 7 | 0x355bd0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x355bd0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x355bd0 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x355bb8\n0x355bd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x355bb8 | 0x355bd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x355bb8\n0x355bd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x355bb8 | 0x355bd3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | id | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867ab0` | — | — | INDIRECTION | No | Yes |
| `0x88b660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpHAnimFrameSetID | — | DATA | Yes | Yes |
