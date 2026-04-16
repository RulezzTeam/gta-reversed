# Function: `ForceGroupToNeverFollow`

> **Qualified Name:** `CPlayerPed::ForceGroupToNeverFollow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c82f0` |
| **Signature** | `void ForceGroupToNeverFollow(CPlayerPed * this, bool bOn)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6c82f0` .. `0x6c8353` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5021
DWARF DIE: e1e7bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ForceGroupToNeverFollow(CPlayerPed * this, bool bOn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c82f0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ForceGroupToNeverFollow(CPlayerPed * this, bool bOn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDefaultTaskAllocatorType @ 0x31f790 | CPedGroupIntelligence
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5021
   DWARF DIE: e1e7bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ForceGroupToNeverFollow(CPlayerPed * this, bool bOn) */

void __thiscall CPlayerPed::ForceGroupToNeverFollow(CPlayerPed *this,bool bOn)

{
  CPlayerPedData *pCVar1;
  
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  pCVar1 = (this->super_CPed).m_pPlayerData;
  if (bOn) {
    *(ushort *)&pCVar1->field_0x48 = *(ushort *)&pCVar1->field_0x48 | 0x400;
                    /* Begin: inline void TellGroupToStartFollowingPlayer(CPlayerPed * this, bool
                       bFollow, bool bPlaySound, bool bChangeFollowEvenWhenEmpty) */
    pCVar1 = (this->super_CPed).m_pPlayerData;
    if (((byte)pCVar1->field_0x49 >> 1 & 1) == 0) {
      CPedGroups::ms_groups[pCVar1->m_PlayerGroup].m_followLeader = '\0';
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
      CPedGroupIntelligence::SetDefaultTaskAllocatorType
                (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                  m_intelligence,5);
      return;
    }
  }
  else {
    *(ushort *)&pCVar1->field_0x48 = *(ushort *)&pCVar1->field_0x48 & 0xfbff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c82f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c82f0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c82f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000035, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c82f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 4 | `0x6c82f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c82f4` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6 | `0x6c82f8` | **CBRANCH** | `` | `(ram, 0x6c8344, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c82fc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x400, 2)` | Bitwise OR |
| 8 | `0x6c8300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 9 | `0x6c8300` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c8300` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x6c8304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6c8304` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c8304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c8308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6c8308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c830c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x6c830c` | **CBRANCH** | `` | `(ram, 0x6c8350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6c830c` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x100000f5, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x6c830c` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x6c830c` | **CAST** | `(unique, 0x100000f5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x6c8314` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6c8314` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x6c8314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c8328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x6c8328` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c8328` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6c8328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c832c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6c832c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c832c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c8330` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6c8330` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6c8330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c833c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c833c` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6c833c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b5, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c8340` | **CALL** | `` | `(ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 38 | `0x6c8340` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x6c8348` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfbff, 2)` | Bitwise AND |
| 40 | `0x6c834c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 41 | `0x6c834c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c834c` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 43 | `0x6c8350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 140 | 139 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 16 | 134 | 118 |
| bOn | (register, 0x4008, 1) | ? | — | 9 | 9 | 0 |
| this | (register, 0x4000, 8) | ? | — | 127 | 136 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOn | bool | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c82f0 | — |
| block_1 | BlockNode | B1 | 0x6c8344 | — |
| block_2 | BlockNode | B2 | 0x6c82fc | — |
| block_3 | BlockNode | B3 | 0x6c8350 | — |
| block_4 | BlockNode | B4 | 0x6c8310 | — |
| stmt_0 | StmtNode | load | 0x6c82f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c82f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c82f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000035, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c82f4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c82f4 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c82f4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6c82f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c8344, 1), (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c82fc | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x400, 2) | — | — |
| stmt_16 | StmtNode | store | 0x6c8300 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x59b00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c8300 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c8300 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6c8304 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c8304 | 12 |
| expr_25 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c8304 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x540, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6c8308 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c8308 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x49, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c830c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6c830c | 17 |
| expr_35 | ExprNode | None (ram, 0x6c8350, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c830c | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 1) (unique, 0x100000f5, 1), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c830c | 19 |
| expr_39 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c830c | 20 |
| expr_41 | ExprNode | (unique, 0x100000f5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6c8314 | 21 |
| expr_43 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c8314 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c8314 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6c8328 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c8328 | 25 |
| expr_51 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c8328 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x6c8328 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6c832c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c832c | 29 |
| expr_59 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c832c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x540, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6c8330 | 31 |
| expr_63 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c8330 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c8330 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c833c | 34 |
| expr_69 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c833c | 35 |
| expr_71 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000025, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x6c833c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b5, 8), (const, 0x60, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6c8340 | 37 |
| expr_75 | ExprNode | None (ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_76 | StmtNode | return | 0x6c8340 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c8348 | 39 |
| expr_79 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfbff, 2) | — | — |
| stmt_80 | StmtNode | store | 0x6c834c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x24900, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c834c | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c834c | 42 |
| expr_85 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6c8350 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c82f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c82f0 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c82f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000035, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c82f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 4 | 0x6c82f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 5 | 0x6c82f4 | (unique, 0x100000dd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000dd, 8) | (unique, 0xbe00, 8) | inferred |
| 6 | 0x6c82f8 | if ((register, 0x4008, 1)) goto (ram, 0x6c8344, 1) |  | (ram, 0x6c8344, 1), (register, 0x4008, 1) | inferred |
| 7 | 0x6c82fc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x400, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x400, 2) | inferred |
| 8 | 0x6c8300 | *((unique, 0x100000ed, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x59b00, 2) | exact |
| 9 | 0x6c8300 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 10 | 0x6c8300 | (unique, 0x100000ed, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ed, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x6c8304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6c8304 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c8304 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x540, 8) | inferred |
| 14 | 0x6c8308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6c8308 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x49, 8) | inferred |
| 16 | 0x6c830c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 17 | 0x6c830c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c8350, 1) |  | (ram, 0x6c8350, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x6c830c | (unique, 0x10000012, 1) = int_right((unique, 0x100000f5, 1), (const, 0x1, 4)) | (unique, 0x10000012, 1) | (unique, 0x100000f5, 1), (const, 0x1, 4) | inferred |
| 19 | 0x6c830c | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 20 | 0x6c830c | (unique, 0x100000f5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000f5, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x6c8314 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6c8314 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 23 | 0x6c8314 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 24 | 0x6c8328 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x6c8328 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 26 | 0x6c8328 | (unique, 0x100000a5, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 27 | 0x6c8328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6c832c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6c832c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6c832c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x540, 8) | inferred |
| 31 | 0x6c8330 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6c8330 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 33 | 0x6c8330 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 34 | 0x6c833c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 35 | 0x6c833c | (unique, 0x100000b5, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 36 | 0x6c833c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b5, 8), (const, 0x60, 8) | inferred |
| 37 | 0x6c8340 | (ram, 0x31f790, 8)((unique, 0x23700, 8), (const, 0x5, 4)) |  | (ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 38 | 0x6c8340 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x6c8348 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfbff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfbff, 2) | inferred |
| 40 | 0x6c834c | *((unique, 0x100000e5, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x24900, 2) | exact |
| 41 | 0x6c834c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 42 | 0x6c834c | (unique, 0x100000e5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000e5, 8) | (unique, 0xbe00, 8) | inferred |
| 43 | 0x6c8350 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c82f0\n0x6c82f8"]
    BB1["Block 1\n0x6c8344\n0x6c834c"]
    BB2["Block 2\n0x6c82fc\n0x6c830c"]
    BB3["Block 3\n0x6c8350\n0x6c8350"]
    BB4["Block 4\n0x6c8310\n0x6c8340"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c82f0 | 0x6c82f8 | 0 | 2 |
| 1 | 0x6c8344 | 0x6c834c | 1 | 1 |
| 2 | 0x6c82fc | 0x6c830c | 1 | 2 |
| 3 | 0x6c8350 | 0x6c8350 | 2 | 0 |
| 4 | 0x6c8310 | 0x6c8340 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c82f0\n0x6c82fb"]
    BB1["Block 1\n0x6c82fc\n0x6c830f"]
    BB2["Block 2\n0x6c8310\n0x6c8343"]
    BB3["Block 3\n0x6c8344\n0x6c834f"]
    BB4["Block 4\n0x6c8350\n0x6c8353"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c82f0 | 0x6c82fb | 3 |
| 1 | 0x6c82fc | 0x6c830f | 5 |
| 2 | 0x6c8310 | 0x6c8343 | 13 |
| 3 | 0x6c8344 | 0x6c834f | 3 |
| 4 | 0x6c8350 | 0x6c8353 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOn | bool |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f790, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100000e5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceGroupToNeverFollow["ForceGroupToNeverFollow"]
    ForceGroupToNeverFollow_caller["ForceGroupToNeverFollow"]
    ForceGroupToNeverFollow_caller --> ForceGroupToNeverFollow
    SetDefaultTaskAllocatorType_callee["SetDefaultTaskAllocatorType"]
    ForceGroupToNeverFollow -->|"call"| SetDefaultTaskAllocatorType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceGroupToNeverFollow` | `CPlayerPed` | `0x31c690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDefaultTaskAllocatorType` | `CPedGroupIntelligence` | `0x31f790` | `0x6c8340` | No | Yes | SetDefaultTaskAllocatorType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3f8` | — | — | DATA | No | Yes |
| `0x31c69c` | CPlayerPed::ForceGroupToNeverFollow | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e1c0` | — | — | INDIRECTION | No | Yes |
| `0x8e7ee8` | — | — | DATA | No | Yes |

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
