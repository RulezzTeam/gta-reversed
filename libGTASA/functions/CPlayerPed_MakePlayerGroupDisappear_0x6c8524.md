# Function: `MakePlayerGroupDisappear`

> **Qualified Name:** `CPlayerPed::MakePlayerGroupDisappear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c8524` |
| **Signature** | `void MakePlayerGroupDisappear(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6c8524` .. `0x6c85d3` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5360
DWARF DIE: e1eae5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakePlayerGroupDisappear(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c8524
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void MakePlayerGroupDisappear(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 * TYPE: undefined1 * | undefined1
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5360
   DWARF DIE: e1eae5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakePlayerGroupDisappear(CPlayerPed * this) */

void __thiscall CPlayerPed::MakePlayerGroupDisappear(CPlayerPed *this)

{
  undefined1 *puVar1;
  CPed *pCVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Member@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    pCVar2 = CPedGroupMembership::GetMember
                       (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                         m_membership,(int)lVar5);
    if ((pCVar2 != (CPed *)0x0) && (pCVar2->CharCreatedBy != '\x02')) {
      puVar1 = &(pCVar2->m_nPedFlags).field_0x8;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (pCVar2->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(pCVar2->super_CPhysical).super_CEntity.m_nFlags & 0xffffffffffffff7e);
      uVar3 = *(ulong *)puVar1;
      uVar4 = *(undefined8 *)&pCVar2->m_nPedFlags;
      abTempNeverLeavesGroup[lVar5] = (bool)((byte)((uint)uVar3 >> 0xe) & 1);
      *(ulong *)puVar1 = uVar3 | 0x4000;
      *(undefined8 *)&pCVar2->m_nPedFlags = uVar4;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 7);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c854c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6c8558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6c8558` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6c8558` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c8558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c8560` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6c8560` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6c8560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c856c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c856c` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6c856c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c8570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000009, 4)` | Direct function call |
| 12 | `0x6c8570` | **SUBPIECE** | `(unique, 0x10000009, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x6c8574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6c8574` | **CBRANCH** | `` | `(ram, 0x6c85b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6c8578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6c8578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c857c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 18 | `0x6c8580` | **CBRANCH** | `` | `(ram, 0x6c85b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6c8584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6c8584` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c8584` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c8584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c8588` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c8588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c858c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c8590` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100000f1, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 27 | `0x6c8590` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x6c8594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f9, 8)` | Store value to memory address |
| 29 | `0x6c8594` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c8594` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c8594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c8594` | **CAST** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x6c8598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 34 | `0x6c8598` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x6c859c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 36 | `0x6c859c` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x6c85a0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x6c85a0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x6c85a0` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x6c85a4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4000, 8)` | Bitwise OR |
| 41 | `0x6c85a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6c85a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000111, 1)` | Store value to memory address |
| 43 | `0x6c85a8` | **SUBPIECE** | `(unique, 0x10000023, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x6c85a8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xd8dced, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c85a8` | **CAST** | `(unique, 0x10000111, 1)` | `(unique, 0x10000025, 1)` | Type cast without changing bit representation |
| 46 | `0x6c85ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (register, 0x4040, 8)` | Store value to memory address |
| 47 | `0x6c85ac` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x6c85b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (register, 0x4058, 8)` | Store value to memory address |
| 49 | `0x6c85b0` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x6c85b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x6c85b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6c85bc` | **CBRANCH** | `` | `(ram, 0x6c8558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6c85d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4058, 8) | ? | — | 96 | 115 | 19 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 119 | 261 | 142 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 110 | 263 | 153 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 38 | 261 | 223 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 57 | 307 | 250 |
| uVar3 | (register, 0x4040, 8) | ? | — | 94 | 243 | 149 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 314 | 324 | 10 |
| this | (register, 0x4000, 8) | ? | — | 297 | 297 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40a0, 8) | 0x6c8558 | SUBPIECE@0x6c8570, PTRADD@0x6c85a8, INT_ADD@0x6c85b4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c8524 | — |
| block_1 | BlockNode | B1 | 0x6c8558 | — |
| block_2 | BlockNode | B2 | 0x6c8578 | — |
| block_3 | BlockNode | B3 | 0x6c8584 | — |
| block_4 | BlockNode | B4 | 0x6c85b4 | — |
| block_5 | BlockNode | B5 | 0x6c85c0 | — |
| stmt_0 | StmtNode | assignment | 0x6c854c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6c8558 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c8558 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c8558 | 3 |
| expr_7 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c8558 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8), (const, 0x540, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6c8560 | 5 |
| expr_11 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c8560 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c8560 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c856c | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c856c | 9 |
| expr_19 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000029, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x6c856c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6c8570 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_24 | StmtNode | assignment | 0x6c8570 | 12 |
| expr_25 | ExprNode | (unique, 0x10000009, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c8574 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6c8574 | 14 |
| expr_29 | ExprNode | None (ram, 0x6c85b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6c8578 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c8578 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c857c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6c8580 | 18 |
| expr_37 | ExprNode | None (ram, 0x6c85b4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6c8584 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c8584 | 20 |
| expr_41 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c8584 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c8584 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c8588 | 23 |
| expr_47 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c8588 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c858c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c8590 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f1, 8), (const, 0xffffffffffffff7e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c8590 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6c8594 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c8594 | 29 |
| expr_59 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c8594 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c8594 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c8594 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6c8598 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c8598 | 34 |
| expr_69 | ExprNode | (unique, 0x10000101, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6c859c | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c859c | 36 |
| expr_73 | ExprNode | (unique, 0x10000109, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c85a0 | 37 |
| expr_75 | ExprNode | (unique, 0x81900, 4) (register, 0x4040, 4), (const, 0xe, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c85a0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c85a0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c85a4 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c85a8 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | store | 0x6c85a8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000111, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c85a8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000023, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c85a8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xd8dced, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c85a8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000111, 1) (unique, 0x10000025, 1) | — | — |
| stmt_92 | StmtNode | store | 0x6c85ac | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c85ac | 47 |
| expr_95 | ExprNode | (unique, 0x10000112, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6c85b0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (register, 0x4058, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c85b0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c85b4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c85b8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6c85bc | 52 |
| expr_105 | ExprNode | None (ram, 0x6c8558, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | return | 0x6c85d0 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c854c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6c8558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6c8558 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6c8558 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6c8558 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8), (const, 0x540, 8) | inferred |
| 5 | 0x6c8560 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6c8560 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x6c8560 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 8 | 0x6c856c | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 9 | 0x6c856c | (unique, 0x100000a1, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 10 | 0x6c856c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6c8570 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x10000009, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000009, 4) | inferred |
| 12 | 0x6c8570 | (unique, 0x10000009, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000009, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 13 | 0x6c8574 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c8574 | if ((unique, 0x31600, 1)) goto (ram, 0x6c85b4, 1) |  | (ram, 0x6c85b4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6c8578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6c8578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 17 | 0x6c857c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 18 | 0x6c8580 | if ((register, 0x108, 1)) goto (ram, 0x6c85b4, 1) |  | (ram, 0x6c85b4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6c8584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6c8584 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c8584 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6c8584 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x28, 8) | inferred |
| 23 | 0x6c8588 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 24 | 0x6c8588 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6c858c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 26 | 0x6c8590 | (register, 0x4040, 8) = int_and((unique, 0x100000f1, 8), (const, 0xffffffffffffff7e, 8)) | (register, 0x4040, 8) | (unique, 0x100000f1, 8), (const, 0xffffffffffffff7e, 8) | inferred |
| 27 | 0x6c8590 | (unique, 0x100000f1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f1, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x6c8594 | *((unique, 0xc200, 8)) = (unique, 0x100000f9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f9, 8) | exact |
| 29 | 0x6c8594 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6c8594 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6c8594 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6c8594 | (unique, 0x100000f9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f9, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x6c8598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 34 | 0x6c8598 | (unique, 0x10000101, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000101, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6c859c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 36 | 0x6c859c | (unique, 0x10000109, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000109, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x6c85a0 | (unique, 0x81900, 4) = int_right((register, 0x4040, 4), (const, 0xe, 4)) | (unique, 0x81900, 4) | (register, 0x4040, 4), (const, 0xe, 4) | inferred |
| 38 | 0x6c85a0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 39 | 0x6c85a0 | (unique, 0x10000025, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 40 | 0x6c85a4 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4000, 8) | inferred |
| 41 | 0x6c85a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 42 | 0x6c85a8 | *((unique, 0xe300, 8)) = (unique, 0x10000111, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000111, 1) | exact |
| 43 | 0x6c85a8 | (unique, 0x10000023, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000023, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 44 | 0x6c85a8 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dced, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xd8dced, 8) | inferred |
| 45 | 0x6c85a8 | (unique, 0x10000111, 1) = cast((unique, 0x10000025, 1)) | (unique, 0x10000111, 1) | (unique, 0x10000025, 1) | inferred |
| 46 | 0x6c85ac | *((unique, 0x10000112, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (register, 0x4040, 8) | exact |
| 47 | 0x6c85ac | (unique, 0x10000112, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000112, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x6c85b0 | *((unique, 0x1000011a, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (register, 0x4058, 8) | exact |
| 49 | 0x6c85b0 | (unique, 0x1000011a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011a, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6c85b4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 51 | 0x6c85b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x7, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 52 | 0x6c85bc | if ((register, 0x108, 1)) goto (ram, 0x6c8558, 1) |  | (ram, 0x6c8558, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6c85d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6c8524\n0x6c8554"]
    BB1["Block 1\n0x6c8558\n0x6c8574"]
    BB2["Block 2\n0x6c8578\n0x6c8580"]
    BB3["Block 3\n0x6c8584\n0x6c85b0"]
    BB4["Block 4\n0x6c85b4\n0x6c85bc"]
    BB5["Block 5\n0x6c85c0\n0x6c85d0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c8524 | 0x6c8554 | 0 | 1 |
| 1 | 0x6c8558 | 0x6c8574 | 2 | 2 |
| 2 | 0x6c8578 | 0x6c8580 | 1 | 2 |
| 3 | 0x6c8584 | 0x6c85b0 | 1 | 1 |
| 4 | 0x6c85b4 | 0x6c85bc | 3 | 2 |
| 5 | 0x6c85c0 | 0x6c85d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6c8524\n0x6c8557"]
    BB1["Block 1\n0x6c8558\n0x6c8577"]
    BB2["Block 2\n0x6c8578\n0x6c8583"]
    BB3["Block 3\n0x6c8584\n0x6c85b3"]
    BB4["Block 4\n0x6c85b4\n0x6c85bf"]
    BB5["Block 5\n0x6c85c0\n0x6c85d3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c8524 | 0x6c8557 | 13 |
| 1 | 0x6c8558 | 0x6c8577 | 8 |
| 2 | 0x6c8578 | 0x6c8583 | 3 |
| 3 | 0x6c8584 | 0x6c85b3 | 12 |
| 4 | 0x6c85b4 | 0x6c85bf | 3 |
| 5 | 0x6c85c0 | 0x6c85d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakePlayerGroupDisappear["MakePlayerGroupDisappear"]
    MakePlayerGroupDisappear_caller["MakePlayerGroupDisappear"]
    MakePlayerGroupDisappear_caller --> MakePlayerGroupDisappear
    GetMember_callee["GetMember"]
    MakePlayerGroupDisappear -->|"call"| GetMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakePlayerGroupDisappear` | `CPlayerPed` | `0x3204a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6c8570` | No | Yes | GetMember |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941300` | — | — | DATA | No | Yes |
| `0x3204ac` | CPlayerPed::MakePlayerGroupDisappear | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e1e0` | — | — | INDIRECTION | No | Yes |
| `0x8e7f78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlayerPed::MakePlayerGroupDisappear | CPlayerPed | WRITE | Yes | Yes |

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
