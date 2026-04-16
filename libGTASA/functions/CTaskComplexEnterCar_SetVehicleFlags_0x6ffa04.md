# Function: `SetVehicleFlags`

> **Qualified Name:** `CTaskComplexEnterCar::SetVehicleFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffa04` |
| **Signature** | `void SetVehicleFlags(CTaskComplexEnterCar * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6ffa04` .. `0x6ffaa3` |

## Function Metadata

**Comment:**

TaskCar.cpp:3461
DWARF DIE: eff867
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetVehicleFlags(CTaskComplexEnterCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ffa04
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: void SetVehicleFlags(CTaskComplexEnterCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeDoorFlag @ 0x3288a0 | CCarEnterExit
 * CALLEE: SetGettingInFlags @ 0x31b260 | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3461
   DWARF DIE: eff867
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetVehicleFlags(CTaskComplexEnterCar * this, CPed * pPed) */

void __thiscall CTaskComplexEnterCar::SetVehicleFlags(CTaskComplexEnterCar *this,CPed *pPed)

{
  uint uVar1;
  uint uVar2;
  
                    /* Unresolved local var: uint32 nDoorGettingInFlag@[???] */
  uVar1 = CCarEnterExit::ComputeDoorFlag(this->m_pTargetVehicle,this->m_iTargetDoor,true);
  CVehicle::SetGettingInFlags(this->m_pTargetVehicle,(uint8)uVar1);
  this->m_nDoorFlagsSet = (uint8)uVar1;
  this->m_nNumGettingInSet = '\x01';
  this->m_pTargetVehicle->m_nNumGettingIn = this->m_pTargetVehicle->m_nNumGettingIn + '\x01';
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 nOppositeDoorFlag@[???] */
  if ((this->m_iTargetDoorOppositeToFlag != 0) &&
     (uVar2 = CCarEnterExit::ComputeDoorFlag
                        (this->m_pTargetVehicle,this->m_iTargetDoorOppositeToFlag,true),
     (uVar2 & 0xff) != uVar1)) {
    CVehicle::SetGettingInFlags(this->m_pTargetVehicle,(byte)uVar2);
    this->m_nDoorFlagsSet = (byte)uVar2 | this->m_nDoorFlagsSet;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ffa18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ffa18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ffa1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6ffa1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ffa28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 5 | `0x6ffa2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6ffa2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ffa3c` | **CALL** | `` | `(ram, 0x31b260, 8), (register, 0x4040, 8), (register, 0x4008, 1)` | Direct function call |
| 8 | `0x6ffa3c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x6ffa40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6ffa40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ffa44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 12 | `0x6ffa44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ffa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 14 | `0x6ffa48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ffa4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6ffa4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ffa50` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 18 | `0x6ffa54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 19 | `0x6ffa54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ffa58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6ffa58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ffa5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6ffa5c` | **CBRANCH** | `` | `(ram, 0x6ffa94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ffa60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6ffa60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ffa68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 27 | `0x6ffa70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 28 | `0x6ffa74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 29 | `0x6ffa78` | **CBRANCH** | `` | `(ram, 0x6ffa94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6ffa7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6ffa7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ffa84` | **CALL** | `` | `(ram, 0x31b260, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 33 | `0x6ffa84` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x6ffa88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x6ffa88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ffa8c` | **INT_OR** | `(unique, 0x74700, 1)` | `(register, 0x4008, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 37 | `0x6ffa90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 38 | `0x6ffa90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ffaa0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| uVar2 | (register, 0x4000, 4) | ? | — | 69 | 193 | 124 |
| uVar1 | (register, 0x4000, 4) | ? | — | 31 | 192 | 161 |
| this | (register, 0x4000, 8) | ? | — | 289 | 301 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEnterCar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ffa04 | — |
| block_1 | BlockNode | B1 | 0x6ffa60 | — |
| block_2 | BlockNode | B2 | 0x6ffa7c | — |
| block_3 | BlockNode | B3 | 0x6ffa94 | — |
| stmt_0 | StmtNode | load | 0x6ffa18 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ffa18 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ffa1c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ffa1c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6ffa28 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_10 | StmtNode | load | 0x6ffa2c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ffa2c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6ffa3c | 7 |
| expr_15 | ExprNode | None (ram, 0x31b260, 8), (register, 0x4040, 8), (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ffa3c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6ffa40 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ffa40 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6ffa44 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ffa44 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6ffa48 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ffa48 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6ffa4c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ffa4c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ffa50 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6ffa54 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ffa54 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6ffa58 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ffa58 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ffa5c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6ffa5c | 23 |
| expr_47 | ExprNode | None (ram, 0x6ffa94, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6ffa60 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ffa60 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6ffa68 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_54 | StmtNode | assignment | 0x6ffa70 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ffa74 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6ffa78 | 29 |
| expr_59 | ExprNode | None (ram, 0x6ffa94, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6ffa7c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ffa7c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6ffa84 | 32 |
| expr_65 | ExprNode | None (ram, 0x31b260, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ffa84 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6ffa88 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ffa88 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ffa8c | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 1), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | store | 0x6ffa90 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ffa90 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | return | 0x6ffaa0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ffa18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ffa18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6ffa1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6ffa1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 4 | 0x6ffa28 | (register, 0x4000, 4) = (ram, 0x3288a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 5 | 0x6ffa2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6ffa2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6ffa3c | (ram, 0x31b260, 8)((register, 0x4040, 8), (register, 0x4008, 1)) |  | (ram, 0x31b260, 8), (register, 0x4040, 8), (register, 0x4008, 1) | inferred |
| 8 | 0x6ffa3c | (register, 0x4008, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6ffa40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6ffa40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6ffa44 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 12 | 0x6ffa44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 13 | 0x6ffa48 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 14 | 0x6ffa48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x6ffa4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6ffa4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 17 | 0x6ffa50 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 18 | 0x6ffa54 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 19 | 0x6ffa54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 20 | 0x6ffa58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6ffa58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6ffa5c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6ffa5c | if ((unique, 0x31500, 1)) goto (ram, 0x6ffa94, 1) |  | (ram, 0x6ffa94, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x6ffa60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6ffa60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6ffa68 | (register, 0x4000, 4) = (ram, 0x3288a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 27 | 0x6ffa70 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 28 | 0x6ffa74 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x6ffa78 | if ((register, 0x108, 1)) goto (ram, 0x6ffa94, 1) |  | (ram, 0x6ffa94, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6ffa7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6ffa7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6ffa84 | (ram, 0x31b260, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x31b260, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 33 | 0x6ffa84 | (register, 0x4008, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6ffa88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x6ffa88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 36 | 0x6ffa8c | (unique, 0x74700, 1) = int_or((register, 0x4008, 1), (unique, 0x4a100, 1)) | (unique, 0x74700, 1) | (register, 0x4008, 1), (unique, 0x4a100, 1) | inferred |
| 37 | 0x6ffa90 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 38 | 0x6ffa90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 39 | 0x6ffaa0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffa04\n0x6ffa5c"]
    BB1["Block 1\n0x6ffa60\n0x6ffa78"]
    BB2["Block 2\n0x6ffa7c\n0x6ffa90"]
    BB3["Block 3\n0x6ffa94\n0x6ffaa0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffa04 | 0x6ffa5c | 0 | 2 |
| 1 | 0x6ffa60 | 0x6ffa78 | 1 | 2 |
| 2 | 0x6ffa7c | 0x6ffa90 | 1 | 1 |
| 3 | 0x6ffa94 | 0x6ffaa0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffa04\n0x6ffa5f"]
    BB1["Block 1\n0x6ffa60\n0x6ffa7b"]
    BB2["Block 2\n0x6ffa7c\n0x6ffa93"]
    BB3["Block 3\n0x6ffa94\n0x6ffaa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ffa04 | 0x6ffa5f | 23 |
| 1 | 0x6ffa60 | 0x6ffa7b | 7 |
| 2 | 0x6ffa7c | 0x6ffa93 | 6 |
| 3 | 0x6ffa94 | 0x6ffaa3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3288a0, 8) |
| call_arg | callee: (ram, 0x31b260, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3288a0, 8) |
| call_arg | callee: (ram, 0x31b260, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVehicleFlags["SetVehicleFlags"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetVehicleFlags
    ComputeDoorFlag_callee["ComputeDoorFlag"]
    SetVehicleFlags -->|"call"| ComputeDoorFlag_callee
    SetGettingInFlags_callee["SetGettingInFlags"]
    SetVehicleFlags -->|"call"| SetGettingInFlags_callee
    ComputeDoorFlag_callee["ComputeDoorFlag"]
    SetVehicleFlags -->|"call"| ComputeDoorFlag_callee
    SetGettingInFlags_callee["SetGettingInFlags"]
    SetVehicleFlags -->|"call"| SetGettingInFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeDoorFlag` | `CCarEnterExit` | `0x3288a0` | `0x6ffa28` | No | Yes | ComputeDoorFlag |
| `SetGettingInFlags` | `CVehicle` | `0x31b260` | `0x6ffa3c` | No | Yes | SetGettingInFlags |
| `ComputeDoorFlag` | `CCarEnterExit` | `0x3288a0` | `0x6ffa68` | No | Yes | ComputeDoorFlag |
| `SetGettingInFlags` | `CVehicle` | `0x31b260` | `0x6ffa84` | No | Yes | SetGettingInFlags |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8805e8` | — | — | INDIRECTION | No | Yes |
| `0x8f1188` | — | — | DATA | No | Yes |
| `0x6ff1a4` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6feefc` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCar::SetVehicleFlags | CTaskComplexEnterCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
