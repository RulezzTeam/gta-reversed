# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexArrestPed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759768` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexArrestPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexArrestPed` |
| **Class** | `CTaskComplexArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x759768` .. `0x759883` |

## Function Metadata

**Comment:**

TaskPolice.cpp:512
DWARF DIE: 104d3ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexArrestPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x759768
 * Qualified namespace: CTaskComplexArrestPed
 * Class / struct (namespace): CTaskComplexArrestPed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexArrestPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: DoWeHaveWeaponAvailable @ 0x32bbb0 | CPed
 * CALLEE: CreateSubTask @ 0x75949c | CTaskComplexArrestPed
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: IsOnItsSide @ 0x32dba0 | CVehicle
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: CTaskComplexArrestPed * | CTaskComplexArrestPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:512
   DWARF DIE: 104d3ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexArrestPed * this, CPed * pPed)
    */

CTask * __thiscall CTaskComplexArrestPed::CreateFirstSubTask(CTaskComplexArrestPed *this,CPed *pPed)

{
  bool bVar1;
  Bool8 BVar2;
  CVehicle *this_00;
  CTask *pCVar3;
  eWeaponType weaponType;
  int iSubTaskType;
  CPed *pCVar4;
  
  pCVar4 = this->m_pTargetPed;
  if (pCVar4 == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  this->m_bNewTarget = false;
  if (((pCVar4->m_nPedFlags).field_0x1 & 1) == 0) {
    iSubTaskType = 1000;
  }
  else {
    this_00 = pCVar4->m_pMyVehicle;
    if ((this_00->m_baseVehicleType == 9) || (this_00->m_vehicleType == 2)) {
      iSubTaskType = 0x2bf;
    }
    else if (this_00->m_vehicleType == 5) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      bVar1 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
      if (bVar1) {
        bVar1 = CPed::DoWeHaveWeaponAvailable(pPed,WEAPONTYPE_SHOTGUN);
        if (bVar1) {
          weaponType = WEAPONTYPE_SHOTGUN;
        }
        else {
          bVar1 = CPed::DoWeHaveWeaponAvailable(pPed,WEAPONTYPE_PISTOL);
          if (!bVar1) {
            CPed::GiveWeapon(pPed,WEAPONTYPE_PISTOL,10,false);
          }
          weaponType = WEAPONTYPE_PISTOL;
        }
        CPed::SetCurrentWeapon(pPed,weaponType);
      }
      iSubTaskType = 0x3eb;
    }
    else {
      BVar2 = CVehicle::IsUpsideDown(this_00);
      iSubTaskType = 0x3eb;
      if (BVar2 == '\0') {
        BVar2 = CVehicle::IsOnItsSide(this->m_pTargetPed->m_pMyVehicle);
        iSubTaskType = 0x2d2;
        if (BVar2 != '\0') {
          iSubTaskType = 0x3eb;
        }
      }
    }
  }
  pCVar3 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75977c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75977c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x759784` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x759784` | **CBRANCH** | `` | `(ram, 0x75979c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x759788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x759788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75978c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x75978c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75978c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000072, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x759790` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x759790` | **CBRANCH** | `` | `(ram, 0x7597b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x759790` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x759794` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 13 | `0x759798` | **BRANCH** | `` | `(ram, 0x759804, 1)` | Unconditional jump to target address |
| 14 | `0x7597a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x7597ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x7597b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7597b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7597b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7597b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7597b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 21 | `0x7597bc` | **CBRANCH** | `` | `(ram, 0x759800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7597c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7597c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7597c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 25 | `0x7597c8` | **CBRANCH** | `` | `(ram, 0x759800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7597cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 27 | `0x7597d0` | **CBRANCH** | `` | `(ram, 0x759820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7597d4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7597d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x7597d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7597dc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7597dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7597e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x7597e4` | **CBRANCH** | `` | `(ram, 0x75987c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7597f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x19, 4)` | Direct function call |
| 36 | `0x7597f4` | **CBRANCH** | `` | `(ram, 0x75984c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7597f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 38 | `0x7597fc` | **BRANCH** | `` | `(ram, 0x759874, 1)` | Unconditional jump to target address |
| 39 | `0x759800` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |
| 40 | `0x759804` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x75981c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75949c, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (re...` | Direct function call |
| 42 | `0x75981c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x759820` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x759828` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 45 | `0x75982c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x75982c` | **CBRANCH** | `` | `(ram, 0x759804, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x759830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x759830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x759834` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x759834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x759838` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dba0, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x75983c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x759844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x759844` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 55 | `0x759844` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2d2, 4)` | Direct copy/assignment of a value |
| 56 | `0x759854` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x16, 4)` | Direct function call |
| 57 | `0x759858` | **CBRANCH** | `` | `(ram, 0x759870, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 58 | `0x759858` | **BOOL_NEGATE** | `(unique, 0x10000061, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 59 | `0x75986c` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 60 | `0x759870` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 61 | `0x759874` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x759878` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 63 | `0x75987c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 64 | `0x759880` | **BRANCH** | `` | `(ram, 0x759804, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 24 | 592 | 568 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 594 | 531 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 185 | 511 | 326 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 471 | 511 | 40 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 60 | 511 | 451 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 511 | 517 | 6 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 511 | 516 | 5 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 511 | 515 | 4 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 511 | 513 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 60 | 598 | 538 |
| weaponType | (register, 0x4008, 4) | ? | — | 142 | 521 | 379 |
| weaponType | (register, 0x4008, 4) | ? | — | 519 | 521 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 520 | 521 | 1 |
| BVar2 | (register, 0x4000, 1) | ? | — | 163 | 167 | 4 |
| BVar2 | (register, 0x4000, 1) | ? | — | 174 | 177 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 123 | 128 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 132 | 137 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 148 | 587 | 439 |
| this | (register, 0x4000, 8) | ? | — | 60 | 600 | 540 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexArrestPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this | CTaskComplexArrestPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x40a8, 4) | 0x759804 | CALL@0x75981c |
| weaponType | (register, 0x4008, 4) | 0x759874 | CALL@0x759878 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 51

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x759768 | — |
| block_1 | BlockNode | B1 | 0x759788 | — |
| block_2 | BlockNode | B2 | 0x7597b0 | — |
| block_3 | BlockNode | B3 | 0x7597c0 | — |
| block_4 | BlockNode | B4 | 0x759800 | — |
| block_5 | BlockNode | B5 | 0x7597cc | — |
| block_6 | BlockNode | B6 | 0x759820 | — |
| block_7 | BlockNode | B7 | 0x759830 | — |
| block_8 | BlockNode | B8 | 0x759844 | — |
| block_9 | BlockNode | B9 | 0x7597d4 | — |
| block_10 | BlockNode | B10 | 0x7597e8 | — |
| block_11 | BlockNode | B11 | 0x75984c | — |
| block_12 | BlockNode | B12 | 0x75985c | — |
| block_13 | BlockNode | B13 | 0x759870 | — |
| block_14 | BlockNode | B14 | 0x7597f8 | — |
| block_15 | BlockNode | B15 | 0x759874 | — |
| block_16 | BlockNode | B16 | 0x75987c | — |
| block_17 | BlockNode | B17 | 0x759794 | — |
| block_18 | BlockNode | B18 | 0x759804 | — |
| block_19 | BlockNode | B19 | 0x75979c | — |
| stmt_0 | StmtNode | load | 0x75977c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75977c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x759784 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x759784 | 3 |
| expr_7 | ExprNode | None (ram, 0x75979c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | store | 0x759788 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x759788 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x75978c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75978c | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75978c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000072, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x759790 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x759790 | 10 |
| expr_21 | ExprNode | None (ram, 0x7597b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x759790 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x759794 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (const, 0x3e8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x759798 | 13 |
| expr_27 | ExprNode | None (ram, 0x759804, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7597a4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7597ac | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7597b0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7597b0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7597b4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7597b4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7597b8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7597bc | 21 |
| expr_43 | ExprNode | None (ram, 0x759800, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7597c0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7597c0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7597c4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7597c8 | 25 |
| expr_51 | ExprNode | None (ram, 0x759800, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7597cc | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7597d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x759820, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7597d4 | 28 |
| expr_57 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7597d4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7597d4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7597dc | 31 |
| expr_63 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7597dc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_66 | StmtNode | call | 0x7597e0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7597e4 | 34 |
| expr_69 | ExprNode | None (ram, 0x75987c, 1), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7597f0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x19... | — | — |
| stmt_72 | StmtNode | branch | 0x7597f4 | 36 |
| expr_73 | ExprNode | None (ram, 0x75984c, 1), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7597f8 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 4) (const, 0x19, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7597fc | 38 |
| expr_77 | ExprNode | None (ram, 0x759874, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x759800 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 4) (const, 0x2bf, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x759804 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_82 | StmtNode | call | 0x75981c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x75949c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_84 | StmtNode | return | 0x75981c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | call | 0x759820 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x32d260, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x759828 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 4) (const, 0x3eb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x75982c | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x75982c | 46 |
| expr_93 | ExprNode | None (ram, 0x759804, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | load | 0x759830 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x759830 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | load | 0x759834 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x759834 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_102 | StmtNode | call | 0x759838 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x32dba0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75983c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x759844 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x759844 | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (const, 0x3eb, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x759844 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (const, 0x2d2, 4) | — | — |
| stmt_112 | StmtNode | call | 0x759854 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x16... | — | — |
| stmt_114 | StmtNode | branch | 0x759858 | 57 |
| expr_115 | ExprNode | None (ram, 0x759870, 1), (unique, 0x10000061, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x759858 | 58 |
| expr_117 | ExprNode | (unique, 0x10000061, 1) (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | call | 0x75986c | 59 |
| expr_119 | ExprNode | None (ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const, 0xa... | — | — |
| stmt_120 | StmtNode | assignment | 0x759870 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 4) (const, 0x16, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x759874 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_124 | StmtNode | call | 0x759878 | 62 |
| expr_125 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x75987c | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 4) (const, 0x3eb, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x759880 | 64 |
| expr_129 | ExprNode | None (ram, 0x759804, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75977c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75977c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x759784 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x759784 | if ((unique, 0x31600, 1)) goto (ram, 0x75979c, 1) |  | (ram, 0x75979c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x759788 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x759788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x75978c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x75978c | (unique, 0x10000072, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 8 | 0x75978c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000072, 8), (const, 0x1, 8) | inferred |
| 9 | 0x759790 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 10 | 0x759790 | if ((unique, 0x30c00, 1)) goto (ram, 0x7597b0, 1) |  | (ram, 0x7597b0, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x759790 | (unique, 0x1000005c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x759794 | (register, 0x40a8, 4) = copy((const, 0x3e8, 4)) | (register, 0x40a8, 4) | (const, 0x3e8, 4) | inferred |
| 13 | 0x759798 | branch((ram, 0x759804, 1)) |  | (ram, 0x759804, 1) | inferred |
| 14 | 0x7597a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x7597ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x7597b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7597b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 18 | 0x7597b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7597b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 20 | 0x7597b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 21 | 0x7597bc | if ((register, 0x108, 1)) goto (ram, 0x759800, 1) |  | (ram, 0x759800, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7597c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7597c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 24 | 0x7597c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 25 | 0x7597c8 | if ((register, 0x108, 1)) goto (ram, 0x759800, 1) |  | (ram, 0x759800, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7597cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 27 | 0x7597d0 | if ((register, 0x108, 1)) goto (ram, 0x759820, 1) |  | (ram, 0x759820, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7597d4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7597d4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 30 | 0x7597d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 31 | 0x7597dc | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 32 | 0x7597dc | (unique, 0x23700, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 33 | 0x7597e0 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x7597e4 | if ((register, 0x4000, 1)) goto (ram, 0x75987c, 1) |  | (ram, 0x75987c, 1), (register, 0x4000, 1) | inferred |
| 35 | 0x7597f0 | (register, 0x4000, 1) = (ram, 0x32bbb0, 8)((register, 0x4008, 8), (const, 0x19, 4)) | (register, 0x4000, 1) | (ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x19, 4) | inferred |
| 36 | 0x7597f4 | if ((register, 0x4000, 1)) goto (ram, 0x75984c, 1) |  | (ram, 0x75984c, 1), (register, 0x4000, 1) | inferred |
| 37 | 0x7597f8 | (register, 0x4008, 4) = copy((const, 0x19, 4)) | (register, 0x4008, 4) | (const, 0x19, 4) | inferred |
| 38 | 0x7597fc | branch((ram, 0x759874, 1)) |  | (ram, 0x759874, 1) | inferred |
| 39 | 0x759800 | (register, 0x40a8, 4) = copy((const, 0x2bf, 4)) | (register, 0x40a8, 4) | (const, 0x2bf, 4) | inferred |
| 40 | 0x759804 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 41 | 0x75981c | (register, 0x4000, 8) = (ram, 0x75949c, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x75949c, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 42 | 0x75981c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x759820 | (register, 0x4000, 1) = (ram, 0x32d260, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d260, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x759828 | (register, 0x40a8, 4) = copy((const, 0x3eb, 4)) | (register, 0x40a8, 4) | (const, 0x3eb, 4) | inferred |
| 45 | 0x75982c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 46 | 0x75982c | if ((unique, 0x31300, 1)) goto (ram, 0x759804, 1) |  | (ram, 0x759804, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x759830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x759830 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x759834 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x759834 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 51 | 0x759838 | (register, 0x4000, 1) = (ram, 0x32dba0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32dba0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x75983c | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 53 | 0x759844 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x759844 | (unique, 0x3b200, 4) = copy((const, 0x3eb, 4)) | (unique, 0x3b200, 4) | (const, 0x3eb, 4) | inferred |
| 55 | 0x759844 | (register, 0x4040, 4) = copy((const, 0x2d2, 4)) | (register, 0x4040, 4) | (const, 0x2d2, 4) | inferred |
| 56 | 0x759854 | (register, 0x4000, 1) = (ram, 0x32bbb0, 8)((register, 0x4008, 8), (const, 0x16, 4)) | (register, 0x4000, 1) | (ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x16, 4) | inferred |
| 57 | 0x759858 | if ((unique, 0x10000061, 1)) goto (ram, 0x759870, 1) |  | (ram, 0x759870, 1), (unique, 0x10000061, 1) | inferred |
| 58 | 0x759858 | (unique, 0x10000061, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000061, 1) | (register, 0x4000, 1) | inferred |
| 59 | 0x75986c | (ram, 0x324800, 8)((register, 0x4008, 8), (const, 0x16, 4), (const, 0xa, 4), (const, 0x0, 1)) |  | (ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const... | inferred |
| 60 | 0x759870 | (register, 0x4008, 4) = copy((const, 0x16, 4)) | (register, 0x4008, 4) | (const, 0x16, 4) | inferred |
| 61 | 0x759874 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 62 | 0x759878 | (ram, 0x320d90, 8)((register, 0x4008, 8), (register, 0x4008, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 63 | 0x75987c | (register, 0x40a8, 4) = copy((const, 0x3eb, 4)) | (register, 0x40a8, 4) | (const, 0x3eb, 4) | inferred |
| 64 | 0x759880 | branch((ram, 0x759804, 1)) |  | (ram, 0x759804, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x759768\n0x759784"]
    BB1["Block 1\n0x759788\n0x759790"]
    BB2["Block 2\n0x7597b0\n0x7597bc"]
    BB3["Block 3\n0x7597c0\n0x7597c8"]
    BB4["Block 4\n0x759800\n0x759800"]
    BB5["Block 5\n0x7597cc\n0x7597d0"]
    BB6["Block 6\n0x759820\n0x75982c"]
    BB7["Block 7\n0x759830\n0x759844"]
    BB8["Block 8\n0x759844\n0x759844"]
    BB9["Block 9\n0x7597d4\n0x7597e4"]
    BB10["Block 10\n0x7597e8\n0x7597f4"]
    BB11["Block 11\n0x75984c\n0x759858"]
    BB12["Block 12\n0x75985c\n0x75986c"]
    BB13["Block 13\n0x759870\n0x759870"]
    BB14["Block 14\n0x7597f8\n0x7597fc"]
    BB15["Block 15\n0x759874\n0x759878"]
    BB16["Block 16\n0x75987c\n0x759880"]
    BB17["Block 17\n0x759794\n0x759798"]
    BB18["Block 18\n0x759804\n0x75981c"]
    BB19["Block 19\n0x75979c\n0x7597ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB18
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759768 | 0x759784 | 0 | 2 |
| 1 | 0x759788 | 0x759790 | 1 | 2 |
| 2 | 0x7597b0 | 0x7597bc | 1 | 2 |
| 3 | 0x7597c0 | 0x7597c8 | 1 | 2 |
| 4 | 0x759800 | 0x759800 | 2 | 1 |
| 5 | 0x7597cc | 0x7597d0 | 1 | 2 |
| 6 | 0x759820 | 0x75982c | 1 | 2 |
| 7 | 0x759830 | 0x759844 | 1 | 2 |
| 8 | 0x759844 | 0x759844 | 1 | 1 |
| 9 | 0x7597d4 | 0x7597e4 | 1 | 2 |
| 10 | 0x7597e8 | 0x7597f4 | 1 | 2 |
| 11 | 0x75984c | 0x759858 | 1 | 2 |
| 12 | 0x75985c | 0x75986c | 1 | 1 |
| 13 | 0x759870 | 0x759870 | 2 | 1 |
| 14 | 0x7597f8 | 0x7597fc | 1 | 1 |
| 15 | 0x759874 | 0x759878 | 2 | 1 |
| 16 | 0x75987c | 0x759880 | 2 | 1 |
| 17 | 0x759794 | 0x759798 | 1 | 1 |
| 18 | 0x759804 | 0x75981c | 6 | 0 |
| 19 | 0x75979c | 0x7597ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x759768\n0x759787"]
    BB1["Block 1\n0x759788\n0x759793"]
    BB2["Block 2\n0x759794\n0x75979b"]
    BB3["Block 3\n0x75979c\n0x7597af"]
    BB4["Block 4\n0x7597b0\n0x7597bf"]
    BB5["Block 5\n0x7597c0\n0x7597cb"]
    BB6["Block 6\n0x7597cc\n0x7597d3"]
    BB7["Block 7\n0x7597d4\n0x7597e7"]
    BB8["Block 8\n0x7597e8\n0x7597f7"]
    BB9["Block 9\n0x7597f8\n0x7597ff"]
    BB10["Block 10\n0x759800\n0x759803"]
    BB11["Block 11\n0x759804\n0x75981f"]
    BB12["Block 12\n0x759820\n0x75982f"]
    BB13["Block 13\n0x759830\n0x75984b"]
    BB14["Block 14\n0x75984c\n0x75985b"]
    BB15["Block 15\n0x75985c\n0x75986f"]
    BB16["Block 16\n0x759870\n0x759873"]
    BB17["Block 17\n0x759874\n0x75987b"]
    BB18["Block 18\n0x75987c\n0x759883"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB11
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x759768 | 0x759787 | 8 |
| 1 | 0x759788 | 0x759793 | 3 |
| 2 | 0x759794 | 0x75979b | 2 |
| 3 | 0x75979c | 0x7597af | 5 |
| 4 | 0x7597b0 | 0x7597bf | 4 |
| 5 | 0x7597c0 | 0x7597cb | 3 |
| 6 | 0x7597cc | 0x7597d3 | 2 |
| 7 | 0x7597d4 | 0x7597e7 | 5 |
| 8 | 0x7597e8 | 0x7597f7 | 4 |
| 9 | 0x7597f8 | 0x7597ff | 2 |
| 10 | 0x759800 | 0x759803 | 1 |
| 11 | 0x759804 | 0x75981f | 7 |
| 12 | 0x759820 | 0x75982f | 4 |
| 13 | 0x759830 | 0x75984b | 7 |
| 14 | 0x75984c | 0x75985b | 4 |
| 15 | 0x75985c | 0x75986f | 5 |
| 16 | 0x759870 | 0x759873 | 1 |
| 17 | 0x759874 | 0x75987b | 2 |
| 18 | 0x75987c | 0x759883 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 10 | 15 |
| 9 | 16 |
| 1 | 17 |
| 1 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexArrestPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32bbb0, 8) |
| call_arg | callee: (ram, 0x75949c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32d260, 8) |
| call_arg | callee: (ram, 0x32dba0, 8) |
| call_arg | callee: (ram, 0x32bbb0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsTypeMelee_callee["IsTypeMelee"]
    CreateFirstSubTask -->|"call"| IsTypeMelee_callee
    DoWeHaveWeaponAvailable_callee["DoWeHaveWeaponAvailable"]
    CreateFirstSubTask -->|"call"| DoWeHaveWeaponAvailable_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    IsUpsideDown_callee["IsUpsideDown"]
    CreateFirstSubTask -->|"call"| IsUpsideDown_callee
    IsOnItsSide_callee["IsOnItsSide"]
    CreateFirstSubTask -->|"call"| IsOnItsSide_callee
    DoWeHaveWeaponAvailable_callee["DoWeHaveWeaponAvailable"]
    CreateFirstSubTask -->|"call"| DoWeHaveWeaponAvailable_callee
    GiveWeapon_callee["GiveWeapon"]
    CreateFirstSubTask -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateFirstSubTask -->|"call"| SetCurrentWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x7597e0` | No | Yes | IsTypeMelee |
| `DoWeHaveWeaponAvailable` | `CPed` | `0x32bbb0` | `0x7597f0` | No | Yes | DoWeHaveWeaponAvailable |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` | `0x75981c` | No | No |  |
| `IsUpsideDown` | `CVehicle` | `0x32d260` | `0x759820` | No | Yes | IsUpsideDown |
| `IsOnItsSide` | `CVehicle` | `0x32dba0` | `0x759838` | No | Yes | IsOnItsSide |
| `DoWeHaveWeaponAvailable` | `CPed` | `0x32bbb0` | `0x759854` | No | Yes | DoWeHaveWeaponAvailable |
| `GiveWeapon` | `CPed` | `0x324800` | `0x75986c` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x759878` | No | Yes | SetCurrentWeapon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d28` | — | — | INDIRECTION | No | Yes |
| `0x8ff668` | — | — | DATA | No | Yes |
| `0x93ae40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexArrestPed::CreateFirstSubTask | CTaskComplexArrestPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexArrestPed`

```mermaid
classDiagram
    class CTaskComplexArrestPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexArrestPed()
        CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93add8`
