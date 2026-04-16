# Function: `CanBeDeleted`

> **Qualified Name:** `CPed::CanBeDeleted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b0d8` |
| **Signature** | `Bool8 CanBeDeleted(CPed * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x69b0d8` .. `0x69b14f` |

## Function Metadata

**Comment:**

Ped.cpp:6119
DWARF DIE: d55db5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 CanBeDeleted(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b0d8
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: Bool8 CanBeDeleted(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsFollower @ 0x331660 | CPedGroupMembership
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6119
   DWARF DIE: d55db5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 CanBeDeleted(CPed * this) */

Bool8 __thiscall CPed::CanBeDeleted(CPed *this)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  
  if (((this->m_nPedFlags).field_0x1 & 1) == 0) {
    pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    bVar1 = CPedGroupMembership::IsFollower
                      (&CPedGroups::ms_groups[((pCVar2->super_CPed).m_pPlayerData)->m_PlayerGroup].
                        m_membership,this);
    if (((!bVar1) && (this->CharCreatedBy != '\x03')) && (this->CharCreatedBy != '\x02')) {
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b0e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x69b0e8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000036, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69b0ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x69b0ec` | **CBRANCH** | `` | `(ram, 0x69b138, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69b0ec` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x69b0f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x69b0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x69b0f8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69b0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69b108` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x69b108` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x69b108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69b118` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69b118` | **PTRADD** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x69b118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69b11c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x69b120` | **CBRANCH** | `` | `(ram, 0x69b138, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 18 | `0x69b120` | **BOOL_NEGATE** | `(unique, 0x10000024, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 19 | `0x69b124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x69b124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69b128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 22 | `0x69b12c` | **CBRANCH** | `` | `(ram, 0x69b138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x69b130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 24 | `0x69b134` | **CBRANCH** | `` | `(ram, 0x69b148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x69b144` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x69b144` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x69b144` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x69b144` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 238 | 190 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 234 | 207 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 221 | 173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b0d8 | — |
| block_1 | BlockNode | B1 | 0x69b0f0 | — |
| block_2 | BlockNode | B2 | 0x69b124 | — |
| block_3 | BlockNode | B3 | 0x69b130 | — |
| block_4 | BlockNode | B4 | 0x69b13c | — |
| block_5 | BlockNode | B5 | 0x69b138 | — |
| stmt_0 | StmtNode | load | 0x69b0e8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b0e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b0e8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000036, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b0ec | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x69b0ec | 4 |
| expr_9 | ExprNode | None (ram, 0x69b138, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b0ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x69b0f4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | load | 0x69b0f8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b0f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69b0f8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8), (const, 0x540, 8) | — | — |
| stmt_20 | StmtNode | load | 0x69b108 | 10 |
| expr_21 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69b108 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x69b108 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69b118 | 13 |
| expr_27 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69b118 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000026, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x69b118 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006e, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x69b11c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_34 | StmtNode | branch | 0x69b120 | 17 |
| expr_35 | ExprNode | None (ram, 0x69b138, 1), (unique, 0x10000024, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x69b120 | 18 |
| expr_37 | ExprNode | (unique, 0x10000024, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x69b124 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69b124 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69b128 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x69b12c | 22 |
| expr_45 | ExprNode | None (ram, 0x69b138, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x69b130 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x69b134 | 24 |
| expr_49 | ExprNode | None (ram, 0x69b148, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | return | 0x69b144 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x69b144 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x69b144 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | return | 0x69b144 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b0e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x69b0e8 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x69b0e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000036, 8), (const, 0x1, 8) | inferred |
| 3 | 0x69b0ec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000022, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 4 | 0x69b0ec | if ((unique, 0x30c00, 1)) goto (ram, 0x69b138, 1) |  | (ram, 0x69b138, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x69b0ec | (unique, 0x10000022, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x69b0f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x69b0f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x69b0f8 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x69b0f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8), (const, 0x540, 8) | inferred |
| 10 | 0x69b108 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x69b108 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 12 | 0x69b108 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 13 | 0x69b118 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 14 | 0x69b118 | (unique, 0x1000006e, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 15 | 0x69b118 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006e, 8), (const, 0x10, 8) | inferred |
| 16 | 0x69b11c | (register, 0x4000, 1) = (ram, 0x331660, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x69b120 | if ((unique, 0x10000024, 1)) goto (ram, 0x69b138, 1) |  | (ram, 0x69b138, 1), (unique, 0x10000024, 1) | inferred |
| 18 | 0x69b120 | (unique, 0x10000024, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000024, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x69b124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x69b124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 21 | 0x69b128 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 22 | 0x69b12c | if ((register, 0x108, 1)) goto (ram, 0x69b138, 1) |  | (ram, 0x69b138, 1), (register, 0x108, 1) | inferred |
| 23 | 0x69b130 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 24 | 0x69b134 | if ((register, 0x108, 1)) goto (ram, 0x69b148, 1) |  | (ram, 0x69b148, 1), (register, 0x108, 1) | inferred |
| 25 | 0x69b144 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x69b144 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x69b144 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x69b144 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x69b0d8\n0x69b0ec"]
    BB1["Block 1\n0x69b0f0\n0x69b120"]
    BB2["Block 2\n0x69b124\n0x69b12c"]
    BB3["Block 3\n0x69b130\n0x69b134"]
    BB4["Block 4\n0x69b13c\n0x69b14c"]
    BB5["Block 5\n0x69b138\n0x69b144"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b0d8 | 0x69b0ec | 0 | 2 |
| 1 | 0x69b0f0 | 0x69b120 | 1 | 2 |
| 2 | 0x69b124 | 0x69b12c | 1 | 2 |
| 3 | 0x69b130 | 0x69b134 | 1 | 2 |
| 4 | 0x69b13c | 0x69b14c | 1 | 0 |
| 5 | 0x69b138 | 0x69b144 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69b0d8\n0x69b0ef"]
    BB1["Block 1\n0x69b0f0\n0x69b123"]
    BB2["Block 2\n0x69b124\n0x69b12f"]
    BB3["Block 3\n0x69b130\n0x69b137"]
    BB4["Block 4\n0x69b138\n0x69b13b"]
    BB5["Block 5\n0x69b13c\n0x69b147"]
    BB6["Block 6\n0x69b148\n0x69b14f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b0d8 | 0x69b0ef | 6 |
| 1 | 0x69b0f0 | 0x69b123 | 13 |
| 2 | 0x69b124 | 0x69b12f | 3 |
| 3 | 0x69b130 | 0x69b137 | 2 |
| 4 | 0x69b138 | 0x69b13b | 1 |
| 5 | 0x69b13c | 0x69b147 | 3 |
| 6 | 0x69b148 | 0x69b14f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x331660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeDeleted["CanBeDeleted"]
    CanBeDeleted_caller["CanBeDeleted"]
    CanBeDeleted_caller --> CanBeDeleted
    FindPlayerPed_callee["FindPlayerPed"]
    CanBeDeleted -->|"call"| FindPlayerPed_callee
    IsFollower_callee["IsFollower"]
    CanBeDeleted -->|"call"| IsFollower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanBeDeleted` | `CPed` | `0x323410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x69b0f4` | No | Yes | FindPlayerPed |
| `IsFollower` | `CPedGroupMembership` | `0x331660` | `0x69b11c` | No | Yes | IsFollower |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ab8` | — | — | DATA | No | Yes |
| `0x32341c` | CPed::CanBeDeleted | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc70` | — | — | INDIRECTION | No | Yes |
| `0x8e2730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::CanBeDeleted | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
