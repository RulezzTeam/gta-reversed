# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleGiveCPR::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684998` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleGiveCPR` |
| **Class** | `CTaskSimpleGiveCPR` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x684998` .. `0x684a33` |

## Function Metadata

**Comment:**

TaskEmergencyServices.h:49
DWARF DIE: cfad0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x684998
 * Qualified namespace: CTaskSimpleGiveCPR
 * Class / struct (namespace): CTaskSimpleGiveCPR
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTaskSimpleGiveCPR @ 0x323a40 | CTaskSimpleGiveCPR
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleGiveCPR * | CTaskSimpleGiveCPR
 * TYPE: CAccident * | CAccident
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.h:49
   DWARF DIE: cfad0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleGiveCPR::CreateTask(void)

{
  bool bVar1;
  CPed *pCVar2;
  CTaskSimpleGiveCPR *this;
  CAccident *pAccident;
  int local_28;
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: CPed * m_pInjuredPed@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
                    /* Begin: lexical_block_0
                       Unresolved local var: int pslot@[???] */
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
    pCVar2 = (CPed *)0x0;
  }
  else {
    pCVar2 = CPools::GetPed(local_28);
  }
  this = CTask::operator_new(0x30);
  pAccident = operator_new(0x10);
                    /* Begin: inline void CAccident(CAccident * this, CPed * pInjuredPed) */
  pAccident->m_pInjuredPed = pCVar2;
  pAccident->m_bBeingDealtWith = false;
  pAccident->m_bHealed = false;
  CTaskSimpleGiveCPR(this,pAccident);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x684998` | **COPY** | `(unique, 0x1000006f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x6849b4` | **CBRANCH** | `` | `(ram, 0x6849cc, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6849b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6849c0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6849c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x6849c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6849c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6849cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6849cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6849d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 10 | `0x6849d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6849d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000070, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6849d4` | **COPY** | `(unique, 0x10000070, 1)` | `(unique, 0x1000006f, 1)` | Direct copy/assignment of a value |
| 13 | `0x6849dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 14 | `0x6849e0` | **CBRANCH** | `` | `(ram, 0x6849f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6849e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 16 | `0x6849e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6849ec` | **BRANCH** | `` | `(ram, 0x6849f4, 1)` | Unconditional jump to target address |
| 18 | `0x6849f0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6849f4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6849f4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6849f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 22 | `0x6849f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x684a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x10, 8)` | Direct function call |
| 24 | `0x684a04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x684a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x4098, 8)` | Store value to memory address |
| 26 | `0x684a14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x684a14` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x684a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x684a18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x684a18` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x684a18` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x684a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x684a1c` | **CALL** | `` | `(ram, 0x323a40, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x684a1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x684a20` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x684a30` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000071, 8)` | Return from current function |
| 37 | `0x684a30` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 38 | `0x684a30` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 250 | 257 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 250 | 257 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 251 | 257 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 63 | 251 | 188 |
| bVar1 | (unique, 0x1000006f, 1) | ? | — | 309 | 310 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 70 | 243 | 173 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 86 | 243 | 157 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 115 | 243 | 128 |
| this | (register, 0x4000, 8) | ? | — | 77 | 93 | 16 |
| pAccident | (register, 0x4000, 8) | ? | — | 81 | 307 | 226 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6849cc | INDIRECT@0x6849d4 |
| pCVar2 | (register, 0x4098, 8) | 0x6849f4 | STORE@0x684a14 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x684998 | — |
| block_1 | BlockNode | B1 | 0x6849b8 | — |
| block_2 | BlockNode | B2 | 0x6849cc | — |
| block_3 | BlockNode | B3 | 0x6849f0 | — |
| block_4 | BlockNode | B4 | 0x6849e4 | — |
| block_5 | BlockNode | B5 | 0x6849f4 | — |
| stmt_0 | StmtNode | assignment | 0x684998 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6849b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6849cc, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6849b8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6849c0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6849c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6849c4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6849c4 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6849cc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x6849cc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6849d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6849d4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6849d4 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000070, 1), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6849d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 1) (unique, 0x1000006f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6849dc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6849e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x6849f0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6849e4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6849e4 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6849ec | 17 |
| expr_35 | ExprNode | None (ram, 0x6849f4, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6849f0 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6849f4 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6849f4 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6849f8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6849f8 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | call | 0x684a04 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x684a04 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | store | 0x684a14 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x684a14 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x684a14 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x684a18 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x684a18 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x684a18 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x684a18 | 31 |
| expr_63 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_64 | StmtNode | store | 0x684a18 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | call | 0x684a1c | 33 |
| expr_67 | ExprNode | None (ram, 0x323a40, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x684a1c | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x684a20 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x684a30 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (unique, 0x10000071, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x684a30 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x684a30 | 38 |
| expr_77 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x684998 | (unique, 0x1000006f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000006f, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x6849b4 | if ((ram, 0xd88608, 1)) goto (ram, 0x6849cc, 1) |  | (ram, 0x6849cc, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6849b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x6849c0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6849c4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x6849c4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x6849c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 7 | 0x6849cc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 8 | 0x6849cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 9 | 0x6849d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 10 | 0x6849d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 11 | 0x6849d4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000070, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000070, 1), (const, 0x36, 4) | inferred |
| 12 | 0x6849d4 | (unique, 0x10000070, 1) = copy((unique, 0x1000006f, 1)) | (unique, 0x10000070, 1) | (unique, 0x1000006f, 1) | inferred |
| 13 | 0x6849dc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x6849e0 | if ((register, 0x108, 1)) goto (ram, 0x6849f0, 1) |  | (ram, 0x6849f0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6849e4 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 16 | 0x6849e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x46, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x46, 4) | inferred |
| 17 | 0x6849ec | branch((ram, 0x6849f4, 1)) |  | (ram, 0x6849f4, 1) | inferred |
| 18 | 0x6849f0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x6849f4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x6849f4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 21 | 0x6849f8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 22 | 0x6849f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4d, 4) | inferred |
| 23 | 0x684a04 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x10, 8) | inferred |
| 24 | 0x684a04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 25 | 0x684a14 | *((unique, 0x1000004f, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x4098, 8) | exact |
| 26 | 0x684a14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 27 | 0x684a14 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x684a18 | *((unique, 0x1000005f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 1) | exact |
| 29 | 0x684a18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 30 | 0x684a18 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x684a18 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 32 | 0x684a18 | *((unique, 0x10000067, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 1) | exact |
| 33 | 0x684a1c | (ram, 0x323a40, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323a40, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x684a1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 35 | 0x684a20 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x684a30 | return (unique, 0x10000071, 8) |  | (const, 0x0, 8), (unique, 0x10000071, 8) | inferred |
| 37 | 0x684a30 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 38 | 0x684a30 | (unique, 0x10000071, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x684998\n0x6849b4"]
    BB1["Block 1\n0x6849b8\n0x6849c8"]
    BB2["Block 2\n0x6849cc\n0x6849e0"]
    BB3["Block 3\n0x6849f0\n0x6849f0"]
    BB4["Block 4\n0x6849e4\n0x6849ec"]
    BB5["Block 5\n0x6849f4\n0x684a30"]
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
| 0 | 0x684998 | 0x6849b4 | 0 | 2 |
| 1 | 0x6849b8 | 0x6849c8 | 1 | 1 |
| 2 | 0x6849cc | 0x6849e0 | 2 | 2 |
| 3 | 0x6849f0 | 0x6849f0 | 1 | 1 |
| 4 | 0x6849e4 | 0x6849ec | 1 | 1 |
| 5 | 0x6849f4 | 0x684a30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x684998\n0x6849b7"]
    BB1["Block 1\n0x6849b8\n0x6849cb"]
    BB2["Block 2\n0x6849cc\n0x6849e3"]
    BB3["Block 3\n0x6849e4\n0x6849ef"]
    BB4["Block 4\n0x6849f0\n0x6849f3"]
    BB5["Block 5\n0x6849f4\n0x684a33"]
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
| 0 | 0x684998 | 0x6849b7 | 8 |
| 1 | 0x6849b8 | 0x6849cb | 5 |
| 2 | 0x6849cc | 0x6849e3 | 6 |
| 3 | 0x6849e4 | 0x6849ef | 3 |
| 4 | 0x6849f0 | 0x6849f3 | 1 |
| 5 | 0x6849f4 | 0x684a33 | 16 |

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
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| call_arg | callee: (ram, 0x323a40, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000071 |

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
    operator_new_callee["operator.new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleGiveCPR_callee["CTaskSimpleGiveCPR"]
    CreateTask -->|"call"| CTaskSimpleGiveCPR_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleGiveCPR` | `0x3296a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6849c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6849d4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x6849e4` | No | Yes | GetPed |
| `operator_new` | `CTask` | `0x32c460` | `0x6849f8` | No | Yes | operator_new |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x684a04` | No | Yes | operator.new |
| `CTaskSimpleGiveCPR` | `CTaskSimpleGiveCPR` | `0x323a40` | `0x684a1c` | No | Yes | CTaskSimpleGiveCPR |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c00` | — | — | DATA | No | Yes |
| `0x3296ac` | CTaskSimpleGiveCPR::CreateTask | CTaskSimpleGiveCPR | COMPUTED_CALL | Yes | Yes |
| `0x87c308` | — | — | INDIRECTION | No | Yes |
| `0x8dffb8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGiveCPR`

```mermaid
classDiagram
    class CTaskSimpleGiveCPR {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleGiveCPR()
        CreateTask()
        CreateTask()
        CTaskSimpleGiveCPR()
        virtual ~CTaskSimpleGiveCPR()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937fb0`
