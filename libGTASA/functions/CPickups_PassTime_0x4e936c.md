# Function: `PassTime`

> **Qualified Name:** `CPickups::PassTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e936c` |
| **Signature** | `void PassTime(UInt32 MilliSeconds)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4e936c` .. `0x4e93bb` |

## Function Metadata

**Comment:**

pickups.cpp:3967
DWARF DIE: 5c4993
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e936c
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void PassTime(UInt32 MilliSeconds)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: long | long
 * TYPE: UInt32 * | UInt32
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:3967
   DWARF DIE: 5c4993
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPickups::PassTime(UInt32 MilliSeconds)

{
  uint uVar1;
  UInt32 *pUVar2;
  long lVar3;
  
                    /* Unresolved local var: Int32 PickUp@[???] */
  lVar3 = 0x26c;
  pUVar2 = &aPickUps[0].RegenerationTime;
  do {
    if ((*(byte *)(pUVar2 + 4) | 0x10) != 0x10) {
      uVar1 = *pUVar2 - MilliSeconds;
      if (*pUVar2 < MilliSeconds || uVar1 == 0) {
        *pUVar2 = 0;
      }
      else {
        *pUVar2 = uVar1;
      }
    }
    lVar3 = lVar3 + -1;
    pUVar2 = pUVar2 + 9;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e9374` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x26c, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e9378` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e9378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e937c` | **BRANCH** | `` | `(ram, 0x4e939c, 1)` | Unconditional jump to target address |
| 4 | `0x4e9380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x4e9384` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 6 | `0x4e9384` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer subtraction |
| 7 | `0x4e9384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x4e9388` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 9 | `0x4e9388` | **CBRANCH** | `` | `(ram, 0x4e9394, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4e938c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x7b600, 4)` | Store value to memory address |
| 11 | `0x4e9390` | **BRANCH** | `` | `(ram, 0x4e93ac, 1)` | Unconditional jump to target address |
| 12 | `0x4e9394` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4e9398` | **BRANCH** | `` | `(ram, 0x4e93ac, 1)` | Unconditional jump to target address |
| 14 | `0x4e939c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 15 | `0x4e939c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4e939c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4e939c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4e939c` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 19 | `0x4e93a0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 20 | `0x4e93a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 21 | `0x4e93a8` | **CBRANCH** | `` | `(ram, 0x4e9380, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4e93ac` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 23 | `0x4e93b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4e93b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4e93b4` | **CBRANCH** | `` | `(ram, 0x4e939c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4e93b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MilliSeconds | (register, 0x4000, 4) | ? | — | 45 | 47 | 2 |
| lVar3 | (register, 0x4048, 8) | ? | — | 29 | 108 | 79 |
| lVar3 | (register, 0x4048, 8) | ? | — | 3 | 108 | 105 |
| lVar3 | (register, 0x4048, 8) | ? | — | 29 | 108 | 79 |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 107 | 129 | 22 |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 107 | 131 | 24 |
| pUVar2 | (register, 0x4040, 8) | ? | — | 42 | 131 | 89 |
| uVar1 | (unique, 0x7b600, 4) | ? | — | 47 | 59 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MilliSeconds | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x4e939c | INT_ADD@0x4e93ac |
| pUVar2 | (register, 0x4040, 8) | 0x4e939c | PTRADD@0x4e939c, LOAD@0x4e9380, STORE@0x4e9394, STORE@0x4e938c, PTRADD@0x4e93b0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e936c | — |
| block_1 | BlockNode | B1 | 0x4e939c | — |
| block_2 | BlockNode | B2 | 0x4e9380 | — |
| block_3 | BlockNode | B3 | 0x4e9394 | — |
| block_4 | BlockNode | B4 | 0x4e938c | — |
| block_5 | BlockNode | B5 | 0x4e93ac | — |
| block_6 | BlockNode | B6 | 0x4e93b8 | — |
| stmt_0 | StmtNode | assignment | 0x4e9374 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x26c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e9378 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e9378 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4e937c | 3 |
| expr_7 | ExprNode | None (ram, 0x4e939c, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4e9380 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e9384 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e9384 | 6 |
| expr_13 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e9384 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e9388 | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4e9388 | 9 |
| expr_19 | ExprNode | None (ram, 0x4e9394, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | store | 0x4e938c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x7b600, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4e9390 | 11 |
| expr_23 | ExprNode | None (ram, 0x4e93ac, 1) | — | — |
| stmt_24 | StmtNode | store | 0x4e9394 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4e9398 | 13 |
| expr_27 | ExprNode | None (ram, 0x4e93ac, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4e939c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e939c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e939c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e939c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e939c | 18 |
| expr_37 | ExprNode | (unique, 0x10000030, 8) (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e93a0 | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e93a4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x10, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4e93a8 | 21 |
| expr_43 | ExprNode | None (ram, 0x4e9380, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e93ac | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e93b0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e93b4 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4e93b4 | 25 |
| expr_51 | ExprNode | None (ram, 0x4e939c, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | return | 0x4e93b8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e9374 | (register, 0x4048, 8) = copy((const, 0x26c, 8)) | (register, 0x4048, 8) | (const, 0x26c, 8) | inferred |
| 1 | 0x4e9378 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 2 | 0x4e9378 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4e937c | branch((ram, 0x4e939c, 1)) |  | (ram, 0x4e939c, 1) | inferred |
| 4 | 0x4e9380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x4e9384 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x4e9384 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | exact |
| 7 | 0x4e9384 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4e9388 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4e9388 | if ((unique, 0x2000, 1)) goto (ram, 0x4e9394, 1) |  | (ram, 0x4e9394, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x4e938c | *((register, 0x4040, 8)) = (unique, 0x7b600, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x7b600, 4) | exact |
| 11 | 0x4e9390 | branch((ram, 0x4e93ac, 1)) |  | (ram, 0x4e93ac, 1) | inferred |
| 12 | 0x4e9394 | *((register, 0x4040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | exact |
| 13 | 0x4e9398 | branch((ram, 0x4e93ac, 1)) |  | (ram, 0x4e93ac, 1) | inferred |
| 14 | 0x4e939c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 15 | 0x4e939c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x4e939c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 17 | 0x4e939c | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4e939c | (unique, 0x10000030, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000030, 8) | (unique, 0xbc00, 8) | inferred |
| 19 | 0x4e93a0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 20 | 0x4e93a4 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x10, 1) | inferred |
| 21 | 0x4e93a8 | if ((register, 0x108, 1)) goto (ram, 0x4e9380, 1) |  | (ram, 0x4e9380, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4e93ac | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 23 | 0x4e93b0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4e93b4 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4e93b4 | if ((unique, 0x31400, 1)) goto (ram, 0x4e939c, 1) |  | (ram, 0x4e939c, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x4e93b8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e936c\n0x4e937c"]
    BB1["Block 1\n0x4e939c\n0x4e93a8"]
    BB2["Block 2\n0x4e9380\n0x4e9388"]
    BB3["Block 3\n0x4e9394\n0x4e9398"]
    BB4["Block 4\n0x4e938c\n0x4e9390"]
    BB5["Block 5\n0x4e93ac\n0x4e93b4"]
    BB6["Block 6\n0x4e93b8\n0x4e93b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e936c | 0x4e937c | 0 | 1 |
| 1 | 0x4e939c | 0x4e93a8 | 2 | 2 |
| 2 | 0x4e9380 | 0x4e9388 | 1 | 2 |
| 3 | 0x4e9394 | 0x4e9398 | 1 | 1 |
| 4 | 0x4e938c | 0x4e9390 | 1 | 1 |
| 5 | 0x4e93ac | 0x4e93b4 | 3 | 2 |
| 6 | 0x4e93b8 | 0x4e93b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e936c\n0x4e937f"]
    BB1["Block 1\n0x4e9380\n0x4e938b"]
    BB2["Block 2\n0x4e938c\n0x4e9393"]
    BB3["Block 3\n0x4e9394\n0x4e939b"]
    BB4["Block 4\n0x4e939c\n0x4e93ab"]
    BB5["Block 5\n0x4e93ac\n0x4e93b7"]
    BB6["Block 6\n0x4e93b8\n0x4e93bb"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB4
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e936c | 0x4e937f | 5 |
| 1 | 0x4e9380 | 0x4e938b | 3 |
| 2 | 0x4e938c | 0x4e9393 | 2 |
| 3 | 0x4e9394 | 0x4e939b | 2 |
| 4 | 0x4e939c | 0x4e93ab | 4 |
| 5 | 0x4e93ac | 0x4e93b7 | 3 |
| 6 | 0x4e93b8 | 0x4e93bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MilliSeconds | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PassTime["PassTime"]
    PassTime_caller["PassTime"]
    PassTime_caller --> PassTime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PassTime` | `CPickups` | `0x320860` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9414e0` | — | — | DATA | No | Yes |
| `0x32086c` | CPickups::PassTime | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872688` | — | — | INDIRECTION | No | Yes |
| `0x8b7b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPickups::PassTime | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

