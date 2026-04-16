# Function: `RemoveBonnetInPedCollision`

> **Qualified Name:** `CAutomobile::RemoveBonnetInPedCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x779d18` |
| **Signature** | `CPhysical * RemoveBonnetInPedCollision(CAutomobile * this)` |
| **Return Type** | `CPhysical *` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x779d18` .. `0x779ddb` |

## Function Metadata

**Comment:**

Automobile.cpp:6858
DWARF DIE: 10d964a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPhysical * RemoveBonnetInPedCollision(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x779d18
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: CPhysical * RemoveBonnetInPedCollision(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: SpawnFlyingComponent @ 0x772b74 | CAutomobile
 * CALLEE: AddAudioEvent @ 0x3239a0 | CAEVehicleAudioEntity
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * TYPE: CPhysical * | CPhysical
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:6858
   DWARF DIE: 10d964a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPhysical * RemoveBonnetInPedCollision(CAutomobile * this) */

CPhysical * __thiscall CAutomobile::RemoveBonnetInPedCollision(CAutomobile *this)

{
  CDamageManager *this_00;
  uint32 uVar1;
  CPhysical *pEntity;
  
  if (this->m_aCarNodes[0x10] != (RwFrame *)0x0) {
    this_00 = &this->Damage;
    uVar1 = CDamageManager::GetDoorStatus(this_00,BONNET);
    if (((uVar1 == 1) || (uVar1 = CDamageManager::GetDoorStatus(this_00,BONNET), uVar1 == 3)) &&
       (this->Door[0].m_fOpenAngle * 0.4 < this->Door[0].m_fAngle)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPhysical * pBonnet@[???] */
      pEntity = SpawnFlyingComponent(this,0x10,2);
      CAEVehicleAudioEntity::AddAudioEvent
                (&(this->super_CVehicle).m_VehicleAudioEntity,0x5d,&pEntity->super_CEntity);
      CVehicle::SetComponentVisibility(&this->super_CVehicle,this->m_aCarNodes[0x10],0);
      CDamageManager::SetDoorStatus(this_00,BONNET,4);
      return pEntity;
    }
  }
  return (CPhysical *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x779d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x779d2c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x779d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x779d30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x779d30` | **CBRANCH** | `` | `(ram, 0x779dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x779d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x779d40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x779d44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x779d48` | **CBRANCH** | `` | `(ram, 0x779d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x779d54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x779d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 11 | `0x779d5c` | **CBRANCH** | `` | `(ram, 0x779dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x779d64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 13 | `0x779d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x779d64` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x779d6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x779d6c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x779d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x779d70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 19 | `0x779d78` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 20 | `0x779d78` | **CBRANCH** | `` | `(ram, 0x779dc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x779d88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 22 | `0x779d90` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x779d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000082, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x779d9c` | **CALL** | `` | `(ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique, ...` | Direct function call |
| 25 | `0x779d9c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x779da0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x779da0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x779da0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x779dac` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x100000ca, 8), (register, 0x4008, 8), (...` | Direct function call |
| 30 | `0x779dac` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x779dbc` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 32 | `0x779dd0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x779dd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x779dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x779dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 110 | 567 | 457 |
| this_00 | (unique, 0x23700, 8) | ? | — | 38 | 551 | 513 |
| uVar1 | (register, 0x4000, 4) | ? | — | 38 | 44 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 54 | 60 | 6 |
| this | (register, 0x4000, 8) | ? | — | 110 | 568 | 458 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pEntity | CPhysical * | (register, 0x4000, 8) |
| this | CAutomobile * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x779d18 | — |
| block_1 | BlockNode | B1 | 0x779d34 | — |
| block_2 | BlockNode | B2 | 0x779d4c | — |
| block_3 | BlockNode | B3 | 0x779d60 | — |
| block_4 | BlockNode | B4 | 0x779d7c | — |
| block_5 | BlockNode | B5 | 0x779dc4 | — |
| stmt_0 | StmtNode | load | 0x779d2c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x779d2c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x779d2c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x779d30 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x779d30 | 4 |
| expr_9 | ExprNode | None (ram, 0x779dc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x779d34 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_12 | StmtNode | call | 0x779d40 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x779d44 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x779d48 | 8 |
| expr_17 | ExprNode | None (ram, 0x779d60, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x779d54 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x779d58 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x779d5c | 11 |
| expr_23 | ExprNode | None (ram, 0x779dc4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x779d64 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x779d64 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x779d64 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x779d6c | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x779d6c | 16 |
| expr_33 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x779d6c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x779d70 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x779d78 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x779d78 | 20 |
| expr_41 | ExprNode | None (ram, 0x779dc4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | call | 0x779d88 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_44 | StmtNode | assignment | 0x779d90 | 22 |
| expr_45 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x779d90 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000082, 8), (const, 0x198, 8) | — | — |
| stmt_48 | StmtNode | call | 0x779d9c | 24 |
| expr_49 | ExprNode | None (ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x779d9c | 25 |
| expr_51 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x779da0 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x779da0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x779da0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x779dac | 29 |
| expr_59 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x100000ca, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_60 | StmtNode | assignment | 0x779dac | 30 |
| expr_61 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x779dbc | 31 |
| expr_63 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x779dd0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x779dd0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x779dd8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x779dd8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x779d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x779d2c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 2 | 0x779d2c | (unique, 0xc200, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 3 | 0x779d30 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x779d30 | if ((unique, 0x31600, 1)) goto (ram, 0x779dc4, 1) |  | (ram, 0x779dc4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x779d34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 6 | 0x779d40 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 7 | 0x779d44 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x779d48 | if ((register, 0x108, 1)) goto (ram, 0x779d60, 1) |  | (ram, 0x779d60, 1), (register, 0x108, 1) | inferred |
| 9 | 0x779d54 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 10 | 0x779d58 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 11 | 0x779d5c | if ((register, 0x108, 1)) goto (ram, 0x779dc4, 1) |  | (ram, 0x779dc4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x779d64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 13 | 0x779d64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 14 | 0x779d64 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x779d6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x779d6c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 17 | 0x779d6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0xc, 8) | inferred |
| 18 | 0x779d70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 19 | 0x779d78 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x779d78 | if ((unique, 0x2b00, 1)) goto (ram, 0x779dc4, 1) |  | (ram, 0x779dc4, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x779d88 | (register, 0x4000, 8) = (ram, 0x772b74, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 22 | 0x779d90 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x779d90 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000082, 8), (const, 0x198, 8) | inferred |
| 24 | 0x779d9c | (ram, 0x3239a0, 8)((unique, 0x23700, 8), (const, 0x5d, 4), (unique, 0x100000c2, 8)) |  | (ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique... | inferred |
| 25 | 0x779d9c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x779da0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x779da0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 28 | 0x779da0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000092, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 29 | 0x779dac | (ram, 0x31aae0, 8)((unique, 0x100000ca, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x100000ca, 8), (register, 0x4008, 8),... | inferred |
| 30 | 0x779dac | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x779dbc | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 32 | 0x779dd0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x779dd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x779dd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x779dd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x779d18\n0x779d30"]
    BB1["Block 1\n0x779d34\n0x779d48"]
    BB2["Block 2\n0x779d4c\n0x779d5c"]
    BB3["Block 3\n0x779d60\n0x779d78"]
    BB4["Block 4\n0x779d7c\n0x779dd8"]
    BB5["Block 5\n0x779dc4\n0x779dd8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x779d18 | 0x779d30 | 0 | 2 |
| 1 | 0x779d34 | 0x779d48 | 1 | 2 |
| 2 | 0x779d4c | 0x779d5c | 1 | 2 |
| 3 | 0x779d60 | 0x779d78 | 2 | 2 |
| 4 | 0x779d7c | 0x779dd8 | 1 | 0 |
| 5 | 0x779dc4 | 0x779dd8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x779d18\n0x779d33"]
    BB1["Block 1\n0x779d34\n0x779d4b"]
    BB2["Block 2\n0x779d4c\n0x779d5f"]
    BB3["Block 3\n0x779d60\n0x779d7b"]
    BB4["Block 4\n0x779d7c\n0x779dc3"]
    BB5["Block 5\n0x779dc4\n0x779dc7"]
    BB6["Block 6\n0x779dc8\n0x779ddb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x779d18 | 0x779d33 | 7 |
| 1 | 0x779d34 | 0x779d4b | 6 |
| 2 | 0x779d4c | 0x779d5f | 5 |
| 3 | 0x779d60 | 0x779d7b | 7 |
| 4 | 0x779d7c | 0x779dc3 | 18 |
| 5 | 0x779dc4 | 0x779dc7 | 1 |
| 6 | 0x779dc8 | 0x779ddb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc10, 8) |
| call_arg | callee: (ram, 0x31fc10, 8) |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x3239a0, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveBonnetInPedCollision["RemoveBonnetInPedCollision"]
    RemoveBonnetInPedCollision_caller["RemoveBonnetInPedCollision"]
    RemoveBonnetInPedCollision_caller --> RemoveBonnetInPedCollision
    GetDoorStatus_callee["GetDoorStatus"]
    RemoveBonnetInPedCollision -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    RemoveBonnetInPedCollision -->|"call"| GetDoorStatus_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    RemoveBonnetInPedCollision -->|"call"| SpawnFlyingComponent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    RemoveBonnetInPedCollision -->|"call"| AddAudioEvent_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    RemoveBonnetInPedCollision -->|"call"| SetComponentVisibility_callee
    SetDoorStatus_callee["SetDoorStatus"]
    RemoveBonnetInPedCollision -->|"call"| SetDoorStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveBonnetInPedCollision` | `CAutomobile` | `0x322cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x779d40` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x779d54` | No | Yes | GetDoorStatus |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x779d88` | No | No |  |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x3239a0` | `0x779d9c` | No | Yes | AddAudioEvent |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x779dac` | No | Yes | SetComponentVisibility |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x779dbc` | No | Yes | SetDoorStatus |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942728` | — | — | DATA | No | Yes |
| `0x322cfc` | CAutomobile::RemoveBonnetInPedCollision | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884a38` | — | — | INDIRECTION | No | Yes |
| `0x902e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAutomobile::RemoveBonnetInPedCollision | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
