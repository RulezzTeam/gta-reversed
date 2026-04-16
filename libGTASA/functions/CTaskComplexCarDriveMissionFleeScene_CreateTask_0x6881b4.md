# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexCarDriveMissionFleeScene::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6881b4` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDriveMissionFleeScene` |
| **Class** | `CTaskComplexCarDriveMissionFleeScene` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6881b4` .. `0x68825b` |

## Function Metadata

**Comment:**

TaskCar.h:1623
DWARF DIE: d01f41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6881b4
 * Qualified namespace: CTaskComplexCarDriveMissionFleeScene
 * Class / struct (namespace): CTaskComplexCarDriveMissionFleeScene
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1623
   DWARF DIE: d01f41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexCarDriveMissionFleeScene::CreateTask(void)

{
  bool bVar1;
  CVehicle *pVehicle;
  CTaskComplexCarDriveMission *this;
  int local_28;
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: CVehicle * m_pVehicle@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_28 == -1) {
    pVehicle = (CVehicle *)0x0;
  }
  else {
    pVehicle = CPools::GetVehicle(local_28);
  }
  this = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
  CTaskComplexCarDriveMission::CTaskComplexCarDriveMission(this,pVehicle,(CEntity *)0x0,1,2,40.0);
  (this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDriveMission_0092eb68;
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6881b4` | **COPY** | `(unique, 0x1000006e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x6881d0` | **CBRANCH** | `` | `(ram, 0x6881e8, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6881d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6881dc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6881e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x6881e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6881e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6881e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6881e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6881f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 10 | `0x6881f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6881f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000006f, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6881f0` | **COPY** | `(unique, 0x1000006f, 1)` | `(unique, 0x1000006e, 1)` | Direct copy/assignment of a value |
| 13 | `0x6881f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 14 | `0x6881fc` | **CBRANCH** | `` | `(ram, 0x68820c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x688200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 16 | `0x688200` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x688208` | **BRANCH** | `` | `(ram, 0x688210, 1)` | Unconditional jump to target address |
| 18 | `0x68820c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x688210` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x688210` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x688214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 22 | `0x688214` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x688234` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 24 | `0x688234` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x688240` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x688248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 27 | `0x688248` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x688248` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x92eb68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x688248` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x688248` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x688248` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x688248` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x688248` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 34 | `0x688258` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000078, 8)` | Return from current function |
| 35 | `0x688258` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 36 | `0x688258` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000006e, 1) | ? | — | 355 | 356 | 1 |
| pVehicle | (register, 0x4000, 8) | ? | — | 70 | 261 | 191 |
| pVehicle | (register, 0x4098, 8) | ? | — | 89 | 261 | 172 |
| pVehicle | (register, 0x4098, 8) | ? | — | 124 | 261 | 137 |
| this | (register, 0x4000, 8) | ? | — | 75 | 351 | 276 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 303 | 309 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 303 | 309 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 304 | 309 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 63 | 304 | 241 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVehicle | (register, 0x4098, 8) | 0x688210 | CALL@0x688234 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6881e8 | INDIRECT@0x6881f0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6881b4 | — |
| block_1 | BlockNode | B1 | 0x6881d4 | — |
| block_2 | BlockNode | B2 | 0x6881e8 | — |
| block_3 | BlockNode | B3 | 0x68820c | — |
| block_4 | BlockNode | B4 | 0x688200 | — |
| block_5 | BlockNode | B5 | 0x688210 | — |
| stmt_0 | StmtNode | assignment | 0x6881b4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6881d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6881e8, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6881d4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6881dc | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6881e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6881e0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6881e0 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6881e8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x6881e8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6881f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6881f0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6881f0 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000006f, 1), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6881f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x1000006e, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6881f8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6881fc | 14 |
| expr_29 | ExprNode | None (ram, 0x68820c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x688200 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x688200 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x688208 | 17 |
| expr_35 | ExprNode | None (ram, 0x688210, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x68820c | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x688210 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x688210 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_42 | StmtNode | call | 0x688214 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x688214 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | call | 0x688234 | 23 |
| expr_47 | ExprNode | None (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4098, 8), (const... | — | — |
| stmt_48 | StmtNode | assignment | 0x688234 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x688240 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x688248 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x10000070, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x688248 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x688248 | 28 |
| expr_57 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x92eb68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x688248 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x688248 | 30 |
| expr_61 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x688248 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x688248 | 32 |
| expr_65 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x688248 | 33 |
| expr_67 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000036, 8) | — | — |
| stmt_68 | StmtNode | return | 0x688258 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (unique, 0x10000078, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x688258 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x688258 | 36 |
| expr_73 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6881b4 | (unique, 0x1000006e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000006e, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x6881d0 | if ((ram, 0xd88608, 1)) goto (ram, 0x6881e8, 1) |  | (ram, 0x6881e8, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6881d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x6881dc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6881e0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x6881e0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x6881e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 7 | 0x6881e8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 8 | 0x6881e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 9 | 0x6881f0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 10 | 0x6881f0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 11 | 0x6881f0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000006f, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000006f, 1), (const, 0x36, 4) | inferred |
| 12 | 0x6881f0 | (unique, 0x1000006f, 1) = copy((unique, 0x1000006e, 1)) | (unique, 0x1000006f, 1) | (unique, 0x1000006e, 1) | inferred |
| 13 | 0x6881f8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x6881fc | if ((register, 0x108, 1)) goto (ram, 0x68820c, 1) |  | (ram, 0x68820c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x688200 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 16 | 0x688200 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x46, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x46, 4) | inferred |
| 17 | 0x688208 | branch((ram, 0x688210, 1)) |  | (ram, 0x688210, 1) | inferred |
| 18 | 0x68820c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x688210 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x688210 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 21 | 0x688214 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 22 | 0x688214 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4b, 4) | inferred |
| 23 | 0x688234 | (ram, 0x32e8d0, 8)((register, 0x4000, 8), (register, 0x4098, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 24 | 0x688234 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 25 | 0x688240 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x688248 | *((unique, 0x10000066, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x10000070, 8) | exact |
| 27 | 0x688248 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 28 | 0x688248 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb68, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x92eb68, 8) | inferred |
| 29 | 0x688248 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x688248 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 31 | 0x688248 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 32 | 0x688248 | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x688248 | (unique, 0x10000070, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000036, 8) | inferred |
| 34 | 0x688258 | return (unique, 0x10000078, 8) |  | (const, 0x0, 8), (unique, 0x10000078, 8) | inferred |
| 35 | 0x688258 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 36 | 0x688258 | (unique, 0x10000078, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6881b4\n0x6881d0"]
    BB1["Block 1\n0x6881d4\n0x6881e4"]
    BB2["Block 2\n0x6881e8\n0x6881fc"]
    BB3["Block 3\n0x68820c\n0x68820c"]
    BB4["Block 4\n0x688200\n0x688208"]
    BB5["Block 5\n0x688210\n0x688258"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6881b4 | 0x6881d0 | 0 | 2 |
| 1 | 0x6881d4 | 0x6881e4 | 1 | 1 |
| 2 | 0x6881e8 | 0x6881fc | 2 | 2 |
| 3 | 0x68820c | 0x68820c | 1 | 1 |
| 4 | 0x688200 | 0x688208 | 1 | 1 |
| 5 | 0x688210 | 0x688258 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6881b4\n0x6881d3"]
    BB1["Block 1\n0x6881d4\n0x6881e7"]
    BB2["Block 2\n0x6881e8\n0x6881ff"]
    BB3["Block 3\n0x688200\n0x68820b"]
    BB4["Block 4\n0x68820c\n0x68820f"]
    BB5["Block 5\n0x688210\n0x68825b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6881b4 | 0x6881d3 | 8 |
| 1 | 0x6881d4 | 0x6881e7 | 5 |
| 2 | 0x6881e8 | 0x6881ff | 6 |
| 3 | 0x688200 | 0x68820b | 3 |
| 4 | 0x68820c | 0x68820f | 1 |
| 5 | 0x688210 | 0x68825b | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000078 |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetVehicle_callee["GetVehicle"]
    CreateTask -->|"call"| GetVehicle_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CreateTask -->|"call"| CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexCarDriveMissionFleeScene` | `0x31cdd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6881e0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6881f0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x688200` | No | Yes | GetVehicle |
| `operator_new` | `CTask` | `0x32c460` | `0x688214` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x688234` | No | Yes | CTaskComplexCarDriveMission |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f798` | — | — | DATA | No | Yes |
| `0x31cddc` | CTaskComplexCarDriveMissionFleeScene::CreateTask | CTaskComplexCarDriveMissionFleeScene | COMPUTED_CALL | Yes | Yes |
| `0x87c4c8` | — | — | INDIRECTION | No | Yes |
| `0x8e06d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarDriveMissionFleeScene`

```mermaid
classDiagram
    class CTaskComplexCarDriveMissionFleeScene {
        CTaskComplexCarDriveMission super_CTaskComplexCarDriveMission
        CreateTask()
        virtual ~CTaskComplexCarDriveMissionFleeScene()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eb58`
