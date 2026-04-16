# Function: `CTaskComplexLeaveCarAndFlee`

> **Qualified Name:** `CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7040e8` |
| **Signature** | `void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee * this, CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int iDelayTime, bool bWaitUntilSlowedDown)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAndFlee` |
| **Class** | `CTaskComplexLeaveCarAndFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7040e8` .. `0x70417b` |

## Function Metadata

**Comment:**

TaskCar.cpp:5929
DWARF DIE: f05247
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee * this, CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int iDelayTime, bool bWaitUntilSlowedDown)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7040e8
 * Qualified namespace: CTaskComplexLeaveCarAndFlee
 * Class / struct (namespace): CTaskComplexLeaveCarAndFlee
 * Signature: void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee * this, CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int iDelayTime, bool bWaitUntilSlowedDown)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5929
   DWARF DIE: f05247
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee * this,
   CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int iDelayTime, bool
   bWaitUntilSlowedDown) */

void __thiscall
CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee
          (CTaskComplexLeaveCarAndFlee *this,CVehicle *pTargetVehicle,CVector *vFleePoint,
          int iTargetDoor,int iDelayTime,bool bWaitUntilSlowedDown)

{
  RwReal RVar1;
  RwReal RVar2;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexLeaveCarAndFlee_00936530;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  (this->m_vFleePoint).super_RwV3d.z = (vFleePoint->super_RwV3d).z;
  RVar1 = (vFleePoint->super_RwV3d).x;
  RVar2 = (vFleePoint->super_RwV3d).y;
  this->m_iDelayTime = iDelayTime;
  this->m_bWaitUntilCarHasSlowedDown = bWaitUntilSlowedDown;
  (this->m_vFleePoint).super_RwV3d.x = RVar1;
  (this->m_vFleePoint).super_RwV3d.y = RVar2;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704114` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000103, 8)` | Direct function call |
| 1 | `0x704114` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x704128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (unique, 0x1000010b, 8)` | Store value to memory address |
| 3 | `0x704128` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936530, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x704128` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x704128` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x704128` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x704128` | **CAST** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x70412c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x70412c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x704130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 11 | `0x704130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x704134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x704134` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x704134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x704138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x704138` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x704138` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x704138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70413c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70413c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70413c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70413c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70413c` | **LOAD** | `(unique, 0x100000cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 24 | `0x70413c` | **LOAD** | `(unique, 0x100000cf, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 25 | `0x704140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 26 | `0x704140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x704144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 28 | `0x704144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x704148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100000cb, 4)` | Store value to memory address |
| 30 | `0x704148` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x704148` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x704148` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x704148` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x704148` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x704148` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x704148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x100000cf, 4)` | Store value to memory address |
| 37 | `0x70414c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x70414c` | **CBRANCH** | `` | `(ram, 0x704168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x704164` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000113, 8), (unique, 0x1000011b, 8)` | Direct function call |
| 40 | `0x704164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x704164` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x704164` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 43 | `0x704178` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x100000cf, 4) | ? | — | 223 | 230 | 7 |
| RVar1 | (unique, 0x100000cb, 4) | ? | — | 72 | 222 | 150 |
| vFleePoint | (register, 0x4010, 8) | ? | — | 203 | 220 | 17 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 55 | 233 | 178 |
| iDelayTime | (register, 0x4020, 4) | ? | — | 66 | 66 | 0 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 57 | 57 | 0 |
| this | (register, 0x4000, 8) | ? | — | 200 | 231 | 31 |
| bWaitUntilSlowedDown | (register, 0x4028, 1) | ? | — | 69 | 69 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vFleePoint | CVector * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| iDelayTime | int | 1 |
| iTargetDoor | int | 1 |
| this | CTaskComplexLeaveCarAndFlee * | 1 |
| bWaitUntilSlowedDown | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7040e8 | — |
| block_1 | BlockNode | B1 | 0x704168 | — |
| block_2 | BlockNode | B2 | 0x704150 | — |
| stmt_0 | StmtNode | call | 0x704114 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000103, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x704114 | 1 |
| expr_3 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x704128 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x704128 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936530, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x704128 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x704128 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x704128 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x704128 | 7 |
| expr_15 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x70412c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70412c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x704130 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x704130 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x704134 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x704134 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x704134 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x704138 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x704138 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x704138 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x704138 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70413c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70413c | 20 |
| expr_41 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70413c | 21 |
| expr_43 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70413c | 22 |
| expr_45 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x70413c | 23 |
| expr_47 | ExprNode | (unique, 0x100000cb, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_48 | StmtNode | load | 0x70413c | 24 |
| expr_49 | ExprNode | (unique, 0x100000cf, 4) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_50 | StmtNode | store | 0x704140 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x704140 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | store | 0x704144 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x704144 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | store | 0x704148 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100000cb, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x704148 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x704148 | 31 |
| expr_63 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x704148 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x704148 | 33 |
| expr_67 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x704148 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x704148 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x704148 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x100000cf, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x70414c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x70414c | 38 |
| expr_77 | ExprNode | None (ram, 0x704168, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x704164 | 39 |
| expr_79 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_80 | StmtNode | return | 0x704164 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x704164 | 41 |
| expr_83 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x704164 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | return | 0x704178 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704114 | (ram, 0x329ba0, 8)((unique, 0x10000103, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000103, 8) | inferred |
| 1 | 0x704114 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x704128 | *((unique, 0x1000009b, 8)) = (unique, 0x1000010b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (unique, 0x1000010b, 8) | exact |
| 3 | 0x704128 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936530, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936530, 8) | inferred |
| 4 | 0x704128 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x704128 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x704128 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x704128 | (unique, 0x1000010b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x70412c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x70412c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x704130 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 11 | 0x704130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x704134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x704134 | (unique, 0x10000033, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x704134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 15 | 0x704138 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x704138 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x704138 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 18 | 0x704138 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 19 | 0x70413c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70413c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70413c | (unique, 0x100000bb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70413c | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x4, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x4, 8) | inferred |
| 23 | 0x70413c | (unique, 0x100000cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cb, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 24 | 0x70413c | (unique, 0x100000cf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cf, 4) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 25 | 0x704140 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 26 | 0x704140 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x704144 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 28 | 0x704144 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 29 | 0x704148 | *((unique, 0x100000e3, 8)) = (unique, 0x100000cb, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100000cb, 4) | exact |
| 30 | 0x704148 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 31 | 0x704148 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 32 | 0x704148 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 33 | 0x704148 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 34 | 0x704148 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 35 | 0x704148 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x4, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x4, 8) | inferred |
| 36 | 0x704148 | *((unique, 0x100000fb, 8)) = (unique, 0x100000cf, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x100000cf, 4) | exact |
| 37 | 0x70414c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x70414c | if ((unique, 0x31600, 1)) goto (ram, 0x704168, 1) |  | (ram, 0x704168, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x704164 | (ram, 0x325aa0, 8)((unique, 0x10000113, 8), (unique, 0x1000011b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | inferred |
| 40 | 0x704164 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x704164 | (unique, 0x10000113, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x704164 | (unique, 0x1000011b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8) | inferred |
| 43 | 0x704178 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7040e8\n0x70414c"]
    BB1["Block 1\n0x704168\n0x704178"]
    BB2["Block 2\n0x704150\n0x704164"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7040e8 | 0x70414c | 0 | 2 |
| 1 | 0x704168 | 0x704178 | 1 | 0 |
| 2 | 0x704150 | 0x704164 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7040e8\n0x70414f"]
    BB1["Block 1\n0x704150\n0x704167"]
    BB2["Block 2\n0x704168\n0x70417b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7040e8 | 0x70414f | 26 |
| 1 | 0x704150 | 0x704167 | 6 |
| 2 | 0x704168 | 0x70417b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vFleePoint | CVector * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iDelayTime | int |
| parameter | iTargetDoor | int |
| parameter | this | CTaskComplexLeaveCarAndFlee * |
| parameter | bWaitUntilSlowedDown | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveCarAndFlee["CTaskComplexLeaveCarAndFlee"]
    CTaskComplexLeaveCarAndFlee_caller["CTaskComplexLeaveCarAndFlee"]
    CTaskComplexLeaveCarAndFlee_caller --> CTaskComplexLeaveCarAndFlee
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexLeaveCarAndFlee -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexLeaveCarAndFlee -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x31ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x704114` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x704164` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7c8` | — | — | DATA | No | Yes |
| `0x31ae3c` | CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee | CTaskComplexLeaveCarAndFlee | COMPUTED_CALL | Yes | Yes |
| `0x8808d8` | — | — | INDIRECTION | No | Yes |
| `0x8f1d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee | CTaskComplexLeaveCarAndFlee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndFlee`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndFlee {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CVector m_vFleePoint
        int m_iDelayTime
        CTaskComplexLeaveCarAndFlee()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveCarAndFlee()
        virtual ~CTaskComplexLeaveCarAndFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936520`
