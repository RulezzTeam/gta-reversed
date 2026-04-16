# Function: `DisbandPlayerGroup`

> **Qualified Name:** `CPlayerPed::DisbandPlayerGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7d6c` |
| **Signature** | `void DisbandPlayerGroup(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6c7d6c` .. `0x6c7dff` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5039
DWARF DIE: e1e19d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DisbandPlayerGroup(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7d6c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void DisbandPlayerGroup(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: RemoveAllFollowers @ 0x328e70 | CPedGroupMembership
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5039
   DWARF DIE: e1e19d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DisbandPlayerGroup(CPlayerPed * this) */

void __thiscall CPlayerPed::DisbandPlayerGroup(CPlayerPed *this)

{
  int iVar1;
  UInt16 Phrase;
  
                    /* Unresolved local var: Int32 NumMembers@[???] */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  iVar1 = CPedGroupMembership::CountMembersExcludingLeader
                    (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                      m_membership);
  if (0 < iVar1) {
    if (iVar1 == 1) {
      Phrase = 0x96;
    }
    else {
      Phrase = 0x95;
    }
    CPed::Say(&this->super_CPed,Phrase,0,1.0,'\0','\0','\0');
  }
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  CPedGroupMembership::RemoveAllFollowers
            (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].m_membership,
             true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c7d7c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c7d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c7d88` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6c7d88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6c7d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c7d98` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c7d98` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6c7d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c7d9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x6c7da0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x6c7da4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 12 | `0x6c7da4` | **CBRANCH** | `` | `(ram, 0x6c7dd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6c7da8` | **CBRANCH** | `` | `(ram, 0x6c7db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c7db0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x96, 2)` | Direct copy/assignment of a value |
| 15 | `0x6c7db4` | **BRANCH** | `` | `(ram, 0x6c7dc0, 1)` | Unconditional jump to target address |
| 16 | `0x6c7dbc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x95, 2)` | Direct copy/assignment of a value |
| 17 | `0x6c7dc0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6c7dd4` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x100000b0, 8), (register, 0x4008, 2), (...` | Direct function call |
| 19 | `0x6c7dd4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c7dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6c7dd8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c7dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c7de8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6c7de8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6c7de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c7df4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6c7df4` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6c7df4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6c7dfc` | **CALL** | `` | `(ram, 0x328e70, 8), (unique, 0x23700, 8), (const, 0x1, 1)` | Direct function call |
| 30 | `0x6c7dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 256 | 270 | 14 |
| Phrase | (register, 0x4008, 2) | ? | — | 71 | 234 | 163 |
| Phrase | (register, 0x4008, 2) | ? | — | 232 | 234 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 233 | 234 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 50 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Phrase | (register, 0x4008, 2) | 0x6c7dc0 | CALL@0x6c7dd4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7d6c | — |
| block_1 | BlockNode | B1 | 0x6c7da8 | — |
| block_2 | BlockNode | B2 | 0x6c7db8 | — |
| block_3 | BlockNode | B3 | 0x6c7dac | — |
| block_4 | BlockNode | B4 | 0x6c7dc0 | — |
| block_5 | BlockNode | B5 | 0x6c7dd8 | — |
| stmt_0 | StmtNode | load | 0x6c7d7c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c7d7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c7d7c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c7d88 | 3 |
| expr_7 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c7d88 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c7d88 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c7d98 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c7d98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x6c7d98 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000080, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6c7d9c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c7da0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c7da4 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6c7da4 | 12 |
| expr_25 | ExprNode | None (ram, 0x6c7dd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6c7da8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c7db8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c7db0 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 2) (const, 0x96, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x6c7db4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6c7dc0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c7dbc | 16 |
| expr_33 | ExprNode | (register, 0x4008, 2) (const, 0x95, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c7dc0 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_36 | StmtNode | call | 0x6c7dd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x325d10, 8), (unique, 0x100000b0, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_38 | StmtNode | assignment | 0x6c7dd4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x6c7dd8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c7dd8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c7dd8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x540, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6c7de8 | 23 |
| expr_47 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c7de8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c7de8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c7df4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c7df4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x6c7df4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000090, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6c7dfc | 29 |
| expr_59 | ExprNode | None (ram, 0x328e70, 8), (unique, 0x23700, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | return | 0x6c7dfc | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c7d7c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c7d7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c7d88 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6c7d88 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6c7d88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 6 | 0x6c7d98 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 7 | 0x6c7d98 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 8 | 0x6c7d98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000080, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6c7d9c | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6c7da0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x6c7da4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x6c7da4 | if ((unique, 0x2400, 1)) goto (ram, 0x6c7dd8, 1) |  | (ram, 0x6c7dd8, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x6c7da8 | if ((register, 0x108, 1)) goto (ram, 0x6c7db8, 1) |  | (ram, 0x6c7db8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6c7db0 | (register, 0x4008, 2) = copy((const, 0x96, 2)) | (register, 0x4008, 2) | (const, 0x96, 2) | inferred |
| 15 | 0x6c7db4 | branch((ram, 0x6c7dc0, 1)) |  | (ram, 0x6c7dc0, 1) | inferred |
| 16 | 0x6c7dbc | (register, 0x4008, 2) = copy((const, 0x95, 2)) | (register, 0x4008, 2) | (const, 0x95, 2) | inferred |
| 17 | 0x6c7dc0 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 18 | 0x6c7dd4 | (ram, 0x325d10, 8)((unique, 0x100000b0, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x100000b0, 8), (register, 0x4008, 2),... | inferred |
| 19 | 0x6c7dd4 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x6c7dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6c7dd8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6c7dd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x540, 8) | inferred |
| 23 | 0x6c7de8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6c7de8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x6c7de8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 26 | 0x6c7df4 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 27 | 0x6c7df4 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 28 | 0x6c7df4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000090, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6c7dfc | (ram, 0x328e70, 8)((unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x328e70, 8), (unique, 0x23700, 8), (const, 0x1, 1) | inferred |
| 30 | 0x6c7dfc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7d6c\n0x6c7da4"]
    BB1["Block 1\n0x6c7da8\n0x6c7da8"]
    BB2["Block 2\n0x6c7db8\n0x6c7dbc"]
    BB3["Block 3\n0x6c7dac\n0x6c7db4"]
    BB4["Block 4\n0x6c7dc0\n0x6c7dd4"]
    BB5["Block 5\n0x6c7dd8\n0x6c7dfc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7d6c | 0x6c7da4 | 0 | 2 |
| 1 | 0x6c7da8 | 0x6c7da8 | 1 | 2 |
| 2 | 0x6c7db8 | 0x6c7dbc | 1 | 1 |
| 3 | 0x6c7dac | 0x6c7db4 | 1 | 1 |
| 4 | 0x6c7dc0 | 0x6c7dd4 | 2 | 1 |
| 5 | 0x6c7dd8 | 0x6c7dfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7d6c\n0x6c7da7"]
    BB1["Block 1\n0x6c7da8\n0x6c7dab"]
    BB2["Block 2\n0x6c7dac\n0x6c7db7"]
    BB3["Block 3\n0x6c7db8\n0x6c7dbf"]
    BB4["Block 4\n0x6c7dc0\n0x6c7dd7"]
    BB5["Block 5\n0x6c7dd8\n0x6c7dff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7d6c | 0x6c7da7 | 15 |
| 1 | 0x6c7da8 | 0x6c7dab | 1 |
| 2 | 0x6c7dac | 0x6c7db7 | 3 |
| 3 | 0x6c7db8 | 0x6c7dbf | 2 |
| 4 | 0x6c7dc0 | 0x6c7dd7 | 6 |
| 5 | 0x6c7dd8 | 0x6c7dff | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x328e70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisbandPlayerGroup["DisbandPlayerGroup"]
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> DisbandPlayerGroup
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    DisbandPlayerGroup -->|"call"| CountMembersExcludingLeader_callee
    Say_callee["Say"]
    DisbandPlayerGroup -->|"call"| Say_callee
    RemoveAllFollowers_callee["RemoveAllFollowers"]
    DisbandPlayerGroup -->|"call"| RemoveAllFollowers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c7d9c` | No | Yes | CountMembersExcludingLeader |
| `Say` | `CPed` | `0x325d10` | `0x6c7dd4` | No | Yes | Say |
| `RemoveAllFollowers` | `CPedGroupMembership` | `0x328e70` | `0x6c7dfc` | No | Yes | RemoveAllFollowers |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e1a8` | — | — | INDIRECTION | No | Yes |
| `0x8e7e80` | — | — | DATA | No | Yes |
| `0x6c3dfc` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3f44` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::DisbandPlayerGroup | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
