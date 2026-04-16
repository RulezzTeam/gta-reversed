# Function: `CTaskComplexDrivePointRoute`

> **Qualified Name:** `CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707a5c` |
| **Signature** | `void CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this, CVehicle * pVehicle, CPointRoute * route, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDrivePointRoute` |
| **Class** | `CTaskComplexDrivePointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x707a5c` .. `0x707b1b` |

## Function Metadata

**Comment:**

TaskCar.cpp:8283
DWARF DIE: f090fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this, CVehicle * pVehicle, CPointRoute * route, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707a5c
 * Qualified namespace: CTaskComplexDrivePointRoute
 * Class / struct (namespace): CTaskComplexDrivePointRoute
 * Signature: void CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this, CVehicle * pVehicle, CPointRoute * route, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: CTaskComplexDrivePointRoute * | CTaskComplexDrivePointRoute
 * TYPE: int | int
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8283
   DWARF DIE: f090fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this,
   CVehicle * pVehicle, CPointRoute * route, float fCruiseSpeed, int iMode, int iDesiredCarModel,
   float fTargetRadius, int iDrivingStyle) */

void __thiscall
CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute
          (CTaskComplexDrivePointRoute *this,CVehicle *pVehicle,CPointRoute *route,
          float fCruiseSpeed,int iMode,int iDesiredCarModel,float fTargetRadius,int iDrivingStyle)

