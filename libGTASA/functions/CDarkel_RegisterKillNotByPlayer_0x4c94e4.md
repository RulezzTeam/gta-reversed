# Function: `RegisterKillNotByPlayer`

> **Qualified Name:** `CDarkel::RegisterKillNotByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c94e4` |
| **Signature** | `void RegisterKillNotByPlayer(CPed * pKilledPed, eWeaponType WeaponUsed)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x4c94e4` .. `0x4c95c7` |

## Function Metadata

**Comment:**

darkel.cpp:550
DWARF DIE: 538fc9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c94e4
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void RegisterKillNotByPlayer(CPed * pKilledPed, eWeaponType WeaponUsed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: DecrementStat @ 0x32a100 | CStats
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: DisplayScriptStatUpdateMessage @ 0x32b080 | CStats
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* darkel.cpp:550
   DWARF DIE: 538fc9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDarkel::RegisterKillNotByPlayer(CPed *pKilledPed,eWeaponType WeaponUsed)

{
  int iVar1;
  bool bVar2;
  UInt16 index;
  CPlayerPed *pCVar3;
  
  pCVar3 = FindPlayerPed(-1);
  if (pCVar3 != (CPlayerPed *)pKilledPed) {
    pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    bVar2 = CPedGroupMembership::IsMember
                      (&CPedGroups::ms_groups[((pCVar3->super_CPed).m_pPlayerData)->m_PlayerGroup].
                        m_membership,pKilledPed);
    if (bVar2) {
      CStats::DecrementStat(0x44,2.0);
      CStats::IncrementStat(0xa3,1.0);
      CStats::DisplayScriptStatUpdateMessage('\0',0x150,1.0);
    }
  }
  CStats::IncrementStat(0x78,1.0);
  iVar1 = pKilledPed->m_nPedType;
  if (7 < iVar1 - 9U) {
    if (iVar1 == 8) {
      index = 0xf0;
      goto LAB_004c958c;
    }
    if (iVar1 != 7) {
      return;
    }
  }
  index = 0xef;
LAB_004c958c:
  CStats::IncrementStat(index,1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c94fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c9500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000af, 8)` | Integer inequality comparison (!=) |
| 2 | `0x4c9500` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x4c9504` | **CBRANCH** | `` | `(ram, 0x4c9568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c950c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x4c9510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4c9510` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c9510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c9520` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4c9520` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4c9520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c9530` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c9530` | **PTRADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4c9530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000097, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4c9534` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x4c9538` | **CBRANCH** | `` | `(ram, 0x4c9568, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c9544` | **CALL** | `` | `(ram, 0x32a100, 8), (const, 0x44, 2), (const, 0x40000000, 4)` | Direct function call |
| 17 | `0x4c9554` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xa3, 2), (const, 0x3f800000, 4)` | Direct function call |
| 18 | `0x4c9564` | **CALL** | `` | `(ram, 0x32b080, 8), (const, 0x0, 1), (const, 0x150, 4), (const, 0x3f8...` | Direct function call |
| 19 | `0x4c9570` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x78, 2), (const, 0x3f800000, 4)` | Direct function call |
| 20 | `0x4c9574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x4c9574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c9578` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer subtraction |
| 23 | `0x4c957c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 24 | `0x4c9580` | **CBRANCH** | `` | `(ram, 0x4c959c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4c9588` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xef, 2)` | Direct copy/assignment of a value |
| 26 | `0x4c958c` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4c9598` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4)` | Direct function call |
| 28 | `0x4c9598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x4c959c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 30 | `0x4c95a0` | **CBRANCH** | `` | `(ram, 0x4c95bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4c95a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 32 | `0x4c95a8` | **CBRANCH** | `` | `(ram, 0x4c9584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4c95b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x4c95c0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xf0, 2)` | Direct copy/assignment of a value |
| 35 | `0x4c95c4` | **BRANCH** | `` | `(ram, 0x4c958c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 20 | 25 | 5 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 33 | 542 | 509 |
| index | (register, 0x4000, 2) | ? | — | 133 | 495 | 362 |
| index | (register, 0x4000, 2) | ? | — | 493 | 495 | 2 |
| index | (register, 0x4000, 2) | ? | — | 494 | 495 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| pKilledPed | (register, 0x4000, 8) | ? | — | 54 | 550 | 496 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 98 | 151 | 53 |
| WeaponUsed | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pKilledPed | CPed * | 1 |
| WeaponUsed | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x4000, 2) | 0x4c958c | CALL@0x4c9598 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c94e4 | — |
| block_1 | BlockNode | B1 | 0x4c9508 | — |
| block_2 | BlockNode | B2 | 0x4c953c | — |
| block_3 | BlockNode | B3 | 0x4c9568 | — |
| block_4 | BlockNode | B4 | 0x4c959c | — |
| block_5 | BlockNode | B5 | 0x4c95bc | — |
| block_6 | BlockNode | B6 | 0x4c95a4 | — |
| block_7 | BlockNode | B7 | 0x4c95ac | — |
| block_8 | BlockNode | B8 | 0x4c9584 | — |
| block_9 | BlockNode | B9 | 0x4c958c | — |
| stmt_0 | StmtNode | call | 0x4c94fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c9500 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000af, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9500 | 2 |
| expr_5 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4c9504 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c9568, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4c950c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4c9510 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c9510 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c9510 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (const, 0x540, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4c9520 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c9520 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c9520 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9530 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c9530 | 12 |
| expr_25 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000005f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x4c9530 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000097, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4c9534 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_30 | StmtNode | branch | 0x4c9538 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c9568, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4c9544 | 16 |
| expr_33 | ExprNode | None (ram, 0x32a100, 8), (const, 0x44, 2), (const, 0x40000000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4c9554 | 17 |
| expr_35 | ExprNode | None (ram, 0x324570, 8), (const, 0xa3, 2), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4c9564 | 18 |
| expr_37 | ExprNode | None (ram, 0x32b080, 8), (const, 0x0, 1), (const, 0x150, 4), (const, 0x3f8000... | — | — |
| stmt_38 | StmtNode | call | 0x4c9570 | 19 |
| expr_39 | ExprNode | None (ram, 0x324570, 8), (const, 0x78, 2), (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | load | 0x4c9574 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c9574 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c9578 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c957c | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4c9580 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c959c, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c9588 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 2) (const, 0xef, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c958c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | call | 0x4c9598 | 27 |
| expr_55 | ExprNode | None (ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4) | — | — |
| stmt_56 | StmtNode | return | 0x4c9598 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c959c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4c95a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x4c95bc, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c95a4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4c95a8 | 32 |
| expr_65 | ExprNode | None (ram, 0x4c9584, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | return | 0x4c95b8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c95c0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 2) (const, 0xf0, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x4c95c4 | 35 |
| expr_71 | ExprNode | None (ram, 0x4c958c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c94fc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c9500 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100000af, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000af, 8) | inferred |
| 2 | 0x4c9500 | (unique, 0x100000af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x4c9504 | if ((register, 0x108, 1)) goto (ram, 0x4c9568, 1) |  | (ram, 0x4c9568, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c950c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4c9510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4c9510 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4c9510 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (const, 0x540, 8) | inferred |
| 8 | 0x4c9520 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4c9520 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x4c9520 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 11 | 0x4c9530 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 12 | 0x4c9530 | (unique, 0x10000097, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 13 | 0x4c9530 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000097, 8), (const, 0x10, 8) | inferred |
| 14 | 0x4c9534 | (register, 0x4000, 1) = (ram, 0x31d530, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4c9538 | if ((register, 0x4000, 1)) goto (ram, 0x4c9568, 1) |  | (ram, 0x4c9568, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x4c9544 | (ram, 0x32a100, 8)((const, 0x44, 2), (const, 0x40000000, 4)) |  | (ram, 0x32a100, 8), (const, 0x44, 2), (const, 0x40000000, 4) | inferred |
| 17 | 0x4c9554 | (ram, 0x324570, 8)((const, 0xa3, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xa3, 2), (const, 0x3f800000, 4) | inferred |
| 18 | 0x4c9564 | (ram, 0x32b080, 8)((const, 0x0, 1), (const, 0x150, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32b080, 8), (const, 0x0, 1), (const, 0x150, 4), (const, 0x3... | inferred |
| 19 | 0x4c9570 | (ram, 0x324570, 8)((const, 0x78, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x78, 2), (const, 0x3f800000, 4) | inferred |
| 20 | 0x4c9574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x4c9574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 22 | 0x4c9578 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | exact |
| 23 | 0x4c957c | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 24 | 0x4c9580 | if ((register, 0x105, 1)) goto (ram, 0x4c959c, 1) |  | (ram, 0x4c959c, 1), (register, 0x105, 1) | inferred |
| 25 | 0x4c9588 | (register, 0x4000, 2) = copy((const, 0xef, 2)) | (register, 0x4000, 2) | (const, 0xef, 2) | inferred |
| 26 | 0x4c958c | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 27 | 0x4c9598 | (ram, 0x324570, 8)((register, 0x4000, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4) | inferred |
| 28 | 0x4c9598 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x4c959c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 30 | 0x4c95a0 | if ((register, 0x108, 1)) goto (ram, 0x4c95bc, 1) |  | (ram, 0x4c95bc, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4c95a4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 32 | 0x4c95a8 | if ((register, 0x108, 1)) goto (ram, 0x4c9584, 1) |  | (ram, 0x4c9584, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4c95b8 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x4c95c0 | (register, 0x4000, 2) = copy((const, 0xf0, 2)) | (register, 0x4000, 2) | (const, 0xf0, 2) | inferred |
| 35 | 0x4c95c4 | branch((ram, 0x4c958c, 1)) |  | (ram, 0x4c958c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4c94e4\n0x4c9504"]
    BB1["Block 1\n0x4c9508\n0x4c9538"]
    BB2["Block 2\n0x4c953c\n0x4c9564"]
    BB3["Block 3\n0x4c9568\n0x4c9580"]
    BB4["Block 4\n0x4c959c\n0x4c95a0"]
    BB5["Block 5\n0x4c95bc\n0x4c95c4"]
    BB6["Block 6\n0x4c95a4\n0x4c95a8"]
    BB7["Block 7\n0x4c95ac\n0x4c95b8"]
    BB8["Block 8\n0x4c9584\n0x4c9588"]
    BB9["Block 9\n0x4c958c\n0x4c9598"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c94e4 | 0x4c9504 | 0 | 2 |
| 1 | 0x4c9508 | 0x4c9538 | 1 | 2 |
| 2 | 0x4c953c | 0x4c9564 | 1 | 1 |
| 3 | 0x4c9568 | 0x4c9580 | 3 | 2 |
| 4 | 0x4c959c | 0x4c95a0 | 1 | 2 |
| 5 | 0x4c95bc | 0x4c95c4 | 1 | 1 |
| 6 | 0x4c95a4 | 0x4c95a8 | 1 | 2 |
| 7 | 0x4c95ac | 0x4c95b8 | 1 | 0 |
| 8 | 0x4c9584 | 0x4c9588 | 2 | 1 |
| 9 | 0x4c958c | 0x4c9598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4c94e4\n0x4c9507"]
    BB1["Block 1\n0x4c9508\n0x4c953b"]
    BB2["Block 2\n0x4c953c\n0x4c9567"]
    BB3["Block 3\n0x4c9568\n0x4c9583"]
    BB4["Block 4\n0x4c9584\n0x4c958b"]
    BB5["Block 5\n0x4c958c\n0x4c959b"]
    BB6["Block 6\n0x4c959c\n0x4c95a3"]
    BB7["Block 7\n0x4c95a4\n0x4c95ab"]
    BB8["Block 8\n0x4c95ac\n0x4c95bb"]
    BB9["Block 9\n0x4c95bc\n0x4c95c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c94e4 | 0x4c9507 | 9 |
| 1 | 0x4c9508 | 0x4c953b | 13 |
| 2 | 0x4c953c | 0x4c9567 | 11 |
| 3 | 0x4c9568 | 0x4c9583 | 7 |
| 4 | 0x4c9584 | 0x4c958b | 2 |
| 5 | 0x4c958c | 0x4c959b | 4 |
| 6 | 0x4c959c | 0x4c95a3 | 2 |
| 7 | 0x4c95a4 | 0x4c95ab | 2 |
| 8 | 0x4c95ac | 0x4c95bb | 4 |
| 9 | 0x4c95bc | 0x4c95c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 3 | 8 |
| 3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pKilledPed | CPed * |
| parameter | WeaponUsed | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31d530, 8) |
| call_arg | callee: (ram, 0x32a100, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x32b080, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterKillNotByPlayer["RegisterKillNotByPlayer"]
    RegisterKillNotByPlayer_caller["RegisterKillNotByPlayer"]
    RegisterKillNotByPlayer_caller --> RegisterKillNotByPlayer
    FindPlayerPed_callee["FindPlayerPed"]
    RegisterKillNotByPlayer -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RegisterKillNotByPlayer -->|"call"| FindPlayerPed_callee
    IsMember_callee["IsMember"]
    RegisterKillNotByPlayer -->|"call"| IsMember_callee
    DecrementStat_callee["DecrementStat"]
    RegisterKillNotByPlayer -->|"call"| DecrementStat_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillNotByPlayer -->|"call"| IncrementStat_callee
    DisplayScriptStatUpdateMessage_callee["DisplayScriptStatUpdateMessage"]
    RegisterKillNotByPlayer -->|"call"| DisplayScriptStatUpdateMessage_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillNotByPlayer -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillNotByPlayer -->|"call"| IncrementStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterKillNotByPlayer` | `CDarkel` | `0x3307e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c94fc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c950c` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x4c9534` | No | Yes | IsMember |
| `DecrementStat` | `CStats` | `0x32a100` | `0x4c9544` | No | Yes | DecrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c9554` | No | Yes | IncrementStat |
| `DisplayScriptStatUpdateMessage` | `CStats` | `0x32b080` | `0x4c9564` | No | Yes | DisplayScriptStatUpdateMessage |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c9570` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c9598` | No | Yes | IncrementStat |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9494a0` | — | — | DATA | No | Yes |
| `0x3307ec` | CDarkel::RegisterKillNotByPlayer | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b50` | — | — | INDIRECTION | No | Yes |
| `0x8b4b98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDarkel::RegisterKillNotByPlayer | CDarkel | WRITE | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

