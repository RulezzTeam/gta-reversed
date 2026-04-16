# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a908` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x68a908` .. `0x68a99f` |

## Function Metadata

**Comment:**

TaskAttack.h:832
DWARF DIE: d0713c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68a908
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:832
   DWARF DIE: d0713c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexKillPedOnFoot::CreateTask(void)

{
  bool bVar1;
  CPed *pTargetPed;
  CTaskComplexKillPedOnFoot *this;
  int local_28;
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CPed * ped@[???] */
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
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_28 == -1) {
    pTargetPed = (CPed *)0x0;
  }
  else {
    pTargetPed = CPools::GetPed(local_28);
  }
  this = CTask::operator_new(0x50);
  CTaskComplexKillPedOnFoot(this,pTargetPed,-1,0,0,0,1);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68a908` | **COPY** | `(unique, 0x10000046, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68a924` | **CBRANCH** | `` | `(ram, 0x68a93c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68a928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68a930` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68a934` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68a934` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68a934` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68a93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x68a93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x68a944` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 10 | `0x68a944` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68a944` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000047, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x68a944` | **COPY** | `(unique, 0x10000047, 1)` | `(unique, 0x10000046, 1)` | Direct copy/assignment of a value |
| 13 | `0x68a94c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 14 | `0x68a950` | **CBRANCH** | `` | `(ram, 0x68a960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x68a954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 16 | `0x68a954` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68a95c` | **BRANCH** | `` | `(ram, 0x68a964, 1)` | Unconditional jump to target address |
| 18 | `0x68a960` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x68a964` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x68a964` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x68a968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 22 | `0x68a968` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68a988` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 24 | `0x68a988` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68a98c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x68a99c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000048, 8)` | Return from current function |
| 27 | `0x68a99c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 28 | `0x68a99c` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 267 | 273 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 267 | 273 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 268 | 273 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 63 | 268 | 205 |
| bVar1 | (unique, 0x10000046, 1) | ? | — | 313 | 314 | 1 |
| pTargetPed | (register, 0x4000, 8) | ? | — | 70 | 257 | 187 |
| pTargetPed | (register, 0x4098, 8) | ? | — | 87 | 257 | 170 |
| pTargetPed | (register, 0x4098, 8) | ? | — | 110 | 257 | 147 |
| this | (register, 0x4000, 8) | ? | — | 75 | 88 | 13 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a93c | INDIRECT@0x68a944 |
| pTargetPed | (register, 0x4098, 8) | 0x68a964 | CALL@0x68a988 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68a908 | — |
| block_1 | BlockNode | B1 | 0x68a928 | — |
| block_2 | BlockNode | B2 | 0x68a93c | — |
| block_3 | BlockNode | B3 | 0x68a960 | — |
| block_4 | BlockNode | B4 | 0x68a954 | — |
| block_5 | BlockNode | B5 | 0x68a964 | — |
| stmt_0 | StmtNode | assignment | 0x68a908 | 0 |
| expr_1 | ExprNode | (unique, 0x10000046, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68a924 | 1 |
| expr_3 | ExprNode | None (ram, 0x68a93c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68a928 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68a930 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68a934 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68a934 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68a934 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68a93c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x68a93c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x68a944 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68a944 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68a944 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000047, 1), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68a944 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 1) (unique, 0x10000046, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x68a94c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x68a950 | 14 |
| expr_29 | ExprNode | None (ram, 0x68a960, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x68a954 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68a954 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x68a95c | 17 |
| expr_35 | ExprNode | None (ram, 0x68a964, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x68a960 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x68a964 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x68a964 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_42 | StmtNode | call | 0x68a968 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x68a968 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | call | 0x68a988 | 23 |
| expr_47 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4098, 8), (const... | — | — |
| stmt_48 | StmtNode | assignment | 0x68a988 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68a98c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x68a99c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x10000048, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x68a99c | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x68a99c | 28 |
| expr_57 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68a908 | (unique, 0x10000046, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000046, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68a924 | if ((ram, 0xd88608, 1)) goto (ram, 0x68a93c, 1) |  | (ram, 0x68a93c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68a928 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x68a930 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68a934 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68a934 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x68a934 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 7 | 0x68a93c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 8 | 0x68a93c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 9 | 0x68a944 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 10 | 0x68a944 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 11 | 0x68a944 | (ram, 0xd88608, 1) = indirect((unique, 0x10000047, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000047, 1), (const, 0x36, 4) | inferred |
| 12 | 0x68a944 | (unique, 0x10000047, 1) = copy((unique, 0x10000046, 1)) | (unique, 0x10000047, 1) | (unique, 0x10000046, 1) | inferred |
| 13 | 0x68a94c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x68a950 | if ((register, 0x108, 1)) goto (ram, 0x68a960, 1) |  | (ram, 0x68a960, 1), (register, 0x108, 1) | inferred |
| 15 | 0x68a954 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 16 | 0x68a954 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x46, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x46, 4) | inferred |
| 17 | 0x68a95c | branch((ram, 0x68a964, 1)) |  | (ram, 0x68a964, 1) | inferred |
| 18 | 0x68a960 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x68a964 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x68a964 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 21 | 0x68a968 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 22 | 0x68a968 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4b, 4) | inferred |
| 23 | 0x68a988 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4098, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 24 | 0x68a988 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 25 | 0x68a98c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x68a99c | return (unique, 0x10000048, 8) |  | (const, 0x0, 8), (unique, 0x10000048, 8) | inferred |
| 27 | 0x68a99c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 28 | 0x68a99c | (unique, 0x10000048, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x68a908\n0x68a924"]
    BB1["Block 1\n0x68a928\n0x68a938"]
    BB2["Block 2\n0x68a93c\n0x68a950"]
    BB3["Block 3\n0x68a960\n0x68a960"]
    BB4["Block 4\n0x68a954\n0x68a95c"]
    BB5["Block 5\n0x68a964\n0x68a99c"]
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
| 0 | 0x68a908 | 0x68a924 | 0 | 2 |
| 1 | 0x68a928 | 0x68a938 | 1 | 1 |
| 2 | 0x68a93c | 0x68a950 | 2 | 2 |
| 3 | 0x68a960 | 0x68a960 | 1 | 1 |
| 4 | 0x68a954 | 0x68a95c | 1 | 1 |
| 5 | 0x68a964 | 0x68a99c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x68a908\n0x68a927"]
    BB1["Block 1\n0x68a928\n0x68a93b"]
    BB2["Block 2\n0x68a93c\n0x68a953"]
    BB3["Block 3\n0x68a954\n0x68a95f"]
    BB4["Block 4\n0x68a960\n0x68a963"]
    BB5["Block 5\n0x68a964\n0x68a99f"]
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
| 0 | 0x68a908 | 0x68a927 | 8 |
| 1 | 0x68a928 | 0x68a93b | 5 |
| 2 | 0x68a93c | 0x68a953 | 6 |
| 3 | 0x68a954 | 0x68a95f | 3 |
| 4 | 0x68a960 | 0x68a963 | 1 |
| 5 | 0x68a964 | 0x68a99f | 15 |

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
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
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
    GetPed_callee["GetPed"]
    CreateTask -->|"call"| GetPed_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    CreateTask -->|"call"| CTaskComplexKillPedOnFoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexKillPedOnFoot` | `0x321e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a934` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a944` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68a954` | No | Yes | GetPed |
| `operator_new` | `CTask` | `0x32c460` | `0x68a968` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x68a988` | No | Yes | CTaskComplexKillPedOnFoot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fc0` | — | — | DATA | No | Yes |
| `0x321e2c` | CTaskComplexKillPedOnFoot::CreateTask | CTaskComplexKillPedOnFoot | COMPUTED_CALL | Yes | Yes |
| `0x87c598` | — | — | INDIRECTION | No | Yes |
| `0x8e0a18` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
