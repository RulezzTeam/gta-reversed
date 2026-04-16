# Function: `RpAnimBlendClumpUnPauseAllAnimations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ae24` |
| **Signature** | `void RpAnimBlendClumpUnPauseAllAnimations(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x56ae24` .. `0x56ae53` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:811
DWARF DIE: 85d22a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ae24
 * Signature: void RpAnimBlendClumpUnPauseAllAnimations(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: long * | long
 */

/* RpAnimBlendClump.cpp:811
   DWARF DIE: 85d22a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpAnimBlendClumpUnPauseAllAnimations(RpClump *pClump)

{
  long *plVar1;
  
                    /* Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  for (plVar1 = (long *)**(long **)(&(pClump->object).type + ClumpOffset); plVar1 != (long *)0x0;
      plVar1 = (long *)*plVar1) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    *(ushort *)((long)plVar1 + 0x3e) = *(ushort *)((long)plVar1 + 0x3e) | 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ae2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56ae30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 2 | `0x56ae30` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ae30` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ae30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56ae30` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56ae34` | **LOAD** | `(unique, 0x10000032, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56ae34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 8 | `0x56ae38` | **INT_NOTEQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x10000001, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x56ae38` | **CBRANCH** | `` | `(ram, 0x56ae50, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56ae38` | **MULTIEQUAL** | `(unique, 0x10000001, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56ae38` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56ae3c` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x3e, 8)` | Integer addition |
| 13 | `0x56ae3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x56ae3c` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000001, 8)` | Type cast without changing bit representation |
| 15 | `0x56ae3c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 16 | `0x56ae40` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 17 | `0x56ae44` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x3e, 8)` | Integer addition |
| 18 | `0x56ae44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 19 | `0x56ae44` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56ae44` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000001, 8)` | Type cast without changing bit representation |
| 21 | `0x56ae44` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 22 | `0x56ae48` | **LOAD** | `(unique, 0x1000005a, 8)` | `(const, 0x1b1, 4), (unique, 0x10000001, 8)` | Load value from memory address |
| 23 | `0x56ae48` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 24 | `0x56ae50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x56ae50` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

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
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 61 | 61 | 0 |
| plVar1 | (unique, 0x10000001, 8) | ? | — | 13 | 69 | 56 |
| plVar1 | (register, 0x4040, 8) | ? | — | 56 | 66 | 10 |
| plVar1 | (register, 0x4040, 8) | ? | — | 56 | 71 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar1 | (unique, 0x10000001, 8) | 0x56ae38 | INT_NOTEQUAL@0x56ae38, CAST@0x56ae3c, CAST@0x56ae44, LOAD@0x56ae48 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ae24 | — |
| block_1 | BlockNode | B1 | 0x56ae38 | — |
| block_2 | BlockNode | B2 | 0x56ae3c | — |
| block_3 | BlockNode | B3 | 0x56ae50 | — |
| stmt_0 | StmtNode | assignment | 0x56ae2c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56ae30 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ae30 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ae30 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ae30 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56ae30 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56ae34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ae34 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000032, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ae38 | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 1) (unique, 0x10000001, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56ae38 | 9 |
| expr_19 | ExprNode | None (ram, 0x56ae50, 1), (unique, 0x10000009, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ae38 | 10 |
| expr_21 | ExprNode | (unique, 0x10000001, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ae38 | 11 |
| expr_23 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56ae3c | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x3e, 8) | — | — |
| stmt_26 | StmtNode | load | 0x56ae3c | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56ae3c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000001, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ae3c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000042, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56ae40 | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x56ae44 | 17 |
| expr_35 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x3e, 8) | — | — |
| stmt_36 | StmtNode | store | 0x56ae44 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x56ae44 | 19 |
| expr_39 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x16, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56ae44 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000001, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56ae44 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000052, 8) | — | — |
| stmt_44 | StmtNode | load | 0x56ae48 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (const, 0x1b1, 4), (unique, 0x10000001, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56ae48 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_48 | StmtNode | return | 0x56ae50 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56ae50 | 25 |
| expr_51 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ae2c | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56ae30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 2 | 0x56ae30 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56ae30 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56ae30 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56ae30 | (unique, 0x1000002a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000002a, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56ae34 | (unique, 0x10000032, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000032, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56ae34 | (register, 0x4040, 8) = cast((unique, 0x10000032, 8)) | (register, 0x4040, 8) | (unique, 0x10000032, 8) | inferred |
| 8 | 0x56ae38 | (unique, 0x10000009, 1) = int_notequal((unique, 0x10000001, 8), (const, 0x0, 8)) | (unique, 0x10000009, 1) | (unique, 0x10000001, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56ae38 | if ((unique, 0x10000009, 1)) goto (ram, 0x56ae50, 1) |  | (ram, 0x56ae50, 1), (unique, 0x10000009, 1) | inferred |
| 10 | 0x56ae38 | (unique, 0x10000001, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000001, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x56ae38 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 12 | 0x56ae3c | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (const, 0x3e, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x3e, 8) | exact |
| 13 | 0x56ae3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x56ae3c | (unique, 0x1000003a, 8) = cast((unique, 0x10000001, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000001, 8) | inferred |
| 15 | 0x56ae3c | (unique, 0xbe00, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000042, 8) | inferred |
| 16 | 0x56ae40 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 17 | 0x56ae44 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0x3e, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x3e, 8) | exact |
| 18 | 0x56ae44 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 19 | 0x56ae44 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x16, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x16, 4) | inferred |
| 20 | 0x56ae44 | (unique, 0x1000004a, 8) = cast((unique, 0x10000001, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000001, 8) | inferred |
| 21 | 0x56ae44 | (unique, 0xbe00, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000052, 8) | inferred |
| 22 | 0x56ae48 | (unique, 0x1000005a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005a, 8) | (const, 0x1b1, 4), (unique, 0x10000001, 8) | exact |
| 23 | 0x56ae48 | (register, 0x4040, 8) = cast((unique, 0x1000005a, 8)) | (register, 0x4040, 8) | (unique, 0x1000005a, 8) | inferred |
| 24 | 0x56ae50 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x56ae50 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56ae24\n0x56ae38"]
    BB1["Block 1\n0x56ae38\n0x56ae38"]
    BB2["Block 2\n0x56ae3c\n0x56ae4c"]
    BB3["Block 3\n0x56ae50\n0x56ae50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ae24 | 0x56ae38 | 0 | 1 |
| 1 | 0x56ae38 | 0x56ae38 | 2 | 2 |
| 2 | 0x56ae3c | 0x56ae4c | 1 | 1 |
| 3 | 0x56ae50 | 0x56ae50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56ae24\n0x56ae3b"]
    BB1["Block 1\n0x56ae3c\n0x56ae4f"]
    BB2["Block 2\n0x56ae50\n0x56ae53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ae24 | 0x56ae3b | 6 |
| 1 | 0x56ae3c | 0x56ae4f | 5 |
| 2 | 0x56ae50 | 0x56ae53 | 1 |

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
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876190` | — | — | INDIRECTION | No | Yes |
| `0x8c63e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpUnPauseAllAnimations | — | DATA | Yes | Yes |
