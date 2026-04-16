# Function: `AdrenalineCheat`

> **Qualified Name:** `CCheat::AdrenalineCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2cac` |
| **Signature** | `void AdrenalineCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4c2cac` .. `0x4c2d07` |

## Function Metadata

**Comment:**

cheat.cpp:2371
DWARF DIE: 518ea9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2cac
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void AdrenalineCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GivePlayerGoodiesWithPickUpMI @ 0x3275e0 | CPickups
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2371
   DWARF DIE: 518ea9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::AdrenalineCheat(void)

{
  CPlayerPed *pCVar1;
  CPlayerPedData *pCVar2;
  
  if (m_aCheatsActive[0x4f] != '\0') {
    m_aCheatsActive[0x4f] = m_aCheatsActive[0x4f] == '\0';
    pCVar1 = FindPlayerPed(-1);
    pCVar2 = (pCVar1->super_CPed).m_pPlayerData;
    *(ushort *)&pCVar2->field_0x48 = *(ushort *)&pCVar2->field_0x48 & 0xfffd;
    return;
  }
  m_aCheatsActive[0x4f] = m_aCheatsActive[0x4f] == '\0';
  CPickups::GivePlayerGoodiesWithPickUpMI(MI_PICKUP_ADRENALINE,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2cb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa7692f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x4c2cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7692f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x4c2cc4` | **CBRANCH** | `` | `(ram, 0x4c2cf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4c2cd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x4c2cd4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c2cd4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(unique, 0x10000040, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c2cd4` | **COPY** | `(unique, 0x10000040, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c2cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4c2cd8` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4c2cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000017, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c2ce0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 11 | `0x4c2ce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c2ce0` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 13 | `0x4c2ce4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 14 | `0x4c2ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 15 | `0x4c2ce8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c2ce8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c2ce8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c2ce8` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 19 | `0x4c2cf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x4c2cf0` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 21 | `0x4c2cf0` | **COPY** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1)` | Direct copy/assignment of a value |
| 22 | `0x4c2d04` | **CALL** | `` | `(ram, 0x3275e0, 8), (ram, 0x986224, 2), (const, 0x0, 4)` | Direct function call |
| 23 | `0x4c2d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x4c2d04` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c2d04` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 26 | `0x4c2d04` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(unique, 0x1000003f, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c2d04` | **COPY** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1)` | Direct copy/assignment of a value |
| 28 | `0x4c2d04` | **COPY** | `(unique, 0x1000003f, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 31 | 141 | 110 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 33 | 144 | 111 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2cac | — |
| block_1 | BlockNode | B1 | 0x4c2cf4 | — |
| block_2 | BlockNode | B2 | 0x4c2cc8 | — |
| stmt_0 | StmtNode | assignment | 0x4c2cb8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa7692f, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2cc4 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7692f, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x4c2cc4 | 2 |
| expr_5 | ExprNode | None (ram, 0x4c2cf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4c2cd4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c2cd4 | 4 |
| expr_9 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c2cd4 | 5 |
| expr_11 | ExprNode | (ram, 0xa7692f, 1) (unique, 0x10000040, 1), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c2cd4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 1) (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4c2cd8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2cd8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2cd8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000017, 8), (const, 0x540, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4c2ce0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2ce0 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c2ce0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2ce4 | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_28 | StmtNode | store | 0x4c2ce8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x24900, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2ce8 | 15 |
| expr_31 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c2ce8 | 16 |
| expr_33 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2ce8 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2ce8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | return | 0x4c2cf0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2cf0 | 20 |
| expr_41 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c2cf0 | 21 |
| expr_43 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4c2d04 | 22 |
| expr_45 | ExprNode | None (ram, 0x3275e0, 8), (ram, 0x986224, 2), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | return | 0x4c2d04 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c2d04 | 24 |
| expr_49 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c2d04 | 25 |
| expr_51 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c2d04 | 26 |
| expr_53 | ExprNode | (ram, 0xa7692f, 1) (unique, 0x1000003f, 1), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c2d04 | 27 |
| expr_55 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c2d04 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003f, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2cb8 | (register, 0x108, 1) = int_equal((ram, 0xa7692f, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa7692f, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4c2cc4 | (unique, 0x31500, 1) = int_notequal((ram, 0xa7692f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7692f, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x4c2cf4, 1) |  | (ram, 0x4c2cf4, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4c2cd4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x4c2cd4 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1f, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1f, 4) | inferred |
| 5 | 0x4c2cd4 | (ram, 0xa7692f, 1) = indirect((unique, 0x10000040, 1), (const, 0x1f, 4)) | (ram, 0xa7692f, 1) | (unique, 0x10000040, 1), (const, 0x1f, 4) | inferred |
| 6 | 0x4c2cd4 | (unique, 0x10000040, 1) = copy((register, 0x108, 1)) | (unique, 0x10000040, 1) | (register, 0x108, 1) | inferred |
| 7 | 0x4c2cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4c2cd8 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4c2cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000017, 8), (const, 0x540, 8) | inferred |
| 10 | 0x4c2ce0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 11 | 0x4c2ce0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 12 | 0x4c2ce0 | (unique, 0x10000042, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000042, 8) | (unique, 0xbe00, 8) | inferred |
| 13 | 0x4c2ce4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 14 | 0x4c2ce8 | *((unique, 0x1000004a, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x24900, 2) | exact |
| 15 | 0x4c2ce8 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x2a, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x2a, 4) | inferred |
| 16 | 0x4c2ce8 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x2a, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x2a, 4) | inferred |
| 17 | 0x4c2ce8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 18 | 0x4c2ce8 | (unique, 0x1000004a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000004a, 8) | (unique, 0xbe00, 8) | inferred |
| 19 | 0x4c2cf0 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x4c2cf0 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 21 | 0x4c2cf0 | (ram, 0xa7692f, 1) = copy((ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1) | inferred |
| 22 | 0x4c2d04 | (ram, 0x3275e0, 8)((ram, 0x986224, 2), (const, 0x0, 4)) |  | (ram, 0x3275e0, 8), (ram, 0x986224, 2), (const, 0x0, 4) | inferred |
| 23 | 0x4c2d04 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x4c2d04 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x3c, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x3c, 4) | inferred |
| 25 | 0x4c2d04 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 26 | 0x4c2d04 | (ram, 0xa7692f, 1) = indirect((unique, 0x1000003f, 1), (const, 0x3c, 4)) | (ram, 0xa7692f, 1) | (unique, 0x1000003f, 1), (const, 0x3c, 4) | inferred |
| 27 | 0x4c2d04 | (ram, 0xa7692f, 1) = copy((ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1) | inferred |
| 28 | 0x4c2d04 | (unique, 0x1000003f, 1) = copy((register, 0x108, 1)) | (unique, 0x1000003f, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2cac\n0x4c2cc4"]
    BB1["Block 1\n0x4c2cf4\n0x4c2d04"]
    BB2["Block 2\n0x4c2cc8\n0x4c2cf0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2cac | 0x4c2cc4 | 0 | 2 |
| 1 | 0x4c2cf4 | 0x4c2d04 | 1 | 0 |
| 2 | 0x4c2cc8 | 0x4c2cf0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2cac\n0x4c2cc7"]
    BB1["Block 1\n0x4c2cc8\n0x4c2cf3"]
    BB2["Block 2\n0x4c2cf4\n0x4c2d07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2cac | 0x4c2cc7 | 7 |
| 1 | 0x4c2cc8 | 0x4c2cf3 | 11 |
| 2 | 0x4c2cf4 | 0x4c2d07 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3275e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AdrenalineCheat["AdrenalineCheat"]
    FindPlayerPed_callee["FindPlayerPed"]
    AdrenalineCheat -->|"call"| FindPlayerPed_callee
    GivePlayerGoodiesWithPickUpMI_callee["GivePlayerGoodiesWithPickUpMI"]
    AdrenalineCheat -->|"call"| GivePlayerGoodiesWithPickUpMI_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2cd4` | No | Yes | FindPlayerPed |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x3275e0` | `0x4c2d04` | No | Yes | GivePlayerGoodiesWithPickUpMI |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f1f0` | — | — | DATA | No | Yes |
| `0x871888` | — | — | INDIRECTION | No | Yes |
| `0x8b4018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::AdrenalineCheat | CCheat | DATA | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

