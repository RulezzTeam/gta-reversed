# Function: `RpAnimBlendClumpGetNumAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ae54` |
| **Signature** | `int32 RpAnimBlendClumpGetNumAssociations(RpClump * pClump)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x56ae54` .. `0x56ae77` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:830
DWARF DIE: 85d28a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ae54
 * Signature: int32 RpAnimBlendClumpGetNumAssociations(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: long * | long
 * TYPE: int | int
 */

/* RpAnimBlendClump.cpp:830
   DWARF DIE: 85d28a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 RpAnimBlendClumpGetNumAssociations(RpClump *pClump)

{
  int iVar1;
  long *plVar2;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: int32 count@[???] */
  plVar2 = *(long **)(&(pClump->object).type + ClumpOffset);
  iVar1 = -1;
  do {
    plVar2 = (long *)*plVar2;
    iVar1 = iVar1 + 1;
  } while (plVar2 != (long *)0x0);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ae5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56ae60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 2 | `0x56ae60` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ae60` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ae60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56ae60` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56ae64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x56ae68` | **LOAD** | `(unique, 0x10000028, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 8 | `0x56ae68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x56ae68` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x56ae68` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 11 | `0x56ae6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x56ae70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x56ae70` | **CBRANCH** | `` | `(ram, 0x56ae68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56ae74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x56ae74` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 16 | `0x56ae74` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |
| plVar2 | (register, 0x4040, 8) | ? | — | 13 | 38 | 25 |
| plVar2 | (register, 0x4040, 8) | ? | — | 10 | 38 | 28 |
| plVar2 | (register, 0x4040, 8) | ? | — | 21 | 48 | 27 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 17 | 40 | 23 |
| iVar1 | (register, 0x4000, 4) | ? | — | 17 | 40 | 23 |
| iVar1 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (register, 0x4040, 8) | 0x56ae68 | LOAD@0x56ae68 |
| iVar1 | (register, 0x4000, 4) | 0x56ae68 | INT_ADD@0x56ae6c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ae54 | — |
| block_1 | BlockNode | B1 | 0x56ae68 | — |
| block_2 | BlockNode | B2 | 0x56ae74 | — |
| stmt_0 | StmtNode | assignment | 0x56ae5c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56ae60 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ae60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ae60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ae60 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56ae60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56ae64 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | load | 0x56ae68 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ae68 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56ae68 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ae68 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000028, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ae6c | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56ae70 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x56ae70 | 13 |
| expr_27 | ExprNode | None (ram, 0x56ae68, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | return | 0x56ae74 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ae74 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56ae74 | 16 |
| expr_33 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ae5c | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56ae60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 2 | 0x56ae60 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56ae60 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56ae60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56ae60 | (unique, 0x10000020, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000020, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56ae64 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x56ae68 | (unique, 0x10000028, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000028, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 8 | 0x56ae68 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x56ae68 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x56ae68 | (register, 0x4040, 8) = cast((unique, 0x10000028, 8)) | (register, 0x4040, 8) | (unique, 0x10000028, 8) | inferred |
| 11 | 0x56ae6c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 12 | 0x56ae70 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x56ae70 | if ((unique, 0x31400, 1)) goto (ram, 0x56ae68, 1) |  | (ram, 0x56ae68, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x56ae74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x56ae74 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 16 | 0x56ae74 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56ae54\n0x56ae64"]
    BB1["Block 1\n0x56ae68\n0x56ae70"]
    BB2["Block 2\n0x56ae74\n0x56ae74"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ae54 | 0x56ae64 | 0 | 1 |
| 1 | 0x56ae68 | 0x56ae70 | 2 | 2 |
| 2 | 0x56ae74 | 0x56ae74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56ae54\n0x56ae67"]
    BB1["Block 1\n0x56ae68\n0x56ae73"]
    BB2["Block 2\n0x56ae74\n0x56ae77"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ae54 | 0x56ae67 | 5 |
| 1 | 0x56ae68 | 0x56ae73 | 3 |
| 2 | 0x56ae74 | 0x56ae77 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876198` | — | — | INDIRECTION | No | Yes |
| `0x8c63f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpGetNumAssociations | — | DATA | Yes | Yes |
