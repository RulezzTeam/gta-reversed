# Function: `DoGameSpecificStuffBeforeSave`

> **Qualified Name:** `CGenericGameStorage::DoGameSpecificStuffBeforeSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4238` |
| **Signature** | `void DoGameSpecificStuffBeforeSave(CGenericGameStorage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6d4238` .. `0x6d42cb` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:363
DWARF DIE: e5e46c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4238
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void DoGameSpecificStuffBeforeSave(CGenericGameStorage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x330750 | CRopes
 * CALLEE: RemovePickupObjects @ 0x330fe0 | CPickups
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: EndGangWar @ 0x328d90 | CGangWars
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: PassTime @ 0x31c670 | CGameLogic
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ResetSprintEnergy @ 0x326750 | CPlayerPed
 * CALLEE: SetWantedLevel @ 0x32c4a0 | CPlayerPed
 * CALLEE: TidyUpMemory @ 0x328360 | CGame
 * TYPE: CGenericGameStorage * | CGenericGameStorage
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* GenericGameStorage.cpp:363
   DWARF DIE: e5e46c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CGenericGameStorage::DoGameSpecificStuffBeforeSave(CGenericGameStorage *this)

{
  CPlayerPed *pCVar1;
  float fVar2;
  
  CRopes::Shutdown((CRopes *)this);
  CPickups::RemovePickupObjects();
  fVar2 = (float)NEON_ucvtf((uint)CWorld::Players[0].MaxHealth);
  ((CWorld::Players[0].pPed)->super_CPed).m_nHealth = fVar2;
  CGangWars::EndGangWar(false);
  CStats::IncrementStat(0x88,1.0);
  CGameLogic::PassTime(0x168);
  CWorld::Players[CWorld::PlayerInFocus].TimeLastEaten = 0;
  pCVar1 = FindPlayerPed(-1);
  CPlayerPed::ResetSprintEnergy(pCVar1);
  pCVar1 = FindPlayerPed(-1);
  CPlayerPed::SetWantedLevel(pCVar1,0);
  CGame::TidyUpMemory(true,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4244` | **CALL** | `` | `(ram, 0x330750, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 1 | `0x6d4244` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6d4244` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6d4244` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d4244` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x6d4248` | **CALL** | `` | `(ram, 0x330fe0, 8)` | Direct function call |
| 6 | `0x6d4248` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6d4248` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d4248` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d4258` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xcdc8c3, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6d4260` | **CALLOTHER** | `(unique, 0x100000a9, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11 | `0x6d4260` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| 12 | `0x6d4264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x6d4264` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d4264` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6d4264` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d4264` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d4264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d4268` | **CALL** | `` | `(ram, 0x328d90, 8), (const, 0x0, 1)` | Direct function call |
| 19 | `0x6d4268` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d4268` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6d4268` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d4274` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x88, 2), (const, 0x3f800000, 4)` | Direct function call |
| 23 | `0x6d4274` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6d4274` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6d4274` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6d427c` | **CALL** | `` | `(ram, 0x31c670, 8), (const, 0x168, 4)` | Direct function call |
| 27 | `0x6d427c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6d427c` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6d427c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6d4290` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x6d429c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 32 | `0x6d429c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6d429c` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6d429c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d429c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d429c` | **PTRADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6d429c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000089, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d42a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 39 | `0x6d42a0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6d42a0` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d42a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d42a4` | **CALL** | `` | `(ram, 0x326750, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x6d42a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d42a4` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d42a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d42ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 47 | `0x6d42ac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d42ac` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6d42ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d42b4` | **CALL** | `` | `(ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 51 | `0x6d42b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d42b4` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d42b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d42c8` | **CALL** | `` | `(ram, 0x328360, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 55 | `0x6d42c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x6d42c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d42c8` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 58 | `0x6d42c8` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6d42c8` | **COPY** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1)` | Direct copy/assignment of a value |
| 60 | `0x6d42c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d42c8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 332 | 332 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 35 | 333 | 298 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 64 | 66 | 2 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 69 | 73 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGenericGameStorage * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4238 | — |
| stmt_0 | StmtNode | call | 0x6d4244 | 0 |
| expr_1 | ExprNode | None (ram, 0x330750, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4244 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d4244 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4244 | 3 |
| expr_7 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4244 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6d4248 | 5 |
| expr_11 | ExprNode | None (ram, 0x330fe0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4248 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x13, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4248 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x13, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4248 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x13, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4258 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc8c3, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6d4260 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a9, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d4260 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a9, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6d4264 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4264 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4264 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4264 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4264 | 16 |
| expr_33 | ExprNode | (unique, 0x10000071, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4264 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x6ac, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6d4268 | 18 |
| expr_37 | ExprNode | None (ram, 0x328d90, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4268 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x25, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4268 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x25, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4268 | 21 |
| expr_43 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x25, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6d4274 | 22 |
| expr_45 | ExprNode | None (ram, 0x324570, 8), (const, 0x88, 2), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d4274 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d4274 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4274 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2d, 4) | — | — |
| stmt_52 | StmtNode | call | 0x6d427c | 26 |
| expr_53 | ExprNode | None (ram, 0x31c670, 8), (const, 0x168, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d427c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x30, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d427c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d427c | 29 |
| expr_59 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x30, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d4290 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_62 | StmtNode | store | 0x6d429c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d429c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d429c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d429c | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d429c | 35 |
| expr_71 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d429c | 36 |
| expr_73 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000061, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x6d429c | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000089, 8), (const, 0x180, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6d42a0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d42a0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x40, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d42a0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d42a0 | 41 |
| expr_83 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6d42a4 | 42 |
| expr_85 | ExprNode | None (ram, 0x326750, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d42a4 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x42, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d42a4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x42, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d42a4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x42, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6d42ac | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d42ac | 47 |
| expr_95 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x45, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d42ac | 48 |
| expr_97 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x45, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d42ac | 49 |
| expr_99 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x45, 4) | — | — |
| stmt_100 | StmtNode | call | 0x6d42b4 | 50 |
| expr_101 | ExprNode | None (ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d42b4 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x49, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d42b4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x49, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d42b4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x49, 4) | — | — |
| stmt_108 | StmtNode | call | 0x6d42c8 | 54 |
| expr_109 | ExprNode | None (ram, 0x328360, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | return | 0x6d42c8 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d42c8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x56, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d42c8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d42c8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x56, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d42c8 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d42c8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x56, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d42c8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4244 | (ram, 0x330750, 8)((unique, 0x100000a1, 8)) |  | (ram, 0x330750, 8), (unique, 0x100000a1, 8) | inferred |
| 1 | 0x6d4244 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x11, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x11, 4) | inferred |
| 2 | 0x6d4244 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x11, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x11, 4) | inferred |
| 3 | 0x6d4244 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11, 4) | inferred |
| 4 | 0x6d4244 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6d4248 | (ram, 0x330fe0, 8)() |  | (ram, 0x330fe0, 8) | inferred |
| 6 | 0x6d4248 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x13, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x13, 4) | inferred |
| 7 | 0x6d4248 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x13, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x13, 4) | inferred |
| 8 | 0x6d4248 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13, 4) | inferred |
| 9 | 0x6d4258 | (register, 0x5000, 4) = int_zext((ram, 0xcdc8c3, 1)) | (register, 0x5000, 4) | (ram, 0xcdc8c3, 1) | inferred |
| 10 | 0x6d4260 | (unique, 0x100000a9, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100000a9, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x6d4260 | (register, 0x5000, 4) = cast((unique, 0x100000a9, 4)) | (register, 0x5000, 4) | (unique, 0x100000a9, 4) | inferred |
| 12 | 0x6d4264 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x6d4264 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x23, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x23, 4) | inferred |
| 14 | 0x6d4264 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x23, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x23, 4) | inferred |
| 15 | 0x6d4264 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x23, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x23, 4) | inferred |
| 16 | 0x6d4264 | (unique, 0x10000071, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d4264 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x6ac, 8) | inferred |
| 18 | 0x6d4268 | (ram, 0x328d90, 8)((const, 0x0, 1)) |  | (ram, 0x328d90, 8), (const, 0x0, 1) | inferred |
| 19 | 0x6d4268 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x25, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x25, 4) | inferred |
| 20 | 0x6d4268 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x25, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x25, 4) | inferred |
| 21 | 0x6d4268 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25, 4) | inferred |
| 22 | 0x6d4274 | (ram, 0x324570, 8)((const, 0x88, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x88, 2), (const, 0x3f800000, 4) | inferred |
| 23 | 0x6d4274 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2d, 4) | inferred |
| 24 | 0x6d4274 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x2d, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x2d, 4) | inferred |
| 25 | 0x6d4274 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d, 4) | inferred |
| 26 | 0x6d427c | (ram, 0x31c670, 8)((const, 0x168, 4)) |  | (ram, 0x31c670, 8), (const, 0x168, 4) | inferred |
| 27 | 0x6d427c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x30, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x30, 4) | inferred |
| 28 | 0x6d427c | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x30, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x30, 4) | inferred |
| 29 | 0x6d427c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x30, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x30, 4) | inferred |
| 30 | 0x6d4290 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 31 | 0x6d429c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 32 | 0x6d429c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3e, 4) | inferred |
| 33 | 0x6d429c | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x3e, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x3e, 4) | inferred |
| 34 | 0x6d429c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3e, 4) | inferred |
| 35 | 0x6d429c | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 36 | 0x6d429c | (unique, 0x10000089, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 37 | 0x6d429c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x180, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000089, 8), (const, 0x180, 8) | inferred |
| 38 | 0x6d42a0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 39 | 0x6d42a0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x40, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x40, 4) | inferred |
| 40 | 0x6d42a0 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x40, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x40, 4) | inferred |
| 41 | 0x6d42a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x40, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x40, 4) | inferred |
| 42 | 0x6d42a4 | (ram, 0x326750, 8)((register, 0x4000, 8)) |  | (ram, 0x326750, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6d42a4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x42, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x42, 4) | inferred |
| 44 | 0x6d42a4 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x42, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x42, 4) | inferred |
| 45 | 0x6d42a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x42, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x42, 4) | inferred |
| 46 | 0x6d42ac | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 47 | 0x6d42ac | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x45, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x45, 4) | inferred |
| 48 | 0x6d42ac | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x45, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x45, 4) | inferred |
| 49 | 0x6d42ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x45, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x45, 4) | inferred |
| 50 | 0x6d42b4 | (ram, 0x32c4a0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x6d42b4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x49, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x49, 4) | inferred |
| 52 | 0x6d42b4 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x49, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x49, 4) | inferred |
| 53 | 0x6d42b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x49, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x49, 4) | inferred |
| 54 | 0x6d42c8 | (ram, 0x328360, 8)((const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x328360, 8), (const, 0x1, 1), (const, 0x0, 1) | inferred |
| 55 | 0x6d42c8 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x6d42c8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x56, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x56, 4) | inferred |
| 57 | 0x6d42c8 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 58 | 0x6d42c8 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x56, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x56, 4) | inferred |
| 59 | 0x6d42c8 | (ram, 0xcdc8c3, 1) = copy((ram, 0xcdc8c3, 1)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1) | inferred |
| 60 | 0x6d42c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x56, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x56, 4) | inferred |
| 61 | 0x6d42c8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4238\n0x6d42c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4238 | 0x6d42c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4238\n0x6d42cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4238 | 0x6d42cb | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGenericGameStorage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330750, 8) |
| call_arg | callee: (ram, 0x330fe0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328d90, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x31c670, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x326750, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c4a0, 8) |
| call_arg | callee: (ram, 0x328360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoGameSpecificStuffBeforeSave["DoGameSpecificStuffBeforeSave"]
    DoGameSpecificStuffBeforeSave_caller["DoGameSpecificStuffBeforeSave"]
    DoGameSpecificStuffBeforeSave_caller --> DoGameSpecificStuffBeforeSave
    Shutdown_callee["Shutdown"]
    DoGameSpecificStuffBeforeSave -->|"call"| Shutdown_callee
    RemovePickupObjects_callee["RemovePickupObjects"]
    DoGameSpecificStuffBeforeSave -->|"call"| RemovePickupObjects_callee
    None_callee[""]
    DoGameSpecificStuffBeforeSave -->|"call"| None_callee
    EndGangWar_callee["EndGangWar"]
    DoGameSpecificStuffBeforeSave -->|"call"| EndGangWar_callee
    IncrementStat_callee["IncrementStat"]
    DoGameSpecificStuffBeforeSave -->|"call"| IncrementStat_callee
    PassTime_callee["PassTime"]
    DoGameSpecificStuffBeforeSave -->|"call"| PassTime_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoGameSpecificStuffBeforeSave -->|"call"| FindPlayerPed_callee
    ResetSprintEnergy_callee["ResetSprintEnergy"]
    DoGameSpecificStuffBeforeSave -->|"call"| ResetSprintEnergy_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoGameSpecificStuffBeforeSave -->|"call"| FindPlayerPed_callee
    SetWantedLevel_callee["SetWantedLevel"]
    DoGameSpecificStuffBeforeSave -->|"call"| SetWantedLevel_callee
    TidyUpMemory_callee["TidyUpMemory"]
    DoGameSpecificStuffBeforeSave -->|"call"| TidyUpMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameSpecificStuffBeforeSave` | `CGenericGameStorage` | `0x31a6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CRopes` | `0x330750` | `0x6d4244` | No | Yes | Shutdown |
| `RemovePickupObjects` | `CPickups` | `0x330fe0` | `0x6d4248` | No | Yes | RemovePickupObjects |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6d4260` | No | No |  |
| `EndGangWar` | `CGangWars` | `0x328d90` | `0x6d4268` | No | Yes | EndGangWar |
| `IncrementStat` | `CStats` | `0x324570` | `0x6d4274` | No | Yes | IncrementStat |
| `PassTime` | `CGameLogic` | `0x31c670` | `0x6d427c` | No | Yes | PassTime |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6d42a0` | No | Yes | FindPlayerPed |
| `ResetSprintEnergy` | `CPlayerPed` | `0x326750` | `0x6d42a4` | No | Yes | ResetSprintEnergy |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6d42ac` | No | Yes | FindPlayerPed |
| `SetWantedLevel` | `CPlayerPed` | `0x32c4a0` | `0x6d42b4` | No | Yes | SetWantedLevel |
| `TidyUpMemory` | `CGame` | `0x328360` | `0x6d42c8` | No | Yes | TidyUpMemory |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e410` | — | — | DATA | No | Yes |
| `0x31a6cc` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87e7e0` | — | — | INDIRECTION | No | Yes |
| `0x8e9828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | WRITE | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

