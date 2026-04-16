# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerTimed::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6877e8` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Class** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6877e8` .. `0x68787f` |

## Function Metadata

**Comment:**

TaskCar.h:588
DWARF DIE: d00a09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6877e8
 * Qualified namespace: CTaskComplexEnterCarAsPassengerTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerTimed
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsPassengerTimed @ 0x32a120 | CTaskComplexEnterCarAsPassengerTimed
 * TYPE: CTaskComplexEnterCarAsPassengerTimed * | CTaskComplexEnterCarAsPassengerTimed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:588
   DWARF DIE: d00a09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexEnterCarAsPassengerTimed::CreateTask(void)

{
  bool bVar1;
  CVehicle *pTargetVehicle;
  CTaskComplexEnterCarAsPassengerTimed *this;
  int local_28;
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * veh@[???] */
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
    pTargetVehicle = (CVehicle *)0x0;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_28);
  }
  this = CTask::operator_new(0x40);
  CTaskComplexEnterCarAsPassengerTimed(this,pTargetVehicle,0,20000,false);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6877e8` | **COPY** | `(unique, 0x10000046, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687804` | **CBRANCH** | `` | `(ram, 0x68781c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x687810` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x687814` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x687814` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x687814` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x68781c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x687824` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 10 | `0x687824` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x687824` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000047, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x687824` | **COPY** | `(unique, 0x10000047, 1)` | `(unique, 0x10000046, 1)` | Direct copy/assignment of a value |
| 13 | `0x68782c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 14 | `0x687830` | **CBRANCH** | `` | `(ram, 0x687840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x687834` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 16 | `0x687834` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68783c` | **BRANCH** | `` | `(ram, 0x687844, 1)` | Unconditional jump to target address |
| 18 | `0x687840` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x687844` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x687844` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x687848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 22 | `0x687848` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x687868` | **CALL** | `` | `(ram, 0x32a120, 8), (register, 0x4000, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 24 | `0x687868` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68786c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x68787c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000048, 8)` | Return from current function |
| 27 | `0x68787c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 28 | `0x68787c` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 75 | 90 | 15 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 70 | 250 | 180 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 89 | 250 | 161 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 112 | 250 | 138 |
| bVar1 | (unique, 0x10000046, 1) | ? | — | 306 | 307 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 260 | 266 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 260 | 266 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 261 | 266 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 63 | 261 | 198 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4098, 8) | 0x687844 | CALL@0x687868 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68781c | INDIRECT@0x687824 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6877e8 | — |
| block_1 | BlockNode | B1 | 0x687808 | — |
| block_2 | BlockNode | B2 | 0x68781c | — |
| block_3 | BlockNode | B3 | 0x687840 | — |
| block_4 | BlockNode | B4 | 0x687834 | — |
| block_5 | BlockNode | B5 | 0x687844 | — |
| stmt_0 | StmtNode | assignment | 0x6877e8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000046, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687804 | 1 |
| expr_3 | ExprNode | None (ram, 0x68781c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687808 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x687810 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x687814 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x687814 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x687814 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68781c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x68781c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x687824 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x687824 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x687824 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000047, 1), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x687824 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 1) (unique, 0x10000046, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x68782c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x687830 | 14 |
| expr_29 | ExprNode | None (ram, 0x687840, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x687834 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x687834 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x68783c | 17 |
| expr_35 | ExprNode | None (ram, 0x687844, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x687840 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x687844 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x687844 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_42 | StmtNode | call | 0x687848 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x687848 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | call | 0x687868 | 23 |
| expr_47 | ExprNode | None (ram, 0x32a120, 8), (register, 0x4000, 8), (register, 0x4098, 8), (const... | — | — |
| stmt_48 | StmtNode | assignment | 0x687868 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68786c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x68787c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x10000048, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x68787c | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x68787c | 28 |
| expr_57 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6877e8 | (unique, 0x10000046, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000046, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687804 | if ((ram, 0xd88608, 1)) goto (ram, 0x68781c, 1) |  | (ram, 0x68781c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x687810 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x687814 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x687814 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x687814 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 7 | 0x68781c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 8 | 0x68781c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 9 | 0x687824 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 10 | 0x687824 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 11 | 0x687824 | (ram, 0xd88608, 1) = indirect((unique, 0x10000047, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000047, 1), (const, 0x36, 4) | inferred |
| 12 | 0x687824 | (unique, 0x10000047, 1) = copy((unique, 0x10000046, 1)) | (unique, 0x10000047, 1) | (unique, 0x10000046, 1) | inferred |
| 13 | 0x68782c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x687830 | if ((register, 0x108, 1)) goto (ram, 0x687840, 1) |  | (ram, 0x687840, 1), (register, 0x108, 1) | inferred |
| 15 | 0x687834 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 16 | 0x687834 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x46, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x46, 4) | inferred |
| 17 | 0x68783c | branch((ram, 0x687844, 1)) |  | (ram, 0x687844, 1) | inferred |
| 18 | 0x687840 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x687844 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x687844 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 21 | 0x687848 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 22 | 0x687848 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4b, 4) | inferred |
| 23 | 0x687868 | (ram, 0x32a120, 8)((register, 0x4000, 8), (register, 0x4098, 8), (const, 0x0, 4), (const, 0x4e20, 4), (const, 0x0, 1)) |  | (ram, 0x32a120, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 24 | 0x687868 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 25 | 0x68786c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x68787c | return (unique, 0x10000048, 8) |  | (const, 0x0, 8), (unique, 0x10000048, 8) | inferred |
| 27 | 0x68787c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 28 | 0x68787c | (unique, 0x10000048, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6877e8\n0x687804"]
    BB1["Block 1\n0x687808\n0x687818"]
    BB2["Block 2\n0x68781c\n0x687830"]
    BB3["Block 3\n0x687840\n0x687840"]
    BB4["Block 4\n0x687834\n0x68783c"]
    BB5["Block 5\n0x687844\n0x68787c"]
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
| 0 | 0x6877e8 | 0x687804 | 0 | 2 |
| 1 | 0x687808 | 0x687818 | 1 | 1 |
| 2 | 0x68781c | 0x687830 | 2 | 2 |
| 3 | 0x687840 | 0x687840 | 1 | 1 |
| 4 | 0x687834 | 0x68783c | 1 | 1 |
| 5 | 0x687844 | 0x68787c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6877e8\n0x687807"]
    BB1["Block 1\n0x687808\n0x68781b"]
    BB2["Block 2\n0x68781c\n0x687833"]
    BB3["Block 3\n0x687834\n0x68783f"]
    BB4["Block 4\n0x687840\n0x687843"]
    BB5["Block 5\n0x687844\n0x68787f"]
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
| 0 | 0x6877e8 | 0x687807 | 8 |
| 1 | 0x687808 | 0x68781b | 5 |
| 2 | 0x68781c | 0x687833 | 6 |
| 3 | 0x687834 | 0x68783f | 3 |
| 4 | 0x687840 | 0x687843 | 1 |
| 5 | 0x687844 | 0x68787f | 15 |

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
| call_arg | callee: (ram, 0x32a120, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000048 |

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
    CTaskComplexEnterCarAsPassengerTimed_callee["CTaskComplexEnterCarAsPassengerTimed"]
    CreateTask -->|"call"| CTaskComplexEnterCarAsPassengerTimed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerTimed` | `0x330ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687814` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687824` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x687834` | No | Yes | GetVehicle |
| `operator_new` | `CTask` | `0x32c460` | `0x687848` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x32a120` | `0x687868` | No | Yes | CTaskComplexEnterCarAsPassengerTimed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949620` | — | — | DATA | No | Yes |
| `0x330aec` | CTaskComplexEnterCarAsPassengerTimed::CreateTask | CTaskComplexEnterCarAsPassengerTimed | COMPUTED_CALL | Yes | Yes |
| `0x87c480` | — | — | INDIRECTION | No | Yes |
| `0x8e05a0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iTargetSeat
        bool m_bCarryOnAfterFallingOff
        CTaskComplexEnterCarAsPassengerTimed()
        CreateTask()
        CreateTask()
        CTaskComplexEnterCarAsPassengerTimed()
        virtual ~CTaskComplexEnterCarAsPassengerTimed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936160`
