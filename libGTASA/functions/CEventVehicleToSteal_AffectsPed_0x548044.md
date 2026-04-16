# Function: `AffectsPed`

> **Qualified Name:** `CEventVehicleToSteal::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548044` |
| **Signature** | `bool AffectsPed(CEventVehicleToSteal * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventVehicleToSteal` |
| **Class** | `CEventVehicleToSteal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x548044` .. `0x548123` |

## Function Metadata

**Comment:**

Events.cpp:4753
DWARF DIE: 7b8ccf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventVehicleToSteal * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548044
 * Qualified namespace: CEventVehicleToSteal
 * Class / struct (namespace): CEventVehicleToSteal
 * Signature: bool AffectsPed(CEventVehicleToSteal * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindTaskByType @ 0x31b9d0 | CTaskManager
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEventVehicleToSteal * | CEventVehicleToSteal
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4753
   DWARF DIE: 7b8ccf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventVehicleToSteal * this, CPed * pPed) */

bool __thiscall CEventVehicleToSteal::AffectsPed(CEventVehicleToSteal *this,CPed *pPed)

{
  bool bVar1;
  Bool8 BVar2;
  CPlayerPed *pCVar3;
  CTask *pCVar4;
  CPad *pCVar5;
  CVehicle *pCVar6;
  
                    /* Unresolved local var: CTaskComplexEnterCarAsDriver * pTask@[???]
                       Unresolved local var: CVehicle * pNextVehicle@[???] */
  bVar1 = CPed::IsAlive(pPed);
  if ((bVar1) && (this->m_pVehicle != (CVehicle *)0x0)) {
    pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskPrimaryByType(CPedIntelligence * this, int
                       iType) */
    pCVar4 = CTaskManager::FindTaskByType
                       (&((pCVar3->super_CPed).m_pPedIntelligence)->m_taskManager,3,0x2bd);
    if ((pCVar4 == (CTask *)0x0) || (pCVar4[1].m_pParent == (CTask *)0x0)) {
      pCVar6 = this->m_pVehicle;
      pCVar3 = FindPlayerPed(-1);
      if (pCVar6 == (pCVar3->super_CPed).m_pMyVehicle) {
        BVar2 = CTheScripts::IsPlayerOnAMission();
        if (BVar2 != '\0') {
          return false;
        }
        pCVar5 = CPad::GetPad(0);
        if (((byte)pCVar5->DisablePlayerControls >> 5 & 1) != 0) {
          return false;
        }
      }
      if (pPed->m_nPedType == 6) {
        return this->m_pVehicle == pPed->m_pMyVehicle;
      }
      if (pPed->m_nPedType == 0x14) {
        return pPed->m_pMyVehicle != this->m_pVehicle;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548060` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x548064` | **CBRANCH** | `` | `(ram, 0x5480e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x548068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x548068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54806c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x54806c` | **CBRANCH** | `` | `(ram, 0x5480e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x548074` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x548078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x548078` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x548078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x548084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x548088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 12 | `0x54808c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x54808c` | **CBRANCH** | `` | `(ram, 0x548098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x548090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x548090` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x548090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x548094` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x548094` | **CBRANCH** | `` | `(ram, 0x5480e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x548098` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x548098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5480a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x5480a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5480a4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5480a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5480a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 26 | `0x5480ac` | **CBRANCH** | `` | `(ram, 0x5480d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5480b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5480b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5480b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 30 | `0x5480b8` | **CBRANCH** | `` | `(ram, 0x5480f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5480bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 32 | `0x5480c0` | **CBRANCH** | `` | `(ram, 0x5480e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5480c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5480c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5480c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x5480c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5480cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 38 | `0x5480d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 39 | `0x5480e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x5480e0` | **CBRANCH** | `` | `(ram, 0x54810c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5480f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x5480f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x5480f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x5480f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x5480f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 46 | `0x5480f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x5480f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 48 | `0x5480f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x5480f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x5480f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x5480f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x5480f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5480fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5480fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x548100` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 56 | `0x548110` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 57 | `0x548114` | **LOAD** | `(unique, 0x100000e5, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x548114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x548114` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000e5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x54811c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x54811c` | **CBRANCH** | `` | `(ram, 0x5480e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x54811c` | **INT_RIGHT** | `(unique, 0x10000056, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x54811c` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x10000056, 1), (const, 0x1, 1)` | Bitwise AND |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 61 | 71 | 10 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 162 | 475 | 313 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 53 | 465 | 412 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 38 | 462 | 424 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 64 | 468 | 404 |
| BVar2 | (register, 0x4000, 1) | ? | — | 154 | 157 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 474 | 448 |
| this | (register, 0x4000, 8) | ? | — | 461 | 473 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventVehicleToSteal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548044 | — |
| block_1 | BlockNode | B1 | 0x548068 | — |
| block_2 | BlockNode | B2 | 0x548070 | — |
| block_3 | BlockNode | B3 | 0x548090 | — |
| block_4 | BlockNode | B4 | 0x548098 | — |
| block_5 | BlockNode | B5 | 0x5480d8 | — |
| block_6 | BlockNode | B6 | 0x5480e4 | — |
| block_7 | BlockNode | B7 | 0x54810c | — |
| block_8 | BlockNode | B8 | 0x5480e8 | — |
| block_9 | BlockNode | B9 | 0x5480b0 | — |
| block_10 | BlockNode | B10 | 0x5480e8 | — |
| block_11 | BlockNode | B11 | 0x5480bc | — |
| block_12 | BlockNode | B12 | 0x5480c4 | — |
| block_13 | BlockNode | B13 | 0x5480e4 | — |
| stmt_0 | StmtNode | call | 0x548060 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x548064 | 1 |
| expr_3 | ExprNode | None (ram, 0x5480e4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x548068 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x548068 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54806c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x54806c | 5 |
| expr_11 | ExprNode | None (ram, 0x5480e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x548074 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | load | 0x548078 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x548078 | 8 |
| expr_17 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x548078 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x548084 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x548088 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x54808c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x54808c | 13 |
| expr_27 | ExprNode | None (ram, 0x548098, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x548090 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x548090 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x548090 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x548094 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x548094 | 18 |
| expr_37 | ExprNode | None (ram, 0x5480e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x548098 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x548098 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5480a0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | load | 0x5480a4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5480a4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5480a4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x708, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5480a8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5480ac | 26 |
| expr_53 | ExprNode | None (ram, 0x5480d8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5480b0 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5480b0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5480b4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5480b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5480f8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5480bc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5480c0 | 32 |
| expr_65 | ExprNode | None (ram, 0x5480e4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5480c4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5480c4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5480c8 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5480c8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5480cc | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5480d8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5480e0 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x5480e0 | 40 |
| expr_81 | ExprNode | None (ram, 0x54810c, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | return | 0x5480f4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5480f4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5480f4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | return | 0x5480f4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5480f4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | return | 0x5480f4 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5480f4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | return | 0x5480f4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5480f4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | return | 0x5480f4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | load | 0x5480f8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5480f8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5480fc | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5480fc | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x548100 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | call | 0x548110 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | load | 0x548114 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e5, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x548114 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x548114 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000e5, 2), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x54811c | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x54811c | 61 |
| expr_123 | ExprNode | None (ram, 0x5480e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x54811c | 62 |
| expr_125 | ExprNode | (unique, 0x10000056, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x54811c | 63 |
| expr_127 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000056, 1), (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548060 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x548064 | if ((register, 0x4000, 1)) goto (ram, 0x5480e4, 1) |  | (ram, 0x5480e4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x548068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x548068 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x54806c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54806c | if ((unique, 0x31600, 1)) goto (ram, 0x5480e4, 1) |  | (ram, 0x5480e4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x548074 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x548078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x548078 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x548078 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x538, 8) | inferred |
| 10 | 0x548084 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x548088 | (register, 0x4000, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 12 | 0x54808c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54808c | if ((unique, 0x31600, 1)) goto (ram, 0x548098, 1) |  | (ram, 0x548098, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x548090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x548090 | (unique, 0x1000007d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x548090 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 17 | 0x548094 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x548094 | if ((unique, 0x31400, 1)) goto (ram, 0x5480e4, 1) |  | (ram, 0x5480e4, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x548098 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x548098 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x5480a0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x5480a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5480a4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5480a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x708, 8) | inferred |
| 25 | 0x5480a8 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x5480ac | if ((register, 0x108, 1)) goto (ram, 0x5480d8, 1) |  | (ram, 0x5480d8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5480b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5480b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 29 | 0x5480b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 30 | 0x5480b8 | if ((register, 0x108, 1)) goto (ram, 0x5480f8, 1) |  | (ram, 0x5480f8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5480bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 32 | 0x5480c0 | if ((register, 0x108, 1)) goto (ram, 0x5480e4, 1) |  | (ram, 0x5480e4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5480c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5480c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 35 | 0x5480c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x5480c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x5480cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 38 | 0x5480d8 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 39 | 0x5480e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 40 | 0x5480e0 | if ((unique, 0x31500, 1)) goto (ram, 0x54810c, 1) |  | (ram, 0x54810c, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x5480f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x5480f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x5480f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x5480f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x5480f4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 46 | 0x5480f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x5480f4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 48 | 0x5480f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x5480f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x5480f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x5480f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x5480f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x5480fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5480fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 55 | 0x548100 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 56 | 0x548110 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 57 | 0x548114 | (unique, 0x100000e5, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000e5, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x548114 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 59 | 0x548114 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000e5, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000e5, 2), (const, 0x0, 4) | inferred |
| 60 | 0x54811c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000057, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 61 | 0x54811c | if ((unique, 0x30c00, 1)) goto (ram, 0x5480e8, 1) |  | (ram, 0x5480e8, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x54811c | (unique, 0x10000056, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000056, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 63 | 0x54811c | (unique, 0x10000057, 1) = int_and((unique, 0x10000056, 1), (const, 0x1, 1)) | (unique, 0x10000057, 1) | (unique, 0x10000056, 1), (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x548044\n0x548064"]
    BB1["Block 1\n0x548068\n0x54806c"]
    BB2["Block 2\n0x548070\n0x54808c"]
    BB3["Block 3\n0x548090\n0x548094"]
    BB4["Block 4\n0x548098\n0x5480ac"]
    BB5["Block 5\n0x5480d8\n0x5480e0"]
    BB6["Block 6\n0x5480e4\n0x5480f4"]
    BB7["Block 7\n0x54810c\n0x54811c"]
    BB8["Block 8\n0x5480e8\n0x5480f4"]
    BB9["Block 9\n0x5480b0\n0x5480b8"]
    BB10["Block 10\n0x5480e8\n0x548108"]
    BB11["Block 11\n0x5480bc\n0x5480c0"]
    BB12["Block 12\n0x5480c4\n0x5480f4"]
    BB13["Block 13\n0x5480e4\n0x5480f4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548044 | 0x548064 | 0 | 2 |
| 1 | 0x548068 | 0x54806c | 1 | 2 |
| 2 | 0x548070 | 0x54808c | 1 | 2 |
| 3 | 0x548090 | 0x548094 | 1 | 2 |
| 4 | 0x548098 | 0x5480ac | 2 | 2 |
| 5 | 0x5480d8 | 0x5480e0 | 1 | 2 |
| 6 | 0x5480e4 | 0x5480f4 | 1 | 0 |
| 7 | 0x54810c | 0x54811c | 1 | 2 |
| 8 | 0x5480e8 | 0x5480f4 | 1 | 0 |
| 9 | 0x5480b0 | 0x5480b8 | 2 | 2 |
| 10 | 0x5480e8 | 0x548108 | 1 | 0 |
| 11 | 0x5480bc | 0x5480c0 | 1 | 2 |
| 12 | 0x5480c4 | 0x5480f4 | 1 | 0 |
| 13 | 0x5480e4 | 0x5480f4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x548044\n0x548067"]
    BB1["Block 1\n0x548068\n0x54806f"]
    BB2["Block 2\n0x548070\n0x54808f"]
    BB3["Block 3\n0x548090\n0x548097"]
    BB4["Block 4\n0x548098\n0x5480af"]
    BB5["Block 5\n0x5480b0\n0x5480bb"]
    BB6["Block 6\n0x5480bc\n0x5480c3"]
    BB7["Block 7\n0x5480c4\n0x5480d7"]
    BB8["Block 8\n0x5480d8\n0x5480e3"]
    BB9["Block 9\n0x5480e4\n0x5480e7"]
    BB10["Block 10\n0x5480e8\n0x5480f7"]
    BB11["Block 11\n0x5480f8\n0x54810b"]
    BB12["Block 12\n0x54810c\n0x54811f"]
    BB13["Block 13\n0x548120\n0x548123"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB10
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548044 | 0x548067 | 9 |
| 1 | 0x548068 | 0x54806f | 2 |
| 2 | 0x548070 | 0x54808f | 8 |
| 3 | 0x548090 | 0x548097 | 2 |
| 4 | 0x548098 | 0x5480af | 6 |
| 5 | 0x5480b0 | 0x5480bb | 3 |
| 6 | 0x5480bc | 0x5480c3 | 2 |
| 7 | 0x5480c4 | 0x5480d7 | 5 |
| 8 | 0x5480d8 | 0x5480e3 | 3 |
| 9 | 0x5480e4 | 0x5480e7 | 1 |
| 10 | 0x5480e8 | 0x5480f7 | 4 |
| 11 | 0x5480f8 | 0x54810b | 5 |
| 12 | 0x54810c | 0x54811f | 5 |
| 13 | 0x548120 | 0x548123 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 9 |
| 4 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventVehicleToSteal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31b9d0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPed -->|"call"| FindPlayerPed_callee
    FindTaskByType_callee["FindTaskByType"]
    AffectsPed -->|"call"| FindTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPed -->|"call"| FindPlayerPed_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    AffectsPed -->|"call"| IsPlayerOnAMission_callee
    GetPad_callee["GetPad"]
    AffectsPed -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x548060` | No | Yes | IsAlive |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x548074` | No | Yes | FindPlayerPed |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x548088` | No | Yes | FindTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5480a0` | No | Yes | FindPlayerPed |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x5480d8` | No | Yes | IsPlayerOnAMission |
| `GetPad` | `CPad` | `0x32fa20` | `0x548110` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874568` | — | — | INDIRECTION | No | Yes |
| `0x8bfb38` | — | — | DATA | No | Yes |
| `0x92db10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventVehicleToSteal::AffectsPed | CEventVehicleToSteal | WRITE | Yes | Yes |

## Class Context: `CEventVehicleToSteal`

```mermaid
classDiagram
    class CEventVehicleToSteal {
        CEvent super_CEvent
        CVehicle * m_pVehicle
        CEventVehicleToSteal()
        ~CEventVehicleToSteal()
        CEventVehicleToSteal()
        virtual ~CEventVehicleToSteal()
        virtual ~CEventVehicleToSteal()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dad0`
