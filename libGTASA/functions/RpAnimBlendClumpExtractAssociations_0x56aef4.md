# Function: `RpAnimBlendClumpExtractAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56aef4` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpExtractAssociations(RpClump * pClump)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x56aef4` .. `0x56af17` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:899
DWARF DIE: 85d3da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56aef4
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpExtractAssociations(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RpClump * | RpClump
 */

/* RpAnimBlendClump.cpp:899
   DWARF DIE: 85d3da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendAssociation * RpAnimBlendClumpExtractAssociations(RpClump *pClump)

{
  long *plVar1;
  long lVar2;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendAssociation * pAssoc@[???] */
  plVar1 = *(long **)(&(pClump->object).type + ClumpOffset);
  lVar2 = *plVar1;
  *plVar1 = 0;
  *(undefined8 *)(lVar2 + 8) = 0;
  return (CAnimBlendAssociation *)(lVar2 + -8);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56aefc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56af00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 2 | `0x56af00` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56af00` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56af00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56af00` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56af04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56af08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x56af08` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x56af0c` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 10 | `0x56af0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 11 | `0x56af10` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 12 | `0x56af10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x56af10` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x56af10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 15 | `0x56af14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x56af14` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 12 | 17 | 5 |
| pClump | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| plVar1 | (register, 0x4040, 8) | ? | — | 10 | 15 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56aef4 | — |
| stmt_0 | StmtNode | assignment | 0x56aefc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56af00 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56af00 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56af00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56af00 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56af00 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56af04 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | store | 0x56af08 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56af08 | 8 |
| expr_17 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56af0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56af0c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000030, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56af10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x56af10 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56af10 | 13 |
| expr_27 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x13, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56af10 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8) | — | — |
| stmt_30 | StmtNode | return | 0x56af14 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56af14 | 16 |
| expr_33 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56aefc | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56af00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 2 | 0x56af00 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56af00 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56af00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56af00 | (unique, 0x10000028, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000028, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56af04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56af08 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 8 | 0x56af08 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xf, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xf, 4) | inferred |
| 9 | 0x56af0c | (unique, 0x10000030, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000030, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 10 | 0x56af0c | (register, 0x4000, 8) = cast((unique, 0x10000030, 8)) | (register, 0x4000, 8) | (unique, 0x10000030, 8) | inferred |
| 11 | 0x56af10 | (unique, 0x10000038, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000038, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 12 | 0x56af10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x56af10 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x13, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x13, 4) | inferred |
| 14 | 0x56af10 | (unique, 0xc200, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8) | inferred |
| 15 | 0x56af14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x56af14 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56aef4\n0x56af14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56aef4 | 0x56af14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56aef4\n0x56af17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56aef4 | 0x56af17 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpExtractAssociations["RpAnimBlendClumpExtractAssociations"]
    RpAnimBlendClumpExtractAssociations_caller["RpAnimBlendClumpExtractAssociations"]
    RpAnimBlendClumpExtractAssociations_caller --> RpAnimBlendClumpExtractAssociations
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpExtractAssociations` | `—` | `0x320660` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413e0` | — | — | DATA | No | Yes |
| `0x32066c` | RpAnimBlendClumpExtractAssociations | — | COMPUTED_CALL | Yes | Yes |
| `0x8761b0` | — | — | INDIRECTION | No | Yes |
| `0x8c6440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpExtractAssociations | — | DATA | Yes | Yes |
