# Function: `RegisterKill`

> **Qualified Name:** `CEventHandler::RegisterKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a298` |
| **Signature** | `void RegisterKill(CPed * pPed, CEntity * pInflictor, eWeaponType eWeaponUsed, bool bHeadShot)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x55a298` .. `0x55a3a3` |

## Function Metadata

**Comment:**

EventHandler.cpp:3925
DWARF DIE: 7ee6a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a298
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void RegisterKill(CPed * pPed, CEntity * pInflictor, eWeaponType eWeaponUsed, bool bHeadShot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RegisterKillByPlayer @ 0x31ed90 | CDarkel
 * CALLEE: RegisterKillByPlayer @ 0x32c340 | CPedGroups
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: RegisterKillNotByPlayer @ 0x3307e0 | CDarkel
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: ulong | ulong
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:3925
   DWARF DIE: 7ee6a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEventHandler::RegisterKill
               (CPed *pPed,CEntity *pInflictor,eWeaponType eWeaponUsed,bool bHeadShot)

{
  CEntityInfo CVar1;
  bool bVar2;
  CVehicle *pCVar3;
  ulong uVar4;
  float fVar5;
  
  if (pPed == (CPed *)0x0) {
    return;
  }
  if (pInflictor != (CEntity *)0x0) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    CVar1 = pInflictor->m_info;
    if (((byte)CVar1 & 7) == 3) {
      bVar2 = CPed::IsPlayer((CPed *)pInflictor);
      if ((pPed != (CPed *)pInflictor) && (bVar2)) {
        uVar4 = (ulong)CWorld::PlayerInFocus;
        fVar5 = CWorld::Players[uVar4].CurrentChaseValue;
        CWorld::Players[uVar4].HavocCaused = CWorld::Players[uVar4].HavocCaused + 10;
        CWorld::Players[uVar4].CurrentChaseValue = fVar5 + 5.0;
        CDarkel::RegisterKillByPlayer
                  (pPed,eWeaponUsed,bHeadShot,
                   *(Int32 *)&pInflictor[0x13].super_CPlaceable._vptr_CPlaceable);
        CPedGroups::RegisterKillByPlayer();
        return;
      }
      CVar1 = pInflictor->m_info;
    }
    if ((((byte)CVar1 & 7) == 2) &&
       (pCVar3 = FindPlayerVehicle(-1,false), pCVar3 == (CVehicle *)pInflictor)) {
      CStats::IncrementStat(0x79,1.0);
      return;
    }
  }
  CDarkel::RegisterKillNotByPlayer(pPed,eWeaponUsed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a2b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x55a2b8` | **CBRANCH** | `` | `(ram, 0x55a340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x55a2bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x55a2bc` | **CBRANCH** | `` | `(ram, 0x55a374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55a2c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x55a2c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55a2c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000011b, 1), (const, 0x7, 1)` | Bitwise AND |
| 7 | `0x55a2c4` | **CAST** | `(unique, 0x1000011b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x55a2c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 9 | `0x55a2cc` | **CBRANCH** | `` | `(ram, 0x55a354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55a2d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 11 | `0x55a2d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x55a2d4` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x55a2d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000124, 8)` | Integer inequality comparison (!=) |
| 14 | `0x55a2d8` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x55a2dc` | **CBRANCH** | `` | `(ram, 0x55a350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x55a2e0` | **CBRANCH** | `` | `(ram, 0x55a350, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55a2f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x55a310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x55a310` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55a310` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x55a310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55a314` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x55a314` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55a314` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x55a314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55a318` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer addition |
| 27 | `0x55a31c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 28 | `0x55a320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 29 | `0x55a320` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x55a320` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55a320` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x55a320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55a324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x55a324` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x55a324` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55a324` | **PTRADD** | `(unique, 0x10000103, 8)` | `(unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x55a324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55a328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 39 | `0x55a328` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x55a328` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55a328` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55a328` | **CAST** | `(unique, 0x10000135, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 43 | `0x55a32c` | **CALL** | `` | `(ram, 0x31ed90, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 44 | `0x55a32c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x55a33c` | **CALL** | `` | `(ram, 0x32c340, 8)` | Direct function call |
| 46 | `0x55a33c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x55a33c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x55a33c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 49 | `0x55a34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x55a34c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 51 | `0x55a350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x55a350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x55a354` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x55a354` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000012c, 1), (const, 0x7, 1)` | Bitwise AND |
| 55 | `0x55a354` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x55a354` | **CAST** | `(unique, 0x1000012c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 57 | `0x55a358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 58 | `0x55a35c` | **CBRANCH** | `` | `(ram, 0x55a374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x55a368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 60 | `0x55a368` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x55a36c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000012d, 8)` | Integer equality comparison (==) |
| 62 | `0x55a36c` | **CAST** | `(unique, 0x1000012d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x55a370` | **CBRANCH** | `` | `(ram, 0x55a38c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x55a374` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x55a388` | **CALL** | `` | `(ram, 0x3307e0, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 66 | `0x55a388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x55a388` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x55a388` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 69 | `0x55a3a0` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x79, 2), (const, 0x3f800000, 4)` | Direct function call |
| 70 | `0x55a3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x55a3a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x55a3a0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 29 | 193 | 164 |
| fVar5 | (register, 0x5000, 4) | ? | — | 93 | 105 | 12 |
| eWeaponUsed | (register, 0x4010, 4) | ? | — | 118 | 193 | 75 |
| uVar4 | (register, 0x4040, 8) | ? | — | 80 | 634 | 554 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 161 | 166 | 5 |
| pInflictor | (register, 0x4008, 8) | ? | — | 31 | 641 | 610 |
| bVar2 | (register, 0x4000, 1) | ? | — | 52 | 67 | 15 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 540 | 640 | 100 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 34 | 637 | 603 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 141 | 540 | 399 |
| bHeadShot | (register, 0x4018, 1) | ? | — | 118 | 118 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| eWeaponUsed | eWeaponType | 1 |
| pInflictor | CEntity * | 1 |
| bHeadShot | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar1 | (unique, 0x4a100, 1) | 0x55a354 | CAST@0x55a354 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a298 | — |
| block_1 | BlockNode | B1 | 0x55a340 | — |
| block_2 | BlockNode | B2 | 0x55a2bc | — |
| block_3 | BlockNode | B3 | 0x55a2c0 | — |
| block_4 | BlockNode | B4 | 0x55a2d0 | — |
| block_5 | BlockNode | B5 | 0x55a2e0 | — |
| block_6 | BlockNode | B6 | 0x55a350 | — |
| block_7 | BlockNode | B7 | 0x55a354 | — |
| block_8 | BlockNode | B8 | 0x55a360 | — |
| block_9 | BlockNode | B9 | 0x55a38c | — |
| block_10 | BlockNode | B10 | 0x55a374 | — |
| block_11 | BlockNode | B11 | 0x55a2e4 | — |
| stmt_0 | StmtNode | assignment | 0x55a2b8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x55a2b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x55a340, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x55a2bc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x55a2bc | 3 |
| expr_7 | ExprNode | None (ram, 0x55a374, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x55a2c0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55a2c0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55a2c4 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000011b, 1), (const, 0x7, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x55a2c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x55a2c8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x55a2cc | 9 |
| expr_19 | ExprNode | None (ram, 0x55a354, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x55a2d4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55a2d4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55a2d4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55a2d8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000124, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55a2d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x55a2dc | 15 |
| expr_31 | ExprNode | None (ram, 0x55a350, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x55a2e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x55a350, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55a2f8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_36 | StmtNode | load | 0x55a310 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55a310 | 19 |
| expr_39 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55a310 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000053, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x55a310 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0x17c, 8) | — | — |
| stmt_44 | StmtNode | load | 0x55a314 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55a314 | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55a314 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000073, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x55a314 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8), (const, 0x184, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55a318 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55a31c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x55a320 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55a320 | 29 |
| expr_59 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55a320 | 30 |
| expr_61 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55a320 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000063, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x55a320 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x17c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x55a324 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x55a324 | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x71, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55a324 | 35 |
| expr_71 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55a324 | 36 |
| expr_73 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000083, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x55a324 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0x184, 8) | — | — |
| stmt_76 | StmtNode | load | 0x55a328 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55a328 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55a328 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55a328 | 41 |
| expr_83 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55a328 | 42 |
| expr_85 | ExprNode | (unique, 0x10000135, 8) (unique, 0x10000113, 8) | — | — |
| stmt_86 | StmtNode | call | 0x55a32c | 43 |
| expr_87 | ExprNode | None (ram, 0x31ed90, 8), (register, 0x4000, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_88 | StmtNode | assignment | 0x55a32c | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x76, 4) | — | — |
| stmt_90 | StmtNode | call | 0x55a33c | 45 |
| expr_91 | ExprNode | None (ram, 0x32c340, 8) | — | — |
| stmt_92 | StmtNode | return | 0x55a33c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55a33c | 47 |
| expr_95 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55a33c | 48 |
| expr_97 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_98 | StmtNode | return | 0x55a34c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55a34c | 50 |
| expr_101 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_102 | StmtNode | load | 0x55a350 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55a350 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55a354 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x55a354 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000012c, 1), (const, 0x7, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x55a354 | 55 |
| expr_111 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x55a354 | 56 |
| expr_113 | ExprNode | (unique, 0x1000012c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x55a358 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x55a35c | 58 |
| expr_117 | ExprNode | None (ram, 0x55a374, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x55a368 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_120 | StmtNode | assignment | 0x55a368 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55a36c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000012d, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55a36c | 62 |
| expr_125 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x55a370 | 63 |
| expr_127 | ExprNode | None (ram, 0x55a38c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x55a374 | 64 |
| expr_129 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_130 | StmtNode | call | 0x55a388 | 65 |
| expr_131 | ExprNode | None (ram, 0x3307e0, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_132 | StmtNode | return | 0x55a388 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55a388 | 67 |
| expr_135 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55a388 | 68 |
| expr_137 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_138 | StmtNode | call | 0x55a3a0 | 69 |
| expr_139 | ExprNode | None (ram, 0x324570, 8), (const, 0x79, 2), (const, 0x3f800000, 4) | — | — |
| stmt_140 | StmtNode | return | 0x55a3a0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55a3a0 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x55a3a0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a2b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x55a2b8 | if ((unique, 0x31600, 1)) goto (ram, 0x55a340, 1) |  | (ram, 0x55a340, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x55a2bc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55a2bc | if ((unique, 0x31600, 1)) goto (ram, 0x55a374, 1) |  | (ram, 0x55a374, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x55a2c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x55a2c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 6 | 0x55a2c4 | (unique, 0x24300, 1) = int_and((unique, 0x1000011b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000011b, 1), (const, 0x7, 1) | inferred |
| 7 | 0x55a2c4 | (unique, 0x1000011b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011b, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x55a2c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 9 | 0x55a2cc | if ((register, 0x108, 1)) goto (ram, 0x55a354, 1) |  | (ram, 0x55a354, 1), (register, 0x108, 1) | inferred |
| 10 | 0x55a2d4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x1000011c, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x1000011c, 8) | inferred |
| 11 | 0x55a2d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x34, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x34, 4) | inferred |
| 12 | 0x55a2d4 | (unique, 0x1000011c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011c, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x55a2d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000124, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000124, 8) | inferred |
| 14 | 0x55a2d8 | (unique, 0x10000124, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x55a2dc | if ((register, 0x108, 1)) goto (ram, 0x55a350, 1) |  | (ram, 0x55a350, 1), (register, 0x108, 1) | inferred |
| 16 | 0x55a2e0 | if ((register, 0x4000, 1)) goto (ram, 0x55a350, 1) |  | (ram, 0x55a350, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x55a2f8 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 18 | 0x55a310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x55a310 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 20 | 0x55a310 | (unique, 0x100000d3, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 21 | 0x55a310 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0x17c, 8) | inferred |
| 22 | 0x55a314 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x55a314 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 24 | 0x55a314 | (unique, 0x100000e3, 8) = ptradd((unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 25 | 0x55a314 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8), (const, 0x184, 8) | inferred |
| 26 | 0x55a318 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | exact |
| 27 | 0x55a31c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 28 | 0x55a320 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 29 | 0x55a320 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6f, 4) | inferred |
| 30 | 0x55a320 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 31 | 0x55a320 | (unique, 0x100000f3, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 32 | 0x55a320 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x17c, 8) | inferred |
| 33 | 0x55a324 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 34 | 0x55a324 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x71, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x71, 4) | inferred |
| 35 | 0x55a324 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 36 | 0x55a324 | (unique, 0x10000103, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 37 | 0x55a324 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0x184, 8) | inferred |
| 38 | 0x55a328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 39 | 0x55a328 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 40 | 0x55a328 | (unique, 0x100000c3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x55a328 | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 42 | 0x55a328 | (unique, 0x10000135, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x10000135, 8) | (unique, 0x10000113, 8) | inferred |
| 43 | 0x55a32c | (ram, 0x31ed90, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 1), (unique, 0x48f00, 4)) |  | (ram, 0x31ed90, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 44 | 0x55a32c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x76, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x76, 4) | inferred |
| 45 | 0x55a33c | (ram, 0x32c340, 8)() |  | (ram, 0x32c340, 8) | inferred |
| 46 | 0x55a33c | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x55a33c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8a, 4) | inferred |
| 48 | 0x55a33c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 49 | 0x55a34c | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x55a34c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 51 | 0x55a350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x55a350 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 53 | 0x55a354 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 54 | 0x55a354 | (unique, 0x24300, 1) = int_and((unique, 0x1000012c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000012c, 1), (const, 0x7, 1) | inferred |
| 55 | 0x55a354 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 56 | 0x55a354 | (unique, 0x1000012c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000012c, 1) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x55a358 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 58 | 0x55a35c | if ((register, 0x108, 1)) goto (ram, 0x55a374, 1) |  | (ram, 0x55a374, 1), (register, 0x108, 1) | inferred |
| 59 | 0x55a368 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 60 | 0x55a368 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa1, 4) | inferred |
| 61 | 0x55a36c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x1000012d, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000012d, 8) | inferred |
| 62 | 0x55a36c | (unique, 0x1000012d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012d, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x55a370 | if ((register, 0x108, 1)) goto (ram, 0x55a38c, 1) |  | (ram, 0x55a38c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x55a374 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 65 | 0x55a388 | (ram, 0x3307e0, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x3307e0, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 66 | 0x55a388 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x55a388 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc1, 4) | inferred |
| 68 | 0x55a388 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 69 | 0x55a3a0 | (ram, 0x324570, 8)((const, 0x79, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x79, 2), (const, 0x3f800000, 4) | inferred |
| 70 | 0x55a3a0 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x55a3a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdc, 4) | inferred |
| 72 | 0x55a3a0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x55a298\n0x55a2b8"]
    BB1["Block 1\n0x55a340\n0x55a34c"]
    BB2["Block 2\n0x55a2bc\n0x55a2bc"]
    BB3["Block 3\n0x55a2c0\n0x55a2cc"]
    BB4["Block 4\n0x55a2d0\n0x55a2dc"]
    BB5["Block 5\n0x55a2e0\n0x55a2e0"]
    BB6["Block 6\n0x55a350\n0x55a350"]
    BB7["Block 7\n0x55a354\n0x55a35c"]
    BB8["Block 8\n0x55a360\n0x55a370"]
    BB9["Block 9\n0x55a38c\n0x55a3a0"]
    BB10["Block 10\n0x55a374\n0x55a388"]
    BB11["Block 11\n0x55a2e4\n0x55a33c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a298 | 0x55a2b8 | 0 | 2 |
| 1 | 0x55a340 | 0x55a34c | 1 | 0 |
| 2 | 0x55a2bc | 0x55a2bc | 1 | 2 |
| 3 | 0x55a2c0 | 0x55a2cc | 1 | 2 |
| 4 | 0x55a2d0 | 0x55a2dc | 1 | 2 |
| 5 | 0x55a2e0 | 0x55a2e0 | 1 | 2 |
| 6 | 0x55a350 | 0x55a350 | 2 | 1 |
| 7 | 0x55a354 | 0x55a35c | 2 | 2 |
| 8 | 0x55a360 | 0x55a370 | 1 | 2 |
| 9 | 0x55a38c | 0x55a3a0 | 1 | 0 |
| 10 | 0x55a374 | 0x55a388 | 3 | 0 |
| 11 | 0x55a2e4 | 0x55a33c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x55a298\n0x55a2bb"]
    BB1["Block 1\n0x55a2bc\n0x55a2bf"]
    BB2["Block 2\n0x55a2c0\n0x55a2cf"]
    BB3["Block 3\n0x55a2d0\n0x55a2df"]
    BB4["Block 4\n0x55a2e0\n0x55a2e3"]
    BB5["Block 5\n0x55a2e4\n0x55a33f"]
    BB6["Block 6\n0x55a340\n0x55a34f"]
    BB7["Block 7\n0x55a350\n0x55a353"]
    BB8["Block 8\n0x55a354\n0x55a35f"]
    BB9["Block 9\n0x55a360\n0x55a373"]
    BB10["Block 10\n0x55a374\n0x55a38b"]
    BB11["Block 11\n0x55a38c\n0x55a3a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a298 | 0x55a2bb | 9 |
| 1 | 0x55a2bc | 0x55a2bf | 1 |
| 2 | 0x55a2c0 | 0x55a2cf | 4 |
| 3 | 0x55a2d0 | 0x55a2df | 4 |
| 4 | 0x55a2e0 | 0x55a2e3 | 1 |
| 5 | 0x55a2e4 | 0x55a33f | 23 |
| 6 | 0x55a340 | 0x55a34f | 4 |
| 7 | 0x55a350 | 0x55a353 | 1 |
| 8 | 0x55a354 | 0x55a35f | 3 |
| 9 | 0x55a360 | 0x55a373 | 5 |
| 10 | 0x55a374 | 0x55a38b | 6 |
| 11 | 0x55a38c | 0x55a3a3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 5 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | eWeaponUsed | eWeaponType |
| parameter | pInflictor | CEntity * |
| parameter | bHeadShot | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ed90, 8) |
| call_arg | callee: (ram, 0x32c340, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3307e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324570, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterKill["RegisterKill"]
    RegisterKill_caller["RegisterKill"]
    RegisterKill_caller --> RegisterKill
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> RegisterKill
    IsPlayer_callee["IsPlayer"]
    RegisterKill -->|"call"| IsPlayer_callee
    RegisterKillByPlayer_callee["RegisterKillByPlayer"]
    RegisterKill -->|"call"| RegisterKillByPlayer_callee
    RegisterKillByPlayer_callee["RegisterKillByPlayer"]
    RegisterKill -->|"call"| RegisterKillByPlayer_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RegisterKill -->|"call"| FindPlayerVehicle_callee
    RegisterKillNotByPlayer_callee["RegisterKillNotByPlayer"]
    RegisterKill -->|"call"| RegisterKillNotByPlayer_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKill -->|"call"| IncrementStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterKill` | `CEventHandler` | `0x320770` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x55a2d4` | No | Yes | IsPlayer |
| `RegisterKillByPlayer` | `CDarkel` | `0x31ed90` | `0x55a32c` | No | Yes | RegisterKillByPlayer |
| `RegisterKillByPlayer` | `CPedGroups` | `0x32c340` | `0x55a33c` | No | Yes | RegisterKillByPlayer |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x55a368` | No | Yes | FindPlayerVehicle |
| `RegisterKillNotByPlayer` | `CDarkel` | `0x3307e0` | `0x55a388` | No | Yes | RegisterKillNotByPlayer |
| `IncrementStat` | `CStats` | `0x324570` | `0x55a3a0` | No | Yes | IncrementStat |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941468` | — | — | DATA | No | Yes |
| `0x32077c` | CEventHandler::RegisterKill | CEventHandler | COMPUTED_CALL | Yes | Yes |
| `0x875390` | — | — | INDIRECTION | No | Yes |
| `0x8c2de8` | — | — | DATA | No | Yes |
| `0x554ac4` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::RegisterKill | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

