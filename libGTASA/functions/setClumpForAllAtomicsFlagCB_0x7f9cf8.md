# Function: `setClumpForAllAtomicsFlagCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9cf8` |
| **Signature** | `RpAtomic * setClumpForAllAtomicsFlagCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7f9cf8` .. `0x7f9d17` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:678
DWARF DIE: 12ed335
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9cf8
 * Signature: RpAtomic * setClumpForAllAtomicsFlagCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:678
   DWARF DIE: 12ed335
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpAtomic * setClumpForAllAtomicsFlagCB(RpAtomic *pAtomic,void *data)

{
                    /* Begin: inline void SetAtomicFlag(RpAtomic * pAtomic, uint16 flag) */
  *(ushort *)(&(pAtomic->object).object.flags + CVisibilityPlugins::ms_atomicPluginOffset) =
       *(ushort *)(&(pAtomic->object).object.flags + CVisibilityPlugins::ms_atomicPluginOffset) |
       (ushort)data;
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9d00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9d00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f9d08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 3 | `0x7f9d08` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9d08` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9d08` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000034, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f9d08` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7f9d08` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 8 | `0x7f9d0c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x10000002, 2)` | Bitwise OR |
| 9 | `0x7f9d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 10 | `0x7f9d10` | **SUBPIECE** | `(unique, 0x10000002, 2)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x7f9d10` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f9d10` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f9d10` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f9d10` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x10000044, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f9d10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000074, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7f9d10` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x7f9d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x7f9d14` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 22 | 39 | 17 |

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

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9cf8 | — |
| stmt_0 | StmtNode | assignment | 0x7f9d00 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9d00 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7f9d08 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9d08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9d08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9d08 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000034, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9d08 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9d08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000084, 8) (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9d0c | 8 |
| expr_17 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (unique, 0x10000002, 2) | — | — |
| stmt_18 | StmtNode | store | 0x7f9d10 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x74a00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9d10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000002, 2) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9d10 | 11 |
| expr_23 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9d10 | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f9d10 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9d10 | 14 |
| expr_29 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000044, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9d10 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000074, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9d10 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7f9d14 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9d14 | 18 |
| expr_37 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9d00 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 1 | 0x7f9d00 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 2 | 0x7f9d08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 3 | 0x7f9d08 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f9d08 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f9d08 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x2, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000034, 8), (const, 0x2, 8) | inferred |
| 6 | 0x7f9d08 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7f9d08 | (unique, 0x10000084, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000084, 8) | (unique, 0xbe00, 8) | inferred |
| 8 | 0x7f9d0c | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (unique, 0x10000002, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (unique, 0x10000002, 2) | inferred |
| 9 | 0x7f9d10 | *((unique, 0x1000008c, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x74a00, 2) | exact |
| 10 | 0x7f9d10 | (unique, 0x10000002, 2) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000002, 2) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 11 | 0x7f9d10 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x14, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x14, 4) | inferred |
| 12 | 0x7f9d10 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f9d10 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f9d10 | (unique, 0x10000074, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x2, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000044, 8), (const, 0x2, 8) | inferred |
| 15 | 0x7f9d10 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000074, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000074, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 16 | 0x7f9d10 | (unique, 0x1000008c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000008c, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x7f9d14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7f9d14 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9cf8\n0x7f9d14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9cf8 | 0x7f9d14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9cf8\n0x7f9d17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9cf8 | 0x7f9d17 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887768` | — | — | INDIRECTION | No | Yes |
| `0x90f1b8` | — | — | DATA | No | Yes |
| `0x7f9cf0` | CVisibilityPlugins::SetClumpForAllAtomicsFlag | CVisibilityPlugins | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | setClumpForAllAtomicsFlagCB | — | DATA | Yes | Yes |
