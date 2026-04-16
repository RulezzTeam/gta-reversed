# Function: `RpAnimBlendClumpRemoveAllAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56aa50` |
| **Signature** | `void RpAnimBlendClumpRemoveAllAssociations(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x56aa50` .. `0x56aa97` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:491
DWARF DIE: 85c140
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56aa50
 * Signature: void RpAnimBlendClumpRemoveAllAssociations(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: long * | long
 */

/* RpAnimBlendClump.cpp:491
   DWARF DIE: 85c140
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpAnimBlendClumpRemoveAllAssociations(RpClump *pClump)

{
  long *plVar1;
  long lVar2;
  
                    /* Begin: inline void RpAnimBlendClumpRemoveAssociations(RpClump * pClump,
                       uint32 flag)
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: ListLink * pListNext@[???] */
  plVar1 = (long *)**(long **)(&(pClump->object).type + ClumpOffset);
  while (plVar1 != (long *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    lVar2 = *plVar1;
    (**(code **)(plVar1[-1] + 8))();
    plVar1 = (long *)lVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56aa64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56aa68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 2 | `0x56aa68` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56aa68` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56aa68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56aa68` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56aa6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56aa70` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x56aa70` | **CBRANCH** | `` | `(ram, 0x56aa8c, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56aa70` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x56aa70` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56aa70` | **COPY** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000053, 8)` | Direct copy/assignment of a value |
| 12 | `0x56aa70` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x56aa74` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 14 | `0x56aa78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 15 | `0x56aa78` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000000a, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x56aa7c` | **INT_ADD** | `(unique, 0x1000005b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 17 | `0x56aa7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x56aa7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 19 | `0x56aa80` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x56aa80` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x56aa88` | **COPY** | `(unique, 0x10000043, 8)` | `(unique, 0x10000063, 8)` | Direct copy/assignment of a value |
| 22 | `0x56aa88` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 23 | `0x56aa94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x56aa94` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 102 | 102 | 0 |
| plVar1 | (unique, 0x1000000a, 8) | ? | — | 29 | 104 | 75 |
| plVar1 | (unique, 0x1000003b, 8) | ? | — | 97 | 107 | 10 |
| plVar1 | (unique, 0x10000043, 8) | ? | — | 97 | 108 | 11 |
| lVar2 | (register, 0x4098, 8) | ? | — | 32 | 112 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar1 | (unique, 0x1000000a, 8) | 0x56aa70 | INT_NOTEQUAL@0x56aa70, LOAD@0x56aa74, PTRADD@0x56aa78 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56aa50 | — |
| block_1 | BlockNode | B1 | 0x56aa70 | — |
| block_2 | BlockNode | B2 | 0x56aa74 | — |
| block_3 | BlockNode | B3 | 0x56aa8c | — |
| stmt_0 | StmtNode | assignment | 0x56aa64 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56aa68 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56aa68 | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56aa68 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56aa68 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56aa68 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56aa6c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56aa70 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x56aa70 | 8 |
| expr_17 | ExprNode | None (ram, 0x56aa8c, 1), (unique, 0x10000012, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56aa70 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56aa70 | 10 |
| expr_21 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56aa70 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000053, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56aa70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x56aa74 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_28 | StmtNode | load | 0x56aa78 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56aa78 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000a, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_32 | StmtNode | assignment | 0x56aa7c | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x56aa7c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56aa7c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_38 | StmtNode | call | 0x56aa80 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56aa80 | 20 |
| expr_41 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56aa88 | 21 |
| expr_43 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000063, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56aa88 | 22 |
| expr_45 | ExprNode | (unique, 0x10000063, 8) (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | return | 0x56aa94 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56aa94 | 24 |
| expr_49 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56aa64 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56aa68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 2 | 0x56aa68 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56aa68 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56aa68 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56aa68 | (unique, 0x1000004b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000004b, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56aa6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56aa70 | (unique, 0x10000012, 1) = int_notequal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x56aa70 | if ((unique, 0x10000012, 1)) goto (ram, 0x56aa8c, 1) |  | (ram, 0x56aa8c, 1), (unique, 0x10000012, 1) | inferred |
| 9 | 0x56aa70 | (unique, 0x1000000a, 8) = phi((unique, 0x1000003b, 8), (unique, 0x10000043, 8)) | (unique, 0x1000000a, 8) | (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | inferred |
| 10 | 0x56aa70 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 11 | 0x56aa70 | (unique, 0x1000003b, 8) = copy((unique, 0x10000053, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000053, 8) | inferred |
| 12 | 0x56aa70 | (unique, 0x10000053, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x56aa74 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 14 | 0x56aa78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 15 | 0x56aa78 | (register, 0x4000, 8) = ptradd((unique, 0x1000000a, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x1000000a, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 16 | 0x56aa7c | (unique, 0x1000005b, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000005b, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 17 | 0x56aa7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x56aa7c | (unique, 0xc200, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8) | inferred |
| 19 | 0x56aa80 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 20 | 0x56aa80 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x27, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x27, 4) | inferred |
| 21 | 0x56aa88 | (unique, 0x10000043, 8) = copy((unique, 0x10000063, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000063, 8) | inferred |
| 22 | 0x56aa88 | (unique, 0x10000063, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000063, 8) | (register, 0x4098, 8) | inferred |
| 23 | 0x56aa94 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x56aa94 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56aa50\n0x56aa70"]
    BB1["Block 1\n0x56aa70\n0x56aa70"]
    BB2["Block 2\n0x56aa74\n0x56aa88"]
    BB3["Block 3\n0x56aa8c\n0x56aa94"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56aa50 | 0x56aa70 | 0 | 1 |
| 1 | 0x56aa70 | 0x56aa70 | 2 | 2 |
| 2 | 0x56aa74 | 0x56aa88 | 1 | 1 |
| 3 | 0x56aa8c | 0x56aa94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56aa50\n0x56aa73"]
    BB1["Block 1\n0x56aa74\n0x56aa8b"]
    BB2["Block 2\n0x56aa8c\n0x56aa97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56aa50 | 0x56aa73 | 9 |
| 1 | 0x56aa74 | 0x56aa8b | 6 |
| 2 | 0x56aa8c | 0x56aa97 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpRemoveAllAssociations["RpAnimBlendClumpRemoveAllAssociations"]
    RpAnimBlendClumpRemoveAllAssociations_caller["RpAnimBlendClumpRemoveAllAssociations"]
    RpAnimBlendClumpRemoveAllAssociations_caller --> RpAnimBlendClumpRemoveAllAssociations
    None_callee[""]
    RpAnimBlendClumpRemoveAllAssociations --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpRemoveAllAssociations` | `—` | `0x31fb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56aa80` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e30` | — | — | DATA | No | Yes |
| `0x31fb0c` | RpAnimBlendClumpRemoveAllAssociations | — | COMPUTED_CALL | Yes | Yes |
| `0x876128` | — | — | INDIRECTION | No | Yes |
| `0x8c6290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAnimBlendClumpRemoveAllAssociations | — | WRITE | Yes | Yes |
