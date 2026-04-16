# Function: `_GLOBAL__sub_I_roadblocks.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33361c` |
| **Signature** | `void _GLOBAL__sub_I_roadblocks.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x33361c` .. `0x33364f` |

## Function Metadata

**Comment:**

DWARF DIE: 5e4901
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33361c
 * Signature: void _GLOBAL__sub_I_roadblocks.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 5e4901
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_roadblocks_cpp(void)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: inline void __cxx_global_var_init(void) */
    lVar1 = lVar2 + 8;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
    *(undefined2 *)((long)&CRoadBlocks::RoadBlockNodes[0].Region + lVar2) = 0xffff;
    *(undefined2 *)((long)&CRoadBlocks::RoadBlockNodes[1].Region + lVar2) = 0xffff;
    lVar2 = lVar1;
  } while (lVar1 != 0x510);
  CRoadBlocks::RoadBlockNodes[0x144].Region = 0xffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x333624` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x333628` | **COPY** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x33362c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x33362c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xa9a5e4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33362c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x33362c` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x33362c` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 7 | `0x33362c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 8 | `0x333630` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x333634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x510, 8)` | Integer inequality comparison (!=) |
| 10 | `0x333638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffff, 2)` | Store value to memory address |
| 11 | `0x33363c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 12 | `0x33363c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xa9a5e4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x33363c` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x33363c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x33363c` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x33363c` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 17 | `0x33363c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 18 | `0x333640` | **CBRANCH** | `` | `(ram, 0x33362c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x333640` | **COPY** | `(unique, 0x10000058, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x333648` | **COPY** | `(ram, 0xa9aaf4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 21 | `0x33364c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x33364c` | **COPY** | `(ram, 0xa9aaf4, 2)` | `(ram, 0xa9aaf4, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 17 | 90 | 73 |
| lVar2 | (unique, 0x10000050, 8) | ? | — | 69 | 89 | 20 |
| lVar2 | (unique, 0x10000058, 8) | ? | — | 69 | 90 | 21 |
| lVar2 | (register, 0x4040, 8) | ? | — | 17 | 88 | 71 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x33362c | INT_ADD@0x33362c, INT_ADD@0x333630, INT_ADD@0x33363c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33361c | — |
| block_1 | BlockNode | B1 | 0x33362c | — |
| block_2 | BlockNode | B2 | 0x333644 | — |
| stmt_0 | StmtNode | assignment | 0x333624 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x333628 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33362c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000050, 8), (unique, 0x10000058, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33362c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xa9a5e4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33362c | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33362c | 5 |
| expr_11 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33362c | 6 |
| expr_13 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000020, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33362c | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000068, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x333630 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x333634 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x510, 8) | — | — |
| stmt_20 | StmtNode | store | 0x333638 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | store | 0x33363c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x33363c | 12 |
| expr_25 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xa9a5e4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33363c | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x33363c | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33363c | 15 |
| expr_31 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33363c | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33363c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000078, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x333640 | 18 |
| expr_37 | ExprNode | None (ram, 0x33362c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x333640 | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x333648 | 20 |
| expr_41 | ExprNode | (ram, 0xa9aaf4, 2) (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | return | 0x33364c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33364c | 22 |
| expr_45 | ExprNode | (ram, 0xa9aaf4, 2) (ram, 0xa9aaf4, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x333624 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x333628 | (unique, 0x10000050, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x33362c | (register, 0x4040, 8) = phi((unique, 0x10000050, 8), (unique, 0x10000058, 8)) | (register, 0x4040, 8) | (unique, 0x10000050, 8), (unique, 0x10000058, 8) | inferred |
| 3 | 0x33362c | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5e4, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xa9a5e4, 8) | inferred |
| 4 | 0x33362c | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x33362c | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (register, 0x4040, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (register, 0x4040, 8) | exact |
| 6 | 0x33362c | (unique, 0x10000060, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000020, 8) | inferred |
| 7 | 0x33362c | (unique, 0x24100, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x24100, 8) | (unique, 0x10000068, 8) | inferred |
| 8 | 0x333630 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 9 | 0x333634 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x510, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x510, 8) | inferred |
| 10 | 0x333638 | *((unique, 0x24100, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffff, 2) | exact |
| 11 | 0x33363c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 12 | 0x33363c | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5e4, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xa9a5e4, 8) | inferred |
| 13 | 0x33363c | (unique, 0x10000038, 8) = ptradd((unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 14 | 0x33363c | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 15 | 0x33363c | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (register, 0x4040, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (register, 0x4040, 8) | exact |
| 16 | 0x33363c | (unique, 0x10000070, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000040, 8) | inferred |
| 17 | 0x33363c | (unique, 0xbe00, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000078, 8) | inferred |
| 18 | 0x333640 | if ((register, 0x108, 1)) goto (ram, 0x33362c, 1) |  | (ram, 0x33362c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x333640 | (unique, 0x10000058, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000058, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x333648 | (ram, 0xa9aaf4, 2) = copy((const, 0xffff, 2)) | (ram, 0xa9aaf4, 2) | (const, 0xffff, 2) | inferred |
| 21 | 0x33364c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x33364c | (ram, 0xa9aaf4, 2) = copy((ram, 0xa9aaf4, 2)) | (ram, 0xa9aaf4, 2) | (ram, 0xa9aaf4, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33361c\n0x333628"]
    BB1["Block 1\n0x33362c\n0x333640"]
    BB2["Block 2\n0x333644\n0x33364c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33361c | 0x333628 | 0 | 1 |
| 1 | 0x33362c | 0x333640 | 2 | 2 |
| 2 | 0x333644 | 0x33364c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33361c\n0x33362b"]
    BB1["Block 1\n0x33362c\n0x333643"]
    BB2["Block 2\n0x333644\n0x33364f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33361c | 0x33362b | 4 |
| 1 | 0x33362c | 0x333643 | 6 |
| 2 | 0x333644 | 0x33364f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a68` | — | — | DATA | No | Yes |
| `0x866868` | — | — | INDIRECTION | No | Yes |
| `0x8b8308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | _GLOBAL__sub_I_roadblocks.cpp | — | DATA | Yes | Yes |
