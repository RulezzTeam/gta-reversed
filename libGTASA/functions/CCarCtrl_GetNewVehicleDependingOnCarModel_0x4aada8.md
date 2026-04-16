# Function: `GetNewVehicleDependingOnCarModel`

> **Qualified Name:** `CCarCtrl::GetNewVehicleDependingOnCarModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aada8` |
| **Signature** | `CVehicle * GetNewVehicleDependingOnCarModel(Int32 CarModel, UInt8 CreatedBy)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x4aada8` .. `0x4aaf27` |

## Function Metadata

**Comment:**

carctrl.cpp:231
DWARF DIE: 4e6298
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aada8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: CVehicle * GetNewVehicleDependingOnCarModel(Int32 CarModel, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CMonsterTruck @ 0x3313a0 | CMonsterTruck
 * CALLEE: CQuadBike @ 0x329100 | CQuadBike
 * CALLEE: CHeli @ 0x31c800 | CHeli
 * CALLEE: CPlane @ 0x31b6e0 | CPlane
 * CALLEE: CBoat @ 0x329570 | CBoat
 * CALLEE: CTrain @ 0x31a050 | CTrain
 * CALLEE: CAutomobile @ 0x31cdc0 | CAutomobile
 * CALLEE: CBike @ 0x330b80 | CBike
 * CALLEE: CBmx @ 0x32f510 | CBmx
 * CALLEE: CTrailer @ 0x322230 | CTrailer
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: undefined4 | undefined4
 * TYPE: CPlane * | CPlane
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:231
   DWARF DIE: 4e6298
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVehicle * CCarCtrl::GetNewVehicleDependingOnCarModel(Int32 CarModel,UInt8 CreatedBy)

{
  undefined4 uVar1;
  CPlane *this;
  CBaseModelInfo *pCVar2;
  
                    /* Unresolved local var: CVehicle * pNewVehicle@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar2 = CModelInfo::ms_modelInfoPtrs[CarModel];
  uVar1._0_2_ = pCVar2[1].m_txdIndex;
  uVar1._2_1_ = pCVar2[1].m_alpha;
  uVar1._3_1_ = pCVar2[1].m_num2dEffects;
  switch(uVar1) {
  case 1:
    this = CVehicle::operator_new(0xbe0);
    CMonsterTruck::CMonsterTruck((CMonsterTruck *)this,CarModel,CreatedBy);
    break;
  case 2:
    this = CVehicle::operator_new(0xc00);
    CQuadBike::CQuadBike((CQuadBike *)this,CarModel,CreatedBy);
    break;
  case 3:
    this = CVehicle::operator_new(0xc60);
    CHeli::CHeli((CHeli *)this,CarModel,CreatedBy);
    break;
  case 4:
    this = CVehicle::operator_new(0xc68);
    CPlane::CPlane(this,CarModel,CreatedBy);
    break;
  case 5:
    this = CVehicle::operator_new(0x9e0);
    CBoat::CBoat((CBoat *)this,CarModel,CreatedBy);
    break;
  case 6:
    this = CVehicle::operator_new(0x8b8);
    CTrain::CTrain((CTrain *)this,CarModel,CreatedBy);
    break;
  default:
    this = CVehicle::operator_new(0xbc8);
    CAutomobile::CAutomobile(&this->super_CAutomobile,CarModel,CreatedBy,'\x01');
    break;
  case 9:
    this = CVehicle::operator_new(0xa18);
    CBike::CBike((CBike *)this,CarModel,CreatedBy);
    goto LAB_004aaeec;
  case 10:
    this = CVehicle::operator_new(0xa40);
    CBmx::CBmx((CBmx *)this,CarModel,CreatedBy);
LAB_004aaeec:
    *(byte *)(this->super_CAutomobile).m_aCarNodes =
         *(byte *)(this->super_CAutomobile).m_aCarNodes | 0x10;
    break;
  case 0xb:
    this = CVehicle::operator_new(0xc38);
    CTrailer::CTrailer((CTrailer *)this,CarModel,CreatedBy);
  }
  return (CVehicle *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aadc8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4aadc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4aadc8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4aadc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4aadcc` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4aadcc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4aadcc` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4aadcc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4aadcc` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4aadcc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4aadcc` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 11 | `0x4aadcc` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 12 | `0x4aadcc` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 13 | `0x4aadcc` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 14 | `0x4aadcc` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 15 | `0x4aadec` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 16 | `0x4aadf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbe0, 8)` | Direct function call |
| 17 | `0x4aae04` | **CALL** | `` | `(ram, 0x3313a0, 8), (unique, 0x1000018c, 8), (register, 0x4000, 4), (...` | Direct function call |
| 18 | `0x4aae04` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x4aae08` | **BRANCH** | `` | `(ram, 0x4aaf14, 1)` | Unconditional jump to target address |
| 20 | `0x4aae10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc00, 8)` | Direct function call |
| 21 | `0x4aae20` | **CALL** | `` | `(ram, 0x329100, 8), (unique, 0x10000184, 8), (register, 0x4000, 4), (...` | Direct function call |
| 22 | `0x4aae20` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x4aae24` | **BRANCH** | `` | `(ram, 0x4aaf14, 1)` | Unconditional jump to target address |
| 24 | `0x4aae2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc60, 8)` | Direct function call |
| 25 | `0x4aae3c` | **CALL** | `` | `(ram, 0x31c800, 8), (unique, 0x1000017c, 8), (register, 0x4000, 4), (...` | Direct function call |
| 26 | `0x4aae3c` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x4aae40` | **BRANCH** | `` | `(ram, 0x4aaf14, 1)` | Unconditional jump to target address |
| 28 | `0x4aae48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc68, 8)` | Direct function call |
| 29 | `0x4aae58` | **CALL** | `` | `(ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 30 | `0x4aae5c` | **BRANCH** | `` | `(ram, 0x4aaf14, 1)` | Unconditional jump to target address |
| 31 | `0x4aae64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0x9e0, 8)` | Direct function call |
| 32 | `0x4aae74` | **CALL** | `` | `(ram, 0x329570, 8), (unique, 0x10000174, 8), (register, 0x4000, 4), (...` | Direct function call |
| 33 | `0x4aae74` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x4aae78` | **BRANCH** | `` | `(ram, 0x4aaf14, 1)` | Unconditional jump to target address |
| 35 | `0x4aae80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0x8b8, 8)` | Direct function call |
| 36 | `0x4aae90` | **CALL** | `` | `(ram, 0x31a050, 8), (unique, 0x1000016c, 8), (register, 0x4000, 4), (...` | Direct function call |
| 37 | `0x4aae90` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x4aae94` | **BRANCH** | `` | `(ram, 0x4aaf14, 1)` | Unconditional jump to target address |
| 39 | `0x4aae9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbc8, 8)` | Direct function call |
| 40 | `0x4aaeb0` | **CALL** | `` | `(ram, 0x31cdc0, 8), (unique, 0x10000164, 8), (register, 0x4000, 4), (...` | Direct function call |
| 41 | `0x4aaeb0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4aaeb4` | **BRANCH** | `` | `(ram, 0x4aaf14, 1)` | Unconditional jump to target address |
| 43 | `0x4aaebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xa18, 8)` | Direct function call |
| 44 | `0x4aaecc` | **CALL** | `` | `(ram, 0x330b80, 8), (unique, 0x1000014c, 8), (register, 0x4000, 4), (...` | Direct function call |
| 45 | `0x4aaecc` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x4aaed0` | **BRANCH** | `` | `(ram, 0x4aaeec, 1)` | Unconditional jump to target address |
| 47 | `0x4aaed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xa40, 8)` | Direct function call |
| 48 | `0x4aaee8` | **CALL** | `` | `(ram, 0x32f510, 8), (unique, 0x10000144, 8), (register, 0x4000, 4), (...` | Direct function call |
| 49 | `0x4aaee8` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x4aaeec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 51 | `0x4aaeec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4aaeec` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4aaeec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4aaeec` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 55 | `0x4aaef0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 56 | `0x4aaef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 57 | `0x4aaef4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4aaef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4aaef4` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 60 | `0x4aaef8` | **BRANCH** | `` | `(ram, 0x4aaf14, 1)` | Unconditional jump to target address |
| 61 | `0x4aaf00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc38, 8)` | Direct function call |
| 62 | `0x4aaf10` | **CALL** | `` | `(ram, 0x322230, 8), (unique, 0x1000013c, 8), (register, 0x4000, 4), (...` | Direct function call |
| 63 | `0x4aaf10` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x4aaf14` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4aaf1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 66 | `0x4aaf24` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000194, 8)` | Return from current function |
| 67 | `0x4aaf24` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarModel | (register, 0x4000, 4) | ? | — | 27 | 189 | 162 |
| CreatedBy | (register, 0x4008, 1) | ? | — | 81 | 189 | 108 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 72 | 815 | 743 |
| this | (register, 0x4000, 8) | ? | — | 75 | 824 | 749 |
| this | (register, 0x4000, 8) | ? | — | 103 | 819 | 716 |
| this | (register, 0x4000, 8) | ? | — | 137 | 825 | 688 |
| this | (register, 0x4000, 8) | ? | — | 146 | 826 | 680 |
| this | (register, 0x4000, 8) | ? | — | 155 | 634 | 479 |
| this | (register, 0x4000, 8) | ? | — | 164 | 827 | 663 |
| this | (register, 0x4000, 8) | ? | — | 175 | 828 | 653 |
| this | (register, 0x4000, 8) | ? | — | 184 | 829 | 645 |
| this | (register, 0x4000, 8) | ? | — | 111 | 820 | 709 |
| this | (register, 0x4000, 8) | ? | — | 128 | 821 | 693 |
| this | (register, 0x40a8, 8) | ? | — | 95 | 634 | 539 |
| this | (register, 0x40a8, 8) | ? | — | 634 | 802 | 168 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 31 | 812 | 781 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarModel | typedef Int32 sdword | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x40a8, 8) | 0x4aaf14 | COPY@0x4aaf1c |
| this | (register, 0x40a8, 8) | 0x4aaeec | PTRSUB@0x4aaeec, PTRSUB@0x4aaef4, MULTIEQUAL@0x4aaf14 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 63

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aada8 | — |
| block_1 | BlockNode | B1 | 0x4aaefc | — |
| block_2 | BlockNode | B2 | 0x4aaed4 | — |
| block_3 | BlockNode | B3 | 0x4aaeb8 | — |
| block_4 | BlockNode | B4 | 0x4aaeec | — |
| block_5 | BlockNode | B5 | 0x4aae98 | — |
| block_6 | BlockNode | B6 | 0x4aae7c | — |
| block_7 | BlockNode | B7 | 0x4aae60 | — |
| block_8 | BlockNode | B8 | 0x4aae44 | — |
| block_9 | BlockNode | B9 | 0x4aae28 | — |
| block_10 | BlockNode | B10 | 0x4aae0c | — |
| block_11 | BlockNode | B11 | 0x4aadf0 | — |
| block_12 | BlockNode | B12 | 0x4aaf14 | — |
| stmt_0 | StmtNode | assignment | 0x4aadc8 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4aadc8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4aadc8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aadc8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x4aadcc | 4 |
| expr_9 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4aadcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4aadcc | 6 |
| expr_13 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4aadcc | 7 |
| expr_15 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x26, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4aadcc | 8 |
| expr_17 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4aadcc | 9 |
| expr_19 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x27, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4aadcc | 10 |
| expr_21 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4aadcc | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_24 | StmtNode | load | 0x4aadcc | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4aadcc | 13 |
| expr_27 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4aadcc | 14 |
| expr_29 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4aadec | 15 |
| expr_31 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4aadf4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xbe0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4aae04 | 17 |
| expr_35 | ExprNode | None (ram, 0x3313a0, 8), (unique, 0x1000018c, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_36 | StmtNode | assignment | 0x4aae04 | 18 |
| expr_37 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4aae08 | 19 |
| expr_39 | ExprNode | None (ram, 0x4aaf14, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4aae10 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc00, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4aae20 | 21 |
| expr_43 | ExprNode | None (ram, 0x329100, 8), (unique, 0x10000184, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_44 | StmtNode | assignment | 0x4aae20 | 22 |
| expr_45 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4aae24 | 23 |
| expr_47 | ExprNode | None (ram, 0x4aaf14, 1) | — | — |
| stmt_48 | StmtNode | call | 0x4aae2c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc60, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4aae3c | 25 |
| expr_51 | ExprNode | None (ram, 0x31c800, 8), (unique, 0x1000017c, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_52 | StmtNode | assignment | 0x4aae3c | 26 |
| expr_53 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4aae40 | 27 |
| expr_55 | ExprNode | None (ram, 0x4aaf14, 1) | — | — |
| stmt_56 | StmtNode | call | 0x4aae48 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc68, 8) | — | — |
| stmt_58 | StmtNode | call | 0x4aae58 | 29 |
| expr_59 | ExprNode | None (ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (regis... | — | — |
| stmt_60 | StmtNode | branch | 0x4aae5c | 30 |
| expr_61 | ExprNode | None (ram, 0x4aaf14, 1) | — | — |
| stmt_62 | StmtNode | call | 0x4aae64 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0x9e0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x4aae74 | 32 |
| expr_65 | ExprNode | None (ram, 0x329570, 8), (unique, 0x10000174, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_66 | StmtNode | assignment | 0x4aae74 | 33 |
| expr_67 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4aae78 | 34 |
| expr_69 | ExprNode | None (ram, 0x4aaf14, 1) | — | — |
| stmt_70 | StmtNode | call | 0x4aae80 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0x8b8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4aae90 | 36 |
| expr_73 | ExprNode | None (ram, 0x31a050, 8), (unique, 0x1000016c, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_74 | StmtNode | assignment | 0x4aae90 | 37 |
| expr_75 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4aae94 | 38 |
| expr_77 | ExprNode | None (ram, 0x4aaf14, 1) | — | — |
| stmt_78 | StmtNode | call | 0x4aae9c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xbc8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4aaeb0 | 40 |
| expr_81 | ExprNode | None (ram, 0x31cdc0, 8), (unique, 0x10000164, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_82 | StmtNode | assignment | 0x4aaeb0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4aaeb4 | 42 |
| expr_85 | ExprNode | None (ram, 0x4aaf14, 1) | — | — |
| stmt_86 | StmtNode | call | 0x4aaebc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xa18, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4aaecc | 44 |
| expr_89 | ExprNode | None (ram, 0x330b80, 8), (unique, 0x1000014c, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_90 | StmtNode | assignment | 0x4aaecc | 45 |
| expr_91 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4aaed0 | 46 |
| expr_93 | ExprNode | None (ram, 0x4aaeec, 1) | — | — |
| stmt_94 | StmtNode | call | 0x4aaed8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xa40, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4aaee8 | 48 |
| expr_97 | ExprNode | None (ram, 0x32f510, 8), (unique, 0x10000144, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_98 | StmtNode | assignment | 0x4aaee8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4aaeec | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4aaeec | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4aaeec | 52 |
| expr_105 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4aaeec | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x800, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4aaeec | 54 |
| expr_109 | ExprNode | (unique, 0x10000154, 8) (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4aaef0 | 55 |
| expr_111 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_112 | StmtNode | store | 0x4aaef4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x59b00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4aaef4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4aaef4 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x800, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4aaef4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x4aaef8 | 60 |
| expr_121 | ExprNode | None (ram, 0x4aaf14, 1) | — | — |
| stmt_122 | StmtNode | call | 0x4aaf00 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc38, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4aaf10 | 62 |
| expr_125 | ExprNode | None (ram, 0x322230, 8), (unique, 0x1000013c, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_126 | StmtNode | assignment | 0x4aaf10 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4aaf14 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x4aaf1c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | return | 0x4aaf24 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (unique, 0x10000194, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4aaf24 | 67 |
| expr_135 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aadc8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4aadc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4aadc8 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x4aadc8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bc, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4aadcc | (unique, 0x1000010c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 5 | 0x4aadcc | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x24, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x24, 8) | inferred |
| 6 | 0x4aadcc | (unique, 0x1000011c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 7 | 0x4aadcc | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x26, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x26, 8) | inferred |
| 8 | 0x4aadcc | (unique, 0x1000012c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000012c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 9 | 0x4aadcc | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x27, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x27, 8) | inferred |
| 10 | 0x4aadcc | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 11 | 0x4aadcc | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 12 | 0x4aadcc | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 13 | 0x4aadcc | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 14 | 0x4aadcc | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 15 | 0x4aadec | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 16 | 0x4aadf4 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbe0, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbe0, 8) | inferred |
| 17 | 0x4aae04 | (ram, 0x3313a0, 8)((unique, 0x1000018c, 8), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x3313a0, 8), (unique, 0x1000018c, 8), (register, 0x4000, 4),... | inferred |
| 18 | 0x4aae04 | (unique, 0x1000018c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x4aae08 | branch((ram, 0x4aaf14, 1)) |  | (ram, 0x4aaf14, 1) | inferred |
| 20 | 0x4aae10 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc00, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc00, 8) | inferred |
| 21 | 0x4aae20 | (ram, 0x329100, 8)((unique, 0x10000184, 8), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x329100, 8), (unique, 0x10000184, 8), (register, 0x4000, 4),... | inferred |
| 22 | 0x4aae20 | (unique, 0x10000184, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x4aae24 | branch((ram, 0x4aaf14, 1)) |  | (ram, 0x4aaf14, 1) | inferred |
| 24 | 0x4aae2c | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc60, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc60, 8) | inferred |
| 25 | 0x4aae3c | (ram, 0x31c800, 8)((unique, 0x1000017c, 8), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x31c800, 8), (unique, 0x1000017c, 8), (register, 0x4000, 4),... | inferred |
| 26 | 0x4aae3c | (unique, 0x1000017c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x4aae40 | branch((ram, 0x4aaf14, 1)) |  | (ram, 0x4aaf14, 1) | inferred |
| 28 | 0x4aae48 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc68, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc68, 8) | inferred |
| 29 | 0x4aae58 | (ram, 0x31b6e0, 8)((register, 0x4000, 8), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 30 | 0x4aae5c | branch((ram, 0x4aaf14, 1)) |  | (ram, 0x4aaf14, 1) | inferred |
| 31 | 0x4aae64 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0x9e0, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0x9e0, 8) | inferred |
| 32 | 0x4aae74 | (ram, 0x329570, 8)((unique, 0x10000174, 8), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x329570, 8), (unique, 0x10000174, 8), (register, 0x4000, 4),... | inferred |
| 33 | 0x4aae74 | (unique, 0x10000174, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x4aae78 | branch((ram, 0x4aaf14, 1)) |  | (ram, 0x4aaf14, 1) | inferred |
| 35 | 0x4aae80 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0x8b8, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0x8b8, 8) | inferred |
| 36 | 0x4aae90 | (ram, 0x31a050, 8)((unique, 0x1000016c, 8), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x31a050, 8), (unique, 0x1000016c, 8), (register, 0x4000, 4),... | inferred |
| 37 | 0x4aae90 | (unique, 0x1000016c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x4aae94 | branch((ram, 0x4aaf14, 1)) |  | (ram, 0x4aaf14, 1) | inferred |
| 39 | 0x4aae9c | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbc8, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbc8, 8) | inferred |
| 40 | 0x4aaeb0 | (ram, 0x31cdc0, 8)((unique, 0x10000164, 8), (register, 0x4000, 4), (register, 0x4008, 1), (const, 0x1, 1)) |  | (ram, 0x31cdc0, 8), (unique, 0x10000164, 8), (register, 0x4000, 4),... | inferred |
| 41 | 0x4aaeb0 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x4aaeb4 | branch((ram, 0x4aaf14, 1)) |  | (ram, 0x4aaf14, 1) | inferred |
| 43 | 0x4aaebc | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xa18, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xa18, 8) | inferred |
| 44 | 0x4aaecc | (ram, 0x330b80, 8)((unique, 0x1000014c, 8), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x330b80, 8), (unique, 0x1000014c, 8), (register, 0x4000, 4),... | inferred |
| 45 | 0x4aaecc | (unique, 0x1000014c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x4aaed0 | branch((ram, 0x4aaeec, 1)) |  | (ram, 0x4aaeec, 1) | inferred |
| 47 | 0x4aaed8 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xa40, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xa40, 8) | inferred |
| 48 | 0x4aaee8 | (ram, 0x32f510, 8)((unique, 0x10000144, 8), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x32f510, 8), (unique, 0x10000144, 8), (register, 0x4000, 4),... | inferred |
| 49 | 0x4aaee8 | (unique, 0x10000144, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x4aaeec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 51 | 0x4aaeec | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x4aaeec | (unique, 0x100000cc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4aaeec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x800, 8) | inferred |
| 54 | 0x4aaeec | (unique, 0x10000154, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000154, 8) | (unique, 0xbc00, 8) | inferred |
| 55 | 0x4aaef0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 56 | 0x4aaef4 | *((unique, 0x1000015c, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x59b00, 1) | exact |
| 57 | 0x4aaef4 | (unique, 0x100000dc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4aaef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x800, 8) | inferred |
| 59 | 0x4aaef4 | (unique, 0x1000015c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbc00, 8) | inferred |
| 60 | 0x4aaef8 | branch((ram, 0x4aaf14, 1)) |  | (ram, 0x4aaf14, 1) | inferred |
| 61 | 0x4aaf00 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc38, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc38, 8) | inferred |
| 62 | 0x4aaf10 | (ram, 0x322230, 8)((unique, 0x1000013c, 8), (register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x322230, 8), (unique, 0x1000013c, 8), (register, 0x4000, 4),... | inferred |
| 63 | 0x4aaf10 | (unique, 0x1000013c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x4aaf14 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)... | inferred |
| 65 | 0x4aaf1c | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 66 | 0x4aaf24 | return (unique, 0x10000194, 8) |  | (const, 0x0, 8), (unique, 0x10000194, 8) | inferred |
| 67 | 0x4aaf24 | (unique, 0x10000194, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4aada8\n0x4aadec"]
    BB1["Block 1\n0x4aaefc\n0x4aaf10"]
    BB2["Block 2\n0x4aaed4\n0x4aaee8"]
    BB3["Block 3\n0x4aaeb8\n0x4aaed0"]
    BB4["Block 4\n0x4aaeec\n0x4aaef8"]
    BB5["Block 5\n0x4aae98\n0x4aaeb4"]
    BB6["Block 6\n0x4aae7c\n0x4aae94"]
    BB7["Block 7\n0x4aae60\n0x4aae78"]
    BB8["Block 8\n0x4aae44\n0x4aae5c"]
    BB9["Block 9\n0x4aae28\n0x4aae40"]
    BB10["Block 10\n0x4aae0c\n0x4aae24"]
    BB11["Block 11\n0x4aadf0\n0x4aae08"]
    BB12["Block 12\n0x4aaf14\n0x4aaf24"]
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aada8 | 0x4aadec | 0 | 10 |
| 1 | 0x4aaefc | 0x4aaf10 | 1 | 1 |
| 2 | 0x4aaed4 | 0x4aaee8 | 1 | 1 |
| 3 | 0x4aaeb8 | 0x4aaed0 | 1 | 1 |
| 4 | 0x4aaeec | 0x4aaef8 | 2 | 1 |
| 5 | 0x4aae98 | 0x4aaeb4 | 1 | 1 |
| 6 | 0x4aae7c | 0x4aae94 | 1 | 1 |
| 7 | 0x4aae60 | 0x4aae78 | 1 | 1 |
| 8 | 0x4aae44 | 0x4aae5c | 1 | 1 |
| 9 | 0x4aae28 | 0x4aae40 | 1 | 1 |
| 10 | 0x4aae0c | 0x4aae24 | 1 | 1 |
| 11 | 0x4aadf0 | 0x4aae08 | 1 | 1 |
| 12 | 0x4aaf14 | 0x4aaf24 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4aada8\n0x4aaddb"]
    BB1["Block 1\n0x4aaddc\n0x4aadeb"]
    BB2["Block 2\n0x4aadec\n0x4aadef"]
    BB3["Block 3\n0x4aadf0\n0x4aae0b"]
    BB4["Block 4\n0x4aae0c\n0x4aae27"]
    BB5["Block 5\n0x4aae28\n0x4aae43"]
    BB6["Block 6\n0x4aae44\n0x4aae5f"]
    BB7["Block 7\n0x4aae60\n0x4aae7b"]
    BB8["Block 8\n0x4aae7c\n0x4aae97"]
    BB9["Block 9\n0x4aae98\n0x4aaeb7"]
    BB10["Block 10\n0x4aaeb8\n0x4aaed3"]
    BB11["Block 11\n0x4aaed4\n0x4aaeeb"]
    BB12["Block 12\n0x4aaeec\n0x4aaefb"]
    BB13["Block 13\n0x4aaefc\n0x4aaf13"]
    BB14["Block 14\n0x4aaf14\n0x4aaf27"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"UNCONDITIONAL JUMP"| BB14
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aada8 | 0x4aaddb | 13 |
| 1 | 0x4aaddc | 0x4aadeb | 4 |
| 2 | 0x4aadec | 0x4aadef | 1 |
| 3 | 0x4aadf0 | 0x4aae0b | 7 |
| 4 | 0x4aae0c | 0x4aae27 | 7 |
| 5 | 0x4aae28 | 0x4aae43 | 7 |
| 6 | 0x4aae44 | 0x4aae5f | 7 |
| 7 | 0x4aae60 | 0x4aae7b | 7 |
| 8 | 0x4aae7c | 0x4aae97 | 7 |
| 9 | 0x4aae98 | 0x4aaeb7 | 8 |
| 10 | 0x4aaeb8 | 0x4aaed3 | 7 |
| 11 | 0x4aaed4 | 0x4aaeeb | 6 |
| 12 | 0x4aaeec | 0x4aaefb | 4 |
| 13 | 0x4aaefc | 0x4aaf13 | 6 |
| 14 | 0x4aaf14 | 0x4aaf27 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 10 | 0..9 | 11, 10, 9, 8, 7, 6, 5, 3, 2, 1 | out_edges=10 |
| jump_table_candidate | 0 | 0x4aadec | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarModel | typedef Int32 sdword |
| parameter | CreatedBy | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x3313a0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x329100, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31c800, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31b6e0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x329570, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31a050, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31cdc0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x330b80, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x32f510, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x322230, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000194 |

## Call Graph

```mermaid
flowchart LR
    GetNewVehicleDependingOnCarModel["GetNewVehicleDependingOnCarModel"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> GetNewVehicleDependingOnCarModel
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> GetNewVehicleDependingOnCarModel
    CreateConvoy_caller["CreateConvoy"]
    CreateConvoy_caller --> GetNewVehicleDependingOnCarModel
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> GetNewVehicleDependingOnCarModel
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CMonsterTruck_callee["CMonsterTruck"]
    GetNewVehicleDependingOnCarModel -->|"call"| CMonsterTruck_callee
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CQuadBike_callee["CQuadBike"]
    GetNewVehicleDependingOnCarModel -->|"call"| CQuadBike_callee
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CHeli_callee["CHeli"]
    GetNewVehicleDependingOnCarModel -->|"call"| CHeli_callee
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CPlane_callee["CPlane"]
    GetNewVehicleDependingOnCarModel -->|"call"| CPlane_callee
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CBoat_callee["CBoat"]
    GetNewVehicleDependingOnCarModel -->|"call"| CBoat_callee
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CTrain_callee["CTrain"]
    GetNewVehicleDependingOnCarModel -->|"call"| CTrain_callee
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    GetNewVehicleDependingOnCarModel -->|"call"| CAutomobile_callee
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CBike_callee["CBike"]
    GetNewVehicleDependingOnCarModel -->|"call"| CBike_callee
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CBmx_callee["CBmx"]
    GetNewVehicleDependingOnCarModel -->|"call"| CBmx_callee
    operator_new_callee["operator_new"]
    GetNewVehicleDependingOnCarModel -->|"call"| operator_new_callee
    CTrailer_callee["CTrailer"]
    GetNewVehicleDependingOnCarModel -->|"call"| CTrailer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aadf4` | No | Yes | operator_new |
| `CMonsterTruck` | `CMonsterTruck` | `0x3313a0` | `0x4aae04` | No | Yes | CMonsterTruck |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aae10` | No | Yes | operator_new |
| `CQuadBike` | `CQuadBike` | `0x329100` | `0x4aae20` | No | Yes | CQuadBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aae2c` | No | Yes | operator_new |
| `CHeli` | `CHeli` | `0x31c800` | `0x4aae3c` | No | Yes | CHeli |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aae48` | No | Yes | operator_new |
| `CPlane` | `CPlane` | `0x31b6e0` | `0x4aae58` | No | Yes | CPlane |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aae64` | No | Yes | operator_new |
| `CBoat` | `CBoat` | `0x329570` | `0x4aae74` | No | Yes | CBoat |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aae80` | No | Yes | operator_new |
| `CTrain` | `CTrain` | `0x31a050` | `0x4aae90` | No | Yes | CTrain |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aae9c` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x4aaeb0` | No | Yes | CAutomobile |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aaebc` | No | Yes | operator_new |
| `CBike` | `CBike` | `0x330b80` | `0x4aaecc` | No | Yes | CBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aaed8` | No | Yes | operator_new |
| `CBmx` | `CBmx` | `0x32f510` | `0x4aaee8` | No | Yes | CBmx |
| `operator_new` | `CVehicle` | `0x329490` | `0x4aaf00` | No | Yes | operator_new |
| `CTrailer` | `CTrailer` | `0x322230` | `0x4aaf10` | No | Yes | CTrailer |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871260` | — | — | INDIRECTION | No | Yes |
| `0x8b22f0` | — | — | DATA | No | Yes |
| `0x4ac3e4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af044` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af544` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afb28` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

