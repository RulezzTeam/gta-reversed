# Function: `GetPedsInteriorGroup`

> **Qualified Name:** `InteriorManager_c::GetPedsInteriorGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634464` |
| **Signature** | `InteriorGroup_c * GetPedsInteriorGroup(InteriorManager_c * this, CPed * pPed)` |
| **Return Type** | `InteriorGroup_c *` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x634464` .. `0x6344a3` |

## Function Metadata

**Comment:**

InteriorManager.cpp:393
DWARF DIE: b649ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: InteriorGroup_c * GetPedsInteriorGroup(InteriorManager_c * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634464
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: InteriorGroup_c * GetPedsInteriorGroup(InteriorManager_c * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:393
   DWARF DIE: b649ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: InteriorGroup_c * GetPedsInteriorGroup(InteriorManager_c * this, CPed *
   pPed) */

InteriorGroup_c * __thiscall
InteriorManager_c::GetPedsInteriorGroup(InteriorManager_c *this,CPed *pPed)

{
  InteriorGroup_c *pIVar1;
  long lVar2;
  
                    /* Unresolved local var: InteriorGroup_c * pInteriorGroup@[???] */
  pIVar1 = (InteriorGroup_c *)(this->m_interiorGroupList).m_head;
  do {
    if (pIVar1 == (InteriorGroup_c *)0x0) {
      return (InteriorGroup_c *)0x0;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    if (0 < (long)pIVar1->m_numPeds) {
      lVar2 = 0;
      do {
        if (pIVar1->m_pPeds[lVar2] == pPed) {
          return pIVar1;
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < pIVar1->m_numPeds);
    }
    pIVar1 = (InteriorGroup_c *)(pIVar1->super_ListItem_c).m_next;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634464` | **LOAD** | `(unique, 0x1000007c, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 1 | `0x634464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x634464` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x634464` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 4 | `0x634468` | **INT_EQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x634468` | **CBRANCH** | `` | `(ram, 0x6344a0, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 6 | `0x634468` | **MULTIEQUAL** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x63446c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x63446c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x63446c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x634474` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 11 | `0x634474` | **CBRANCH** | `` | `(ram, 0x634498, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x634478` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x634480` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x634480` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x634480` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000001a, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x634480` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x634484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 18 | `0x634488` | **CBRANCH** | `` | `(ram, 0x6344a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x63448c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x634494` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 21 | `0x634494` | **CBRANCH** | `` | `(ram, 0x634480, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x634498` | **LOAD** | `(unique, 0x10000084, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x634498` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x634498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x634498` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 26 | `0x6344a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000001a, 8)` | Return from current function |
| 27 | `0x6344a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000001a, 8)` | Return from current function |
| 28 | `0x6344a0` | **COPY** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 45 | 143 | 98 |
| lVar2 | (register, 0x4048, 8) | ? | — | 45 | 172 | 127 |
| lVar2 | (register, 0x4048, 8) | ? | — | 19 | 143 | 124 |
| pIVar1 | (unique, 0x1000001a, 8) | ? | — | 2 | 168 | 166 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 158 | 174 | 16 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 158 | 175 | 17 |
| this | (register, 0x4000, 8) | ? | — | 161 | 161 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pIVar1 | InteriorGroup_c * | (unique, 0x1000001a, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x634480 | PTRADD@0x634480, INT_ADD@0x63448c |
| pIVar1 | (unique, 0x1000001a, 8) | 0x634468 | INT_EQUAL@0x634468, PTRSUB@0x63446c, PTRSUB@0x634480, RETURN@0x6344a0, PTRSUB@0x634498 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634464 | — |
| block_1 | BlockNode | B1 | 0x634468 | — |
| block_2 | BlockNode | B2 | 0x63446c | — |
| block_3 | BlockNode | B3 | 0x634478 | — |
| block_4 | BlockNode | B4 | 0x634480 | — |
| block_5 | BlockNode | B5 | 0x6344a0 | — |
| block_6 | BlockNode | B6 | 0x63448c | — |
| block_7 | BlockNode | B7 | 0x634498 | — |
| block_8 | BlockNode | B8 | 0x6344a0 | — |
| stmt_0 | StmtNode | load | 0x634464 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007c, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x634464 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x634464 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x634464 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x634468 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x634468 | 5 |
| expr_11 | ExprNode | None (ram, 0x6344a0, 1), (unique, 0x10000022, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x634468 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x63446c | 7 |
| expr_15 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63446c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x63446c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x6a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x634474 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x634474 | 11 |
| expr_23 | ExprNode | None (ram, 0x634498, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x634478 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x634480 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x634480 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x634480 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000001a, 8), (const, 0x70, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x634480 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x634484 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x634488 | 18 |
| expr_37 | ExprNode | None (ram, 0x6344a0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x63448c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x634494 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x634494 | 21 |
| expr_43 | ExprNode | None (ram, 0x634480, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x634498 | 22 |
| expr_45 | ExprNode | (unique, 0x10000084, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x634498 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x634498 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x634498 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000084, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6344a0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6344a0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6344a0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634464 | (unique, 0x1000007c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007c, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 1 | 0x634464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 2 | 0x634464 | (unique, 0x1000002b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x634464 | (register, 0x4000, 8) = cast((unique, 0x1000007c, 8)) | (register, 0x4000, 8) | (unique, 0x1000007c, 8) | inferred |
| 4 | 0x634468 | (unique, 0x10000022, 1) = int_equal((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 1) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x634468 | if ((unique, 0x10000022, 1)) goto (ram, 0x6344a0, 1) |  | (ram, 0x6344a0, 1), (unique, 0x10000022, 1) | inferred |
| 6 | 0x634468 | (unique, 0x1000001a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x63446c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x63446c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 9 | 0x63446c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x6a, 8) | inferred |
| 10 | 0x634474 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x634474 | if ((unique, 0x2400, 1)) goto (ram, 0x634498, 1) |  | (ram, 0x634498, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x634478 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x634480 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x634480 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x634480 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x70, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000001a, 8), (const, 0x70, 8) | inferred |
| 16 | 0x634480 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 17 | 0x634484 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x634488 | if ((register, 0x108, 1)) goto (ram, 0x6344a0, 1) |  | (ram, 0x6344a0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x63448c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 20 | 0x634494 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x634494 | if ((unique, 0x2400, 1)) goto (ram, 0x634480, 1) |  | (ram, 0x634480, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x634498 | (unique, 0x10000084, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000084, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x634498 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x634498 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 25 | 0x634498 | (register, 0x4000, 8) = cast((unique, 0x10000084, 8)) | (register, 0x4000, 8) | (unique, 0x10000084, 8) | inferred |
| 26 | 0x6344a0 | return (unique, 0x1000001a, 8) |  | (const, 0x0, 8), (unique, 0x1000001a, 8) | inferred |
| 27 | 0x6344a0 | return (unique, 0x1000001a, 8) |  | (const, 0x0, 8), (unique, 0x1000001a, 8) | inferred |
| 28 | 0x6344a0 | (unique, 0x1000001a, 8) = copy((const, 0x0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x634464\n0x634468"]
    BB1["Block 1\n0x634468\n0x634468"]
    BB2["Block 2\n0x63446c\n0x634474"]
    BB3["Block 3\n0x634478\n0x63447c"]
    BB4["Block 4\n0x634480\n0x634488"]
    BB5["Block 5\n0x6344a0\n0x6344a0"]
    BB6["Block 6\n0x63448c\n0x634494"]
    BB7["Block 7\n0x634498\n0x63449c"]
    BB8["Block 8\n0x6344a0\n0x6344a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634464 | 0x634468 | 0 | 1 |
| 1 | 0x634468 | 0x634468 | 2 | 2 |
| 2 | 0x63446c | 0x634474 | 1 | 2 |
| 3 | 0x634478 | 0x63447c | 1 | 1 |
| 4 | 0x634480 | 0x634488 | 2 | 2 |
| 5 | 0x6344a0 | 0x6344a0 | 1 | 0 |
| 6 | 0x63448c | 0x634494 | 1 | 2 |
| 7 | 0x634498 | 0x63449c | 2 | 1 |
| 8 | 0x6344a0 | 0x6344a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x634464\n0x63446b"]
    BB1["Block 1\n0x63446c\n0x634477"]
    BB2["Block 2\n0x634478\n0x63447f"]
    BB3["Block 3\n0x634480\n0x63448b"]
    BB4["Block 4\n0x63448c\n0x634497"]
    BB5["Block 5\n0x634498\n0x63449f"]
    BB6["Block 6\n0x6344a0\n0x6344a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634464 | 0x63446b | 2 |
| 1 | 0x63446c | 0x634477 | 3 |
| 2 | 0x634478 | 0x63447f | 2 |
| 3 | 0x634480 | 0x63448b | 3 |
| 4 | 0x63448c | 0x634497 | 3 |
| 5 | 0x634498 | 0x63449f | 2 |
| 6 | 0x6344a0 | 0x6344a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 2 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x1000001a |
| return | ['(const, 0x0, 8)', '(unique, 0x1000001a |

## Call Graph

```mermaid
flowchart LR
    GetPedsInteriorGroup["GetPedsInteriorGroup"]
    GetPedsInteriorGroup_caller["GetPedsInteriorGroup"]
    GetPedsInteriorGroup_caller --> GetPedsInteriorGroup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedsInteriorGroup` | `InteriorManager_c` | `0x321a60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941de0` | — | — | DATA | No | Yes |
| `0x321a6c` | InteriorManager_c::GetPedsInteriorGroup | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a860` | — | — | INDIRECTION | No | Yes |
| `0x8d8b40` | — | — | DATA | No | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

