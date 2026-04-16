# Function: `FindFrameFromIdCB`

> **Qualified Name:** `CClumpModelInfo::FindFrameFromIdCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bd90` |
| **Signature** | `RwFrame * FindFrameFromIdCB(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x55bd90` .. `0x55bdf3` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:440
DWARF DIE: 80012a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bd90
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwFrame * FindFrameFromIdCB(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameHierarchyId @ 0x326b80 | CVisibilityPlugins
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* ClumpModelInfo.cpp:440
   DWARF DIE: 80012a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * CClumpModelInfo::FindFrameFromIdCB(RwFrame *pFrame,void *pData)

{
  int iVar1;
  u_native uVar2;
  
  iVar1 = *(int *)pData;
  uVar2 = CVisibilityPlugins::GetFrameHierarchyId(pFrame);
  if (uVar2 == (long)iVar1) {
    *(RwFrame **)((long)pData + 8) = pFrame;
    pFrame = (RwFrame *)0x0;
  }
  else {
    RwFrameForAllChildren(pFrame,FindFrameFromIdCB,pData);
    if (*(long *)((long)pData + 8) != 0) {
      pFrame = (RwFrame *)0x0;
    }
  }
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bda4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 1 | `0x55bda4` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x55bda4` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x55bdac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326b80, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x55bdb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 5 | `0x55bdb4` | **CBRANCH** | `` | `(ram, 0x55bdc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55bdb8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x55bdbc` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x55bdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 9 | `0x55bdbc` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x55bdbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 11 | `0x55bdc0` | **BRANCH** | `` | `(ram, 0x55bde4, 1)` | Unconditional jump to target address |
| 12 | `0x55bdc0` | **COPY** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x55bdd4` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (...` | Direct function call |
| 14 | `0x55bdd4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x55bd90, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55bdd8` | **INT_ADD** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x55bdd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x55bdd8` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x55bdd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 19 | `0x55bddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x55bde0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x55bde0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x55bde4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000002b, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x55bdf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (unique, 0x3b500, 8) | ? | — | 82 | 120 | 38 |
| pFrame | (unique, 0x1000002b, 8) | ? | — | 120 | 150 | 30 |
| pFrame | (register, 0x4000, 8) | ? | — | 60 | 120 | 60 |
| pFrame | (register, 0x4000, 8) | ? | — | 28 | 120 | 92 |
| pData | (register, 0x4008, 8) | ? | — | 67 | 154 | 87 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 24 | 25 | 1 |
| uVar2 | (register, 0x4000, 8) | ? | — | 28 | 33 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 4 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| uVar2 | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | 0x55bde4 | RETURN@0x55bdf0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bd90 | — |
| block_1 | BlockNode | B1 | 0x55bdc4 | — |
| block_2 | BlockNode | B2 | 0x55bde0 | — |
| block_3 | BlockNode | B3 | 0x55bdb8 | — |
| block_4 | BlockNode | B4 | 0x55bde4 | — |
| stmt_0 | StmtNode | load | 0x55bda4 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55bda4 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55bda4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | call | 0x55bdac | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x326b80, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55bdb0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55bdb4 | 5 |
| expr_11 | ExprNode | None (ram, 0x55bdc4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x55bdb8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55bdbc | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x55bdbc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55bdbc | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55bdbc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x55bdc0 | 11 |
| expr_23 | ExprNode | None (ram, 0x55bde4, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x55bdc0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x55bdd4 | 13 |
| expr_27 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (reg... | — | — |
| stmt_28 | StmtNode | assignment | 0x55bdd4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x55bd90, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55bdd8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x55bdd8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55bdd8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55bdd8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55bddc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x55bde0 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x55bde0 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55bde4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002b, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_46 | StmtNode | return | 0x55bdf0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bda4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 1 | 0x55bda4 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x55bda4 | (unique, 0x10000033, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x55bdac | (register, 0x4000, 8) = (ram, 0x326b80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326b80, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x55bdb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 5 | 0x55bdb4 | if ((register, 0x108, 1)) goto (ram, 0x55bdc4, 1) |  | (ram, 0x55bdc4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x55bdb8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x55bdbc | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x8, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | exact |
| 8 | 0x55bdbc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 9 | 0x55bdbc | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x55bdbc | (unique, 0xc200, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8) | inferred |
| 11 | 0x55bdc0 | branch((ram, 0x55bde4, 1)) |  | (ram, 0x55bde4, 1) | inferred |
| 12 | 0x55bdc0 | (unique, 0x1000002b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x55bdd4 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000023, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000023, 8),... | inferred |
| 14 | 0x55bdd4 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x55bd90, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x55bd90, 8) | inferred |
| 15 | 0x55bdd8 | (unique, 0x10000043, 8) = (unique, 0x1000003b, 8) + (const, 0x8, 8) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | exact |
| 16 | 0x55bdd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x55bdd8 | (unique, 0x1000003b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x55bdd8 | (unique, 0xc200, 8) = cast((unique, 0x10000043, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8) | inferred |
| 19 | 0x55bddc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x55bde0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x55bde0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x55bde4 | (register, 0x4000, 8) = phi((unique, 0x1000002b, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x1000002b, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 23 | 0x55bdf0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55bd90\n0x55bdb4"]
    BB1["Block 1\n0x55bdc4\n0x55bde0"]
    BB2["Block 2\n0x55bde0\n0x55bde0"]
    BB3["Block 3\n0x55bdb8\n0x55bdc0"]
    BB4["Block 4\n0x55bde4\n0x55bdf0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bd90 | 0x55bdb4 | 0 | 2 |
| 1 | 0x55bdc4 | 0x55bde0 | 1 | 2 |
| 2 | 0x55bde0 | 0x55bde0 | 1 | 1 |
| 3 | 0x55bdb8 | 0x55bdc0 | 1 | 1 |
| 4 | 0x55bde4 | 0x55bdf0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55bd90\n0x55bdb7"]
    BB1["Block 1\n0x55bdb8\n0x55bdc3"]
    BB2["Block 2\n0x55bdc4\n0x55bde3"]
    BB3["Block 3\n0x55bde4\n0x55bdf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bd90 | 0x55bdb7 | 10 |
| 1 | 0x55bdb8 | 0x55bdc3 | 3 |
| 2 | 0x55bdc4 | 0x55bde3 | 8 |
| 3 | 0x55bde4 | 0x55bdf3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindFrameFromIdCB["FindFrameFromIdCB"]
    GetFrameHierarchyId_callee["GetFrameHierarchyId"]
    FindFrameFromIdCB -->|"call"| GetFrameHierarchyId_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    FindFrameFromIdCB -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameHierarchyId` | `CVisibilityPlugins` | `0x326b80` | `0x55bdac` | No | Yes | GetFrameHierarchyId |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55bdd4` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950618` | — | — | DATA | No | Yes |
| `0x875618` | — | — | INDIRECTION | No | Yes |
| `0x8c36f8` | — | — | DATA | No | Yes |
| `0x55bdc8` | CClumpModelInfo::FindFrameFromIdCB | CClumpModelInfo | PARAM | No | Yes |
| `0x55be5c` | CClumpModelInfo::GetFrameFromId | CClumpModelInfo | PARAM | No | Yes |
| `0x55e644` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | PARAM | No | Yes |
| `0x55e728` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CClumpModelInfo::FindFrameFromIdCB | CClumpModelInfo | WRITE | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
