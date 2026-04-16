# Function: `BreakableTransfer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639788` |
| **Signature** | `void BreakableTransfer(RpAtomic * one, RpAtomic * two)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x639788` .. `0x6397a7` |

## Function Metadata

**Comment:**

BreakObject.cpp:537
DWARF DIE: b90232
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639788
 * Signature: void BreakableTransfer(RpAtomic * one, RpAtomic * two)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 */

/* BreakObject.cpp:537
   DWARF DIE: b90232
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void BreakableTransfer(RpAtomic *one,RpAtomic *two)

{
                    /* Unresolved local var: BreakInfo_t * * ppInfo1@[???]
                       Unresolved local var: BreakInfo_t * * ppInfo2@[???] */
  *(undefined8 *)((long)two->geometry->texCoords + (long)g_BreakablePlugin + -0x48) =
       *(undefined8 *)((long)one->geometry->texCoords + (long)g_BreakablePlugin + -0x48);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63978c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x63978c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x639794` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x639794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x639798` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd326f0, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x63979c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x63979c` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 7 | `0x63979c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63979c` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (unique, 0x10000010, 8)` | Integer addition |
| 9 | `0x63979c` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 10 | `0x63979c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 11 | `0x6397a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 12 | `0x6397a0` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6397a0` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 14 | `0x6397a0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4050, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6397a0` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000028, 8)` | Integer addition |
| 16 | `0x6397a0` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 17 | `0x6397a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 18 | `0x6397a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x6397a4` | **COPY** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| one | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |
| two | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| one | RpAtomic * | 1 |
| two | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639788 | — |
| stmt_0 | StmtNode | load | 0x63978c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63978c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x639794 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x639794 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x639798 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (ram, 0xd326f0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x63979c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63979c | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63979c | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63979c | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (unique, 0x10000010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63979c | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63979c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6397a0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6397a0 | 12 |
| expr_25 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x14, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6397a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000028, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6397a0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4050, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6397a0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (unique, 0x10000028, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6397a0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000030, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6397a0 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000058, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6397a4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6397a4 | 19 |
| expr_39 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63978c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x63978c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x639794 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x639794 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 4 | 0x639798 | (register, 0x4048, 8) = int_sext((ram, 0xd326f0, 4)) | (register, 0x4048, 8) | (ram, 0xd326f0, 4) | inferred |
| 5 | 0x63979c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x63979c | (unique, 0x10000010, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000010, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 7 | 0x63979c | (unique, 0x10000018, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x10000018, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 8 | 0x63979c | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (unique, 0x10000010, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (unique, 0x10000010, 8) | exact |
| 9 | 0x63979c | (unique, 0x10000040, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000018, 8) | inferred |
| 10 | 0x63979c | (unique, 0xe300, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8) | inferred |
| 11 | 0x6397a0 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 12 | 0x6397a0 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x14, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x14, 4) | inferred |
| 13 | 0x6397a0 | (unique, 0x10000028, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000028, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 14 | 0x6397a0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4050, 8), (const, 0x48, 8)) | (unique, 0x10000030, 8) | (register, 0x4050, 8), (const, 0x48, 8) | inferred |
| 15 | 0x6397a0 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (unique, 0x10000028, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (unique, 0x10000028, 8) | exact |
| 16 | 0x6397a0 | (unique, 0x10000050, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000030, 8) | inferred |
| 17 | 0x6397a0 | (unique, 0xe300, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xe300, 8) | (unique, 0x10000058, 8) | inferred |
| 18 | 0x6397a4 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x6397a4 | (ram, 0xd326f0, 4) = copy((ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639788\n0x6397a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639788 | 0x6397a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639788\n0x6397a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639788 | 0x6397a7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | one | RpAtomic * |
| parameter | two | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac00` | — | — | INDIRECTION | No | Yes |
| `0x8d99d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | BreakableTransfer | — | DATA | Yes | Yes |