{
  int iVar1;
  RwReal RVar2;
  CPointRoute *pCVar3;
  long lVar4;
  CVector *pCVar5;
  CVector *pCVar6;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pVehicle = pVehicle;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexDrivePointRoute_009368c8;
  pCVar3 = CPointRoute::operator_new(100);
                    /* Begin: inline void CPointRoute(CPointRoute * this, CPointRoute * src)
                       Begin: inline void From(CPointRoute * this, CPointRoute * src)
                       Unresolved local var: int i@[???] */
  iVar1 = route->m_iRouteSize;
  pCVar3->m_iRouteSize = iVar1;
  if (0 < iVar1) {
    lVar4 = 0;
    pCVar5 = pCVar3->m_routePoints;
    pCVar6 = route->m_routePoints;
    do {
      lVar4 = lVar4 + 1;
      (pCVar5->super_RwV3d).z = (pCVar6->super_RwV3d).z;
      RVar2 = (pCVar6->super_RwV3d).y;
      (pCVar5->super_RwV3d).x = (pCVar6->super_RwV3d).x;
      (pCVar5->super_RwV3d).y = RVar2;
      pCVar5 = pCVar5 + 1;
      pCVar6 = pCVar6 + 1;
    } while (lVar4 < pCVar3->m_iRouteSize);
  }
  this->m_pRoute = pCVar3;
  this->m_fCruiseSpeed = fCruiseSpeed;
  this->m_iMode = iMode;
  this->m_iDesiredCarModel = iDesiredCarModel;
  this->m_fTargetRadius = fTargetRadius;
  this->m_iDrivingStyle = iDrivingStyle;
  this->m_iProgress = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707a94` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000016f, 8)` | Direct function call |
| 1 | `0x707a94` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x707aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x707aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x707aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x10000177, 8)` | Store value to memory address |
| 5 | `0x707aac` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x9368c8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x707aac` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x707aac` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x707aac` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x707aac` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 10 | `0x707ab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 11 | `0x707ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 12 | `0x707ab4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x707abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x707abc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x707ac0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 16 | `0x707ac0` | **CBRANCH** | `` | `(ram, 0x707af0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x707ac4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x707ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x707acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x707acc` | **COPY** | `(unique, 0x1000014f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x707acc` | **COPY** | `(unique, 0x1000015f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x707ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x707ad0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x707ad0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000014f, 8), (unique, 0x10000157, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x707ad0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000015f, 8), (unique, 0x10000167, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x707ad0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x707ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x707ad4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x707ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x707ad8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x707ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x707adc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x707adc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x707adc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x707adc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x707adc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x707adc` | **LOAD** | `(unique, 0x10000127, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 38 | `0x707adc` | **LOAD** | `(unique, 0x1000012b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 39 | `0x707ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x10000127, 4)` | Store value to memory address |
| 40 | `0x707ae0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x707ae0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x707ae0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x707ae0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x707ae0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x707ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x1000012b, 4)` | Store value to memory address |
| 46 | `0x707ae4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 47 | `0x707ae4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x707ae4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x707aec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 50 | `0x707aec` | **CBRANCH** | `` | `(ram, 0x707ad0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x707aec` | **COPY** | `(unique, 0x10000157, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 52 | `0x707aec` | **COPY** | `(unique, 0x10000167, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 53 | `0x707af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 54 | `0x707af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x707af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x707af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x707af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 58 | `0x707af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 59 | `0x707af8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x707af8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x707afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 62 | `0x707afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x707b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 64 | `0x707b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x707b00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x707b00` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x707b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 350 | 391 | 41 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 67 | 81 | 14 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 65 | 364 | 299 |
| RVar2 | (unique, 0x1000012b, 4) | ? | — | 381 | 386 | 5 |
| pCVar5 | (unique, 0x1000014f, 8) | ? | — | 280 | 387 | 107 |
| pCVar5 | (unique, 0x10000157, 8) | ? | — | 280 | 388 | 108 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 280 | 384 | 104 |
| route | (register, 0x4010, 8) | ? | — | 352 | 355 | 3 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 104 | 276 | 172 |
| lVar4 | (register, 0x4040, 8) | ? | — | 104 | 276 | 172 |
| lVar4 | (register, 0x4040, 8) | ? | — | 83 | 276 | 193 |
| pVehicle | (register, 0x4008, 8) | ? | — | 54 | 54 | 0 |
| iMode | (register, 0x4018, 4) | ? | — | 138 | 138 | 0 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 134 | 134 | 0 |
| pCVar6 | (unique, 0x1000015f, 8) | ? | — | 284 | 389 | 105 |
| pCVar6 | (unique, 0x10000167, 8) | ? | — | 284 | 390 | 106 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 284 | 378 | 94 |
| fTargetRadius | (register, 0x5020, 4) | ? | — | 142 | 142 | 0 |
| iDesiredCarModel | (register, 0x4020, 4) | ? | — | 140 | 140 | 0 |
| iDrivingStyle | (register, 0x4028, 4) | ? | — | 147 | 147 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDrivePointRoute * | 1 |
| route | CPointRoute * | 1 |
| pVehicle | CVehicle * | 1 |
| iMode | int | 1 |
| fCruiseSpeed | float | 1 |
| fTargetRadius | float | 1 |
| iDesiredCarModel | int | 1 |
| iDrivingStyle | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4048, 8) | 0x707ad0 | PTRSUB@0x707ad8, PTRADD@0x707ae0, PTRSUB@0x707ae0, PTRSUB@0x707ae0 |
| lVar4 | (register, 0x4040, 8) | 0x707ad0 | INT_ADD@0x707ad4 |
| pCVar6 | (register, 0x4050, 8) | 0x707ad0 | PTRSUB@0x707ad0, PTRADD@0x707adc, PTRSUB@0x707adc, PTRSUB@0x707adc |

### SSA Def-Use Graph

Nodes: 20 | Edges: 53

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707a5c | — |
| block_1 | BlockNode | B1 | 0x707ac4 | — |
| block_2 | BlockNode | B2 | 0x707ad0 | — |
| block_3 | BlockNode | B3 | 0x707af0 | — |
| stmt_0 | StmtNode | call | 0x707a94 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x707a94 | 1 |
| expr_3 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x707aa4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x707aa4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x707aac | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x10000177, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x707aac | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x9368c8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x707aac | 6 |
| expr_13 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x707aac | 7 |
| expr_15 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x707aac | 8 |
| expr_17 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x707aac | 9 |
| expr_19 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_20 | StmtNode | call | 0x707ab0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | load | 0x707ab4 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x707ab4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x707abc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x707abc | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x707ac0 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x707ac0 | 16 |
| expr_33 | ExprNode | None (ram, 0x707af0, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x707ac4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x707ac8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x707acc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707acc | 20 |
| expr_41 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x707acc | 21 |
| expr_43 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x707ad0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x707ad0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x707ad0 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x1000014f, 8), (unique, 0x10000157, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x707ad0 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x1000015f, 8), (unique, 0x10000167, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x707ad0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000067, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x707ad0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x707ad4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x707ad8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x707ad8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000077, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x707ad8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x707adc | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x707adc | 33 |
| expr_67 | ExprNode | (unique, 0x10000107, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x707adc | 34 |
| expr_69 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x707adc | 35 |
| expr_71 | ExprNode | (unique, 0x10000117, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x707adc | 36 |
| expr_73 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x707adc | 37 |
| expr_75 | ExprNode | (unique, 0x10000127, 4) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_76 | StmtNode | load | 0x707adc | 38 |
| expr_77 | ExprNode | (unique, 0x1000012b, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_78 | StmtNode | store | 0x707ae0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x10000127, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x707ae0 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x707ae0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x707ae0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x707ae0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x707ae0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x707ae0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x1000012b, 4) | — | — |
| stmt_92 | StmtNode | load | 0x707ae4 | 46 |
| expr_93 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x707ae4 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x707ae4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x707aec | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x707aec | 50 |
| expr_101 | ExprNode | None (ram, 0x707ad0, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x707aec | 51 |
| expr_103 | ExprNode | (unique, 0x10000157, 8) (register, 0x4048, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x707aec | 52 |
| expr_105 | ExprNode | (unique, 0x10000167, 8) (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | store | 0x707af0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x707af0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | store | 0x707af4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x707af4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | store | 0x707af8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_116 | StmtNode | store | 0x707af8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x707af8 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x707af8 | 60 |
| expr_121 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | store | 0x707afc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x707afc | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_126 | StmtNode | store | 0x707b00 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | — | — |
| stmt_128 | StmtNode | store | 0x707b00 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x707b00 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x707b00 | 66 |
| expr_133 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_134 | StmtNode | return | 0x707b18 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707a94 | (ram, 0x329ba0, 8)((unique, 0x1000016f, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000016f, 8) | inferred |
| 1 | 0x707a94 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x707aa4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x707aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x707aac | *((unique, 0x100000ff, 8)) = (unique, 0x10000177, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x10000177, 8) | exact |
| 5 | 0x707aac | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x9368c8, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x9368c8, 8) | inferred |
| 6 | 0x707aac | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x707aac | (unique, 0x100000e7, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x707aac | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 9 | 0x707aac | (unique, 0x10000177, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000002f, 8) | inferred |
| 10 | 0x707ab0 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 11 | 0x707ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 12 | 0x707ab4 | (unique, 0x10000047, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x707abc | *((unique, 0x1000004f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x707abc | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x707ac0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x707ac0 | if ((unique, 0x2400, 1)) goto (ram, 0x707af0, 1) |  | (ram, 0x707af0, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x707ac4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x707ac8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 19 | 0x707acc | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 20 | 0x707acc | (unique, 0x1000014f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014f, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x707acc | (unique, 0x1000015f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015f, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x707ad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x707ad0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x707ad0 | (register, 0x4048, 8) = phi((unique, 0x1000014f, 8), (unique, 0x10000157, 8)) | (register, 0x4048, 8) | (unique, 0x1000014f, 8), (unique, 0x10000157, 8) | inferred |
| 25 | 0x707ad0 | (register, 0x4050, 8) = phi((unique, 0x1000015f, 8), (unique, 0x10000167, 8)) | (register, 0x4050, 8) | (unique, 0x1000015f, 8), (unique, 0x10000167, 8) | inferred |
| 26 | 0x707ad0 | (unique, 0x10000067, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x707ad0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 28 | 0x707ad4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 29 | 0x707ad8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x707ad8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x707ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 32 | 0x707adc | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 33 | 0x707adc | (unique, 0x10000107, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 34 | 0x707adc | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 35 | 0x707adc | (unique, 0x10000117, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 36 | 0x707adc | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x4, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x4, 8) | inferred |
| 37 | 0x707adc | (unique, 0x10000127, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000127, 4) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 38 | 0x707adc | (unique, 0x1000012b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012b, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 39 | 0x707ae0 | *((unique, 0x10000137, 8)) = (unique, 0x10000127, 4) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x10000127, 4) | exact |
| 40 | 0x707ae0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 41 | 0x707ae0 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x707ae0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 43 | 0x707ae0 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x707ae0 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x4, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8) | inferred |
| 45 | 0x707ae0 | *((unique, 0x10000147, 8)) = (unique, 0x1000012b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x1000012b, 4) | exact |
| 46 | 0x707ae4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 47 | 0x707ae4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 48 | 0x707ae4 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x707aec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 50 | 0x707aec | if ((unique, 0x2400, 1)) goto (ram, 0x707ad0, 1) |  | (ram, 0x707ad0, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x707aec | (unique, 0x10000157, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000157, 8) | (register, 0x4048, 8) | inferred |
| 52 | 0x707aec | (unique, 0x10000167, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000167, 8) | (register, 0x4050, 8) | inferred |
| 53 | 0x707af0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 54 | 0x707af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x707af4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x707af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 57 | 0x707af8 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 58 | 0x707af8 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 59 | 0x707af8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 60 | 0x707af8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x707afc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 62 | 0x707afc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 63 | 0x707b00 | *((unique, 0xef00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | exact |
| 64 | 0x707b00 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 65 | 0x707b00 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 66 | 0x707b00 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 67 | 0x707b18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x707a5c\n0x707ac0"]
    BB1["Block 1\n0x707ac4\n0x707acc"]
    BB2["Block 2\n0x707ad0\n0x707aec"]
    BB3["Block 3\n0x707af0\n0x707b18"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707a5c | 0x707ac0 | 0 | 2 |
| 1 | 0x707ac4 | 0x707acc | 1 | 1 |
| 2 | 0x707ad0 | 0x707aec | 2 | 2 |
| 3 | 0x707af0 | 0x707b18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x707a5c\n0x707ac3"]
    BB1["Block 1\n0x707ac4\n0x707acf"]
    BB2["Block 2\n0x707ad0\n0x707aef"]
    BB3["Block 3\n0x707af0\n0x707b1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707a5c | 0x707ac3 | 26 |
| 1 | 0x707ac4 | 0x707acf | 3 |
| 2 | 0x707ad0 | 0x707aef | 8 |
| 3 | 0x707af0 | 0x707b1b | 11 |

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
| parameter | this | CTaskComplexDrivePointRoute * |
| parameter | route | CPointRoute * |
| parameter | pVehicle | CVehicle * |
| parameter | iMode | int |
| parameter | fCruiseSpeed | float |
| parameter | fTargetRadius | float |
| parameter | iDesiredCarModel | int |
| parameter | iDrivingStyle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDrivePointRoute["CTaskComplexDrivePointRoute"]
    CTaskComplexDrivePointRoute_caller["CTaskComplexDrivePointRoute"]
    CTaskComplexDrivePointRoute_caller --> CTaskComplexDrivePointRoute
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexDrivePointRoute -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CTaskComplexDrivePointRoute -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x32d500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x707a94` | No | Yes | CTaskComplex |
| `operator_new` | `CPointRoute` | `0x325760` | `0x707ab0` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b30` | — | — | DATA | No | Yes |
| `0x32d50c` | CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | COMPUTED_CALL | Yes | Yes |
| `0x880aa0` | — | — | INDIRECTION | No | Yes |
| `0x8f24b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDrivePointRoute`

```mermaid
classDiagram
    class CTaskComplexDrivePointRoute {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        CPointRoute * m_pRoute
        float m_fCruiseSpeed
        int m_iMode
        CreateTask()
        CTaskComplexDrivePointRoute()
        CreateTask()
        CTaskComplexDrivePointRoute()
        virtual ~CTaskComplexDrivePointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9368b8`
