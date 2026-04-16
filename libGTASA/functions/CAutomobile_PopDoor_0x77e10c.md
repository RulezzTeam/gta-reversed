# Function: `PopDoor`

> **Qualified Name:** `CAutomobile::PopDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e10c` |
| **Signature** | `void PopDoor(CAutomobile * this, int32 index, eDoors iDoor, bool bSpawnStuff)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x77e10c` .. `0x77e1eb` |

## Function Metadata

**Comment:**

Automobile.cpp:9320
DWARF DIE: 10da95d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PopDoor(CAutomobile * this, int32 index, eDoors iDoor, bool bSpawnStuff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e10c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void PopDoor(CAutomobile * this, int32 index, eDoors iDoor, bool bSpawnStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: SpawnFlyingComponent @ 0x772b74 | CAutomobile
 * CALLEE: AddAudioEvent @ 0x3239a0 | CAEVehicleAudioEntity
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: eDoors | eDoors
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9320
   DWARF DIE: 10da95d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PopDoor(CAutomobile * this, int32 index, eDoors iDoor, bool
   bSpawnStuff) */

void __thiscall CAutomobile::PopDoor(CAutomobile *this,int32 index,eDoors iDoor,bool bSpawnStuff)

{
  uint32 uVar1;
  CPhysical *pEntity;
  int32 index_00;
  
                    /* Unresolved local var: uint8 Status@[???] */
  uVar1 = CDamageManager::GetDoorStatus(&this->Damage,iDoor);
  if ((uVar1 & 0xff) == 4) {
    return;
  }
  if (bSpawnStuff) {
    if (index == 0) {
      pEntity = SpawnFlyingComponent(this,0,3);
      CAEVehicleAudioEntity::AddAudioEvent
                (&(this->super_CVehicle).m_VehicleAudioEntity,0x5d,&pEntity->super_CEntity);
    }
    else {
      if (index == 1) {
        uVar1 = 4;
        index_00 = 1;
      }
      else {
        uVar1 = 2;
        index_00 = index;
      }
      SpawnFlyingComponent(this,index_00,uVar1);
    }
  }
  CDamageManager::SetDoorStatus(&this->Damage,iDoor,4);
  CVehicle::SetComponentVisibility(&this->super_CVehicle,this->m_aCarNodes[index],0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77e13c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4010, 4)` | Direct function call |
| 2 | `0x77e140` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 3 | `0x77e144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x77e148` | **CBRANCH** | `` | `(ram, 0x77e160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x77e15c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x77e160` | **CBRANCH** | `` | `(ram, 0x77e1b8, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 7 | `0x77e164` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x77e164` | **CBRANCH** | `` | `(ram, 0x77e180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x77e168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 10 | `0x77e16c` | **CBRANCH** | `` | `(ram, 0x77e1a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x77e170` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x77e174` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 13 | `0x77e17c` | **BRANCH** | `` | `(ram, 0x77e1b4, 1)` | Unconditional jump to target address |
| 14 | `0x77e17c` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 15 | `0x77e18c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77e18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000051, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77e190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 18 | `0x77e1a0` | **CALL** | `` | `(ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique, ...` | Direct function call |
| 19 | `0x77e1a0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x77e1a4` | **BRANCH** | `` | `(ram, 0x77e1b8, 1)` | Unconditional jump to target address |
| 21 | `0x77e1a8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 22 | `0x77e1b0` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 23 | `0x77e1b4` | **CALL** | `` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 24 | `0x77e1b4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x77e1b4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x77e1c4` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (con...` | Direct function call |
| 27 | `0x77e1c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x77e1cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x77e1cc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x77e1cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x77e1e8` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 32 | `0x77e1e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x77e1e8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 104 | 413 | 309 |
| index | (register, 0x4008, 4) | ? | — | 85 | 411 | 326 |
| bSpawnStuff | (register, 0x4018, 1) | ? | — | 84 | 84 | 0 |
| iDoor | (register, 0x4010, 4) | ? | — | 42 | 109 | 67 |
| uVar1 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| uVar1 | (register, 0x4010, 4) | ? | — | 104 | 345 | 241 |
| uVar1 | (register, 0x4010, 4) | ? | — | 343 | 345 | 2 |
| uVar1 | (register, 0x4010, 4) | ? | — | 344 | 345 | 1 |
| pEntity | (register, 0x4000, 8) | ? | — | 165 | 412 | 247 |
| index_00 | (unique, 0x10000091, 4) | ? | — | 342 | 410 | 68 |
| index_00 | (unique, 0x10000095, 4) | ? | — | 342 | 411 | 69 |
| index_00 | (register, 0x4008, 4) | ? | — | 104 | 342 | 238 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| index | typedef int32 sdword | 1 |
| bSpawnStuff | bool | 1 |
| iDoor | eDoors | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4010, 4) | 0x77e1b4 | CALL@0x77e1b4 |
| index_00 | (register, 0x4008, 4) | 0x77e1b4 | CALL@0x77e1b4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e10c | — |
| block_1 | BlockNode | B1 | 0x77e160 | — |
| block_2 | BlockNode | B2 | 0x77e164 | — |
| block_3 | BlockNode | B3 | 0x77e180 | — |
| block_4 | BlockNode | B4 | 0x77e168 | — |
| block_5 | BlockNode | B5 | 0x77e1a8 | — |
| block_6 | BlockNode | B6 | 0x77e170 | — |
| block_7 | BlockNode | B7 | 0x77e1b4 | — |
| block_8 | BlockNode | B8 | 0x77e1b8 | — |
| block_9 | BlockNode | B9 | 0x77e14c | — |
| stmt_0 | StmtNode | assignment | 0x77e128 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x77e13c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x77e140 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x77e144 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x77e148 | 4 |
| expr_9 | ExprNode | None (ram, 0x77e160, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | return | 0x77e15c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x77e160 | 6 |
| expr_13 | ExprNode | None (ram, 0x77e1b8, 1), (register, 0x4018, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x77e164 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x77e164 | 8 |
| expr_17 | ExprNode | None (ram, 0x77e180, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x77e168 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x77e16c | 10 |
| expr_21 | ExprNode | None (ram, 0x77e1a8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x77e170 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x77e174 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 4) (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x77e17c | 13 |
| expr_27 | ExprNode | None (ram, 0x77e1b4, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x77e17c | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 4) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x77e18c | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77e18c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000051, 8), (const, 0x198, 8) | — | — |
| stmt_34 | StmtNode | call | 0x77e190 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_36 | StmtNode | call | 0x77e1a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x77e1a0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x77e1a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x77e1b8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x77e1a8 | 21 |
| expr_43 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77e1b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000095, 4) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | call | 0x77e1b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_48 | StmtNode | assignment | 0x77e1b4 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (unique, 0x10000091, 4), (unique, 0x10000095, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77e1b4 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | call | 0x77e1c4 | 26 |
| expr_53 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x77e1c8 | 27 |
| expr_55 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | load | 0x77e1cc | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x77e1cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77e1cc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_62 | StmtNode | call | 0x77e1e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_64 | StmtNode | return | 0x77e1e8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77e1e8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e128 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 1 | 0x77e13c | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4010, 4) | inferred |
| 2 | 0x77e140 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 3 | 0x77e144 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 4 | 0x77e148 | if ((register, 0x108, 1)) goto (ram, 0x77e160, 1) |  | (ram, 0x77e160, 1), (register, 0x108, 1) | inferred |
| 5 | 0x77e15c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x77e160 | if ((register, 0x4018, 1)) goto (ram, 0x77e1b8, 1) |  | (ram, 0x77e1b8, 1), (register, 0x4018, 1) | inferred |
| 7 | 0x77e164 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 8 | 0x77e164 | if ((unique, 0x31500, 1)) goto (ram, 0x77e180, 1) |  | (ram, 0x77e180, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x77e168 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 10 | 0x77e16c | if ((register, 0x108, 1)) goto (ram, 0x77e1a8, 1) |  | (ram, 0x77e1a8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x77e170 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x77e174 | (register, 0x4010, 4) = copy((const, 0x4, 4)) | (register, 0x4010, 4) | (const, 0x4, 4) | inferred |
| 13 | 0x77e17c | branch((ram, 0x77e1b4, 1)) |  | (ram, 0x77e1b4, 1) | inferred |
| 14 | 0x77e17c | (unique, 0x10000091, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000091, 4) | (register, 0x4008, 4) | inferred |
| 15 | 0x77e18c | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x77e18c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000051, 8), (const, 0x198, 8) | inferred |
| 17 | 0x77e190 | (register, 0x4000, 8) = (ram, 0x772b74, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 18 | 0x77e1a0 | (ram, 0x3239a0, 8)((unique, 0x23700, 8), (const, 0x5d, 4), (unique, 0x10000099, 8)) |  | (ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique... | inferred |
| 19 | 0x77e1a0 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x77e1a4 | branch((ram, 0x77e1b8, 1)) |  | (ram, 0x77e1b8, 1) | inferred |
| 21 | 0x77e1a8 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 22 | 0x77e1b0 | (unique, 0x10000095, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000095, 4) | (register, 0x4008, 4) | inferred |
| 23 | 0x77e1b4 | (ram, 0x772b74, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 24 | 0x77e1b4 | (register, 0x4008, 4) = phi((unique, 0x10000091, 4), (unique, 0x10000095, 4)) | (register, 0x4008, 4) | (unique, 0x10000091, 4), (unique, 0x10000095, 4) | inferred |
| 25 | 0x77e1b4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 26 | 0x77e1c4 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (register, 0x4010, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (c... | inferred |
| 27 | 0x77e1c8 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x77e1cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x77e1cc | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 30 | 0x77e1cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000071, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 31 | 0x77e1e8 | (ram, 0x31aae0, 8)((unique, 0x100000a1, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8),... | inferred |
| 32 | 0x77e1e8 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x77e1e8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x77e10c\n0x77e148"]
    BB1["Block 1\n0x77e160\n0x77e160"]
    BB2["Block 2\n0x77e164\n0x77e164"]
    BB3["Block 3\n0x77e180\n0x77e1a4"]
    BB4["Block 4\n0x77e168\n0x77e16c"]
    BB5["Block 5\n0x77e1a8\n0x77e1b0"]
    BB6["Block 6\n0x77e170\n0x77e17c"]
    BB7["Block 7\n0x77e1b4\n0x77e1b4"]
    BB8["Block 8\n0x77e1b8\n0x77e1e8"]
    BB9["Block 9\n0x77e14c\n0x77e15c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e10c | 0x77e148 | 0 | 2 |
| 1 | 0x77e160 | 0x77e160 | 1 | 2 |
| 2 | 0x77e164 | 0x77e164 | 1 | 2 |
| 3 | 0x77e180 | 0x77e1a4 | 1 | 1 |
| 4 | 0x77e168 | 0x77e16c | 1 | 2 |
| 5 | 0x77e1a8 | 0x77e1b0 | 1 | 1 |
| 6 | 0x77e170 | 0x77e17c | 1 | 1 |
| 7 | 0x77e1b4 | 0x77e1b4 | 2 | 1 |
| 8 | 0x77e1b8 | 0x77e1e8 | 3 | 0 |
| 9 | 0x77e14c | 0x77e15c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x77e10c\n0x77e14b"]
    BB1["Block 1\n0x77e14c\n0x77e15f"]
    BB2["Block 2\n0x77e160\n0x77e163"]
    BB3["Block 3\n0x77e164\n0x77e167"]
    BB4["Block 4\n0x77e168\n0x77e16f"]
    BB5["Block 5\n0x77e170\n0x77e17f"]
    BB6["Block 6\n0x77e180\n0x77e1a7"]
    BB7["Block 7\n0x77e1a8\n0x77e1b3"]
    BB8["Block 8\n0x77e1b4\n0x77e1b7"]
    BB9["Block 9\n0x77e1b8\n0x77e1eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e10c | 0x77e14b | 16 |
| 1 | 0x77e14c | 0x77e15f | 5 |
| 2 | 0x77e160 | 0x77e163 | 1 |
| 3 | 0x77e164 | 0x77e167 | 1 |
| 4 | 0x77e168 | 0x77e16f | 2 |
| 5 | 0x77e170 | 0x77e17f | 4 |
| 6 | 0x77e180 | 0x77e1a7 | 10 |
| 7 | 0x77e1a8 | 0x77e1b3 | 3 |
| 8 | 0x77e1b4 | 0x77e1b7 | 1 |
| 9 | 0x77e1b8 | 0x77e1eb | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | index | typedef int32 sdword |
| parameter | bSpawnStuff | bool |
| parameter | iDoor | eDoors |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x3239a0, 8) |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopDoor["PopDoor"]
    PopDoor_caller["PopDoor"]
    PopDoor_caller --> PopDoor
    GetDoorStatus_callee["GetDoorStatus"]
    PopDoor -->|"call"| GetDoorStatus_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    PopDoor -->|"call"| SpawnFlyingComponent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    PopDoor -->|"call"| AddAudioEvent_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    PopDoor -->|"call"| SpawnFlyingComponent_callee
    SetDoorStatus_callee["SetDoorStatus"]
    PopDoor -->|"call"| SetDoorStatus_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    PopDoor -->|"call"| SetComponentVisibility_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopDoor` | `CAutomobile` | `0x31c450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x77e13c` | No | Yes | GetDoorStatus |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x77e190` | No | No |  |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x3239a0` | `0x77e1a0` | No | Yes | AddAudioEvent |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x77e1b4` | No | No |  |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x77e1c4` | No | Yes | SetDoorStatus |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x77e1e8` | No | Yes | SetComponentVisibility |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2d8` | — | — | DATA | No | Yes |
| `0x31c45c` | CAutomobile::PopDoor | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884ad0` | — | — | INDIRECTION | No | Yes |
| `0x903188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAutomobile::PopDoor | CAutomobile | WRITE | Yes | Yes |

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
