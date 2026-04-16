# Function: `clearClumpForAllAtomicsFlagCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9d48` |
| **Signature** | `RpAtomic * clearClumpForAllAtomicsFlagCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7f9d48` .. `0x7f9d67` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:702
DWARF DIE: 12ed409
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9d48
 * Signature: RpAtomic * clearClumpForAllAtomicsFlagCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:702
   DWARF DIE: 12ed409
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpAtomic * clearClumpForAllAtomicsFlagCB(RpAtomic *pAtomic,void *data)

{
                    /* Begin: inline void ClearAtomicFlag(RpAtomic * pAtomic, uint16 flag) */
  *(ushort *)(&(pAtomic->object).object.flags + CVisibilityPlugins::ms_atomicPluginOffset) =
       *(ushort *)(&(pAtomic->object).object.flags + CVisibilityPlugins::ms_atomicPluginOffset) &
       ((ushort)data ^ 0xffff);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9d50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9d50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f9d58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 3 | `0x7f9d58` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9d58` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9d58` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000038, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f9d58` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7f9d58` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 8 | `0x7f9d5c` | **INT_XOR** | `(unique, 0x10000002, 2)` | `(unique, 0x10000004, 2), (const, 0xffff, 2)` | Bitwise exclusive OR |
| 9 | `0x7f9d5c` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x10000002, 2)` | Bitwise AND |
| 10 | `0x7f9d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 11 | `0x7f9d60` | **SUBPIECE** | `(unique, 0x10000004, 2)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7f9d60` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f9d60` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f9d60` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f9d60` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f9d60` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7f9d60` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 18 | `0x7f9d64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x7f9d64` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 33 | 33 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 24 | 43 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9d48 | — |
| stmt_0 | StmtNode | assignment | 0x7f9d50 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9d50 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7f9d58 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9d58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9d58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9d58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000038, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9d58 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9d58 | 7 |
| expr_15 | ExprNode | (unique, 0x10000088, 8) (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9d5c | 8 |
| expr_17 | ExprNode | (unique, 0x10000002, 2) (unique, 0x10000004, 2), (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9d5c | 9 |
| expr_19 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (unique, 0x10000002, 2) | — | — |
| stmt_20 | StmtNode | store | 0x7f9d60 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x74a00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9d60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000004, 2) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9d60 | 12 |
| expr_25 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x16, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f9d60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9d60 | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9d60 | 15 |
| expr_31 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000048, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9d60 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9d60 | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 8) (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7f9d64 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f9d64 | 19 |
| expr_39 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9d50 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 1 | 0x7f9d50 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 2 | 0x7f9d58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 3 | 0x7f9d58 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f9d58 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f9d58 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x2, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000038, 8), (const, 0x2, 8) | inferred |
| 6 | 0x7f9d58 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7f9d58 | (unique, 0x10000088, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000088, 8) | (unique, 0xbe00, 8) | inferred |
| 8 | 0x7f9d5c | (unique, 0x10000002, 2) = int_xor((unique, 0x10000004, 2), (const, 0xffff, 2)) | (unique, 0x10000002, 2) | (unique, 0x10000004, 2), (const, 0xffff, 2) | inferred |
| 9 | 0x7f9d5c | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (unique, 0x10000002, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (unique, 0x10000002, 2) | inferred |
| 10 | 0x7f9d60 | *((unique, 0x10000090, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x74a00, 2) | exact |
| 11 | 0x7f9d60 | (unique, 0x10000004, 2) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000004, 2) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 12 | 0x7f9d60 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x16, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x16, 4) | inferred |
| 13 | 0x7f9d60 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f9d60 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7f9d60 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x2, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000048, 8), (const, 0x2, 8) | inferred |
| 16 | 0x7f9d60 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 17 | 0x7f9d60 | (unique, 0x10000090, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000090, 8) | (unique, 0xbe00, 8) | inferred |
| 18 | 0x7f9d64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x7f9d64 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9d48\n0x7f9d64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9d48 | 0x7f9d64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9d48\n0x7f9d67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9d48 | 0x7f9d67 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000090, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887780` | — | — | INDIRECTION | No | Yes |
| `0x90f200` | — | — | DATA | No | Yes |
| `0x7f9d40` | CVisibilityPlugins::ClearClumpForAllAtomicsFlag | CVisibilityPlugins | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | clearClumpForAllAtomicsFlagCB | — | DATA | Yes | Yes |
