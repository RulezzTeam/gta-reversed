# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleSwim::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68b4a4` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x68b4a4` .. `0x68b563` |

## Function Metadata

**Comment:**

TaskPlayer.h:195
DWARF DIE: d088c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68b4a4
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleSwim @ 0x320c70 | CTaskSimpleSwim
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.h:195
   DWARF DIE: d088c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleSwim::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pTargetPed;
  CTaskSimpleSwim *this;
  CVector local_40;
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: CVector m_vecTargetPos@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CPed * m_pTargetPed@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int pslot@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_40.super_RwV3d.x == -NAN) {
    pTargetPed = (CPed *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetPed = CPools::GetPed((int32)local_40.super_RwV3d.x);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
  UseDataFence = (bool)cVar1;
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,0xc);
  this = CTask::operator_new(0x80);
  CTaskSimpleSwim(this,&local_40,pTargetPed);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68b4a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68b4a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68b4a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68b4a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68b4a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68b4a4` | **COPY** | `(unique, 0x1000007c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 6 | `0x68b4c4` | **CBRANCH** | `` | `(ram, 0x68b4dc, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 7 | `0x68b4d0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x68b4d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x68b4d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x68b4d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68b4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x68b4e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x68b4e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68b4e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000007d, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68b4e4` | **COPY** | `(unique, 0x1000007d, 1)` | `(unique, 0x1000007c, 1)` | Direct copy/assignment of a value |
| 16 | `0x68b4ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 17 | `0x68b4f0` | **CBRANCH** | `` | `(ram, 0x68b554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x68b4f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x10000081, 4)` | Direct function call |
| 19 | `0x68b4f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x68b4f4` | **CAST** | `(unique, 0x10000081, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 21 | `0x68b500` | **COPY** | `(unique, 0x10000080, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 22 | `0x68b50c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x68b510` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 24 | `0x68b510` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68b520` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 26 | `0x68b520` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000007e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68b520` | **COPY** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000085, 1)` | Direct copy/assignment of a value |
| 28 | `0x68b520` | **CAST** | `(unique, 0x10000085, 1)` | `(unique, 0x1000007a, 1)` | Type cast without changing bit representation |
| 29 | `0x68b528` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x80, 8)` | Direct function call |
| 30 | `0x68b528` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x68b538` | **CALL** | `` | `(ram, 0x320c70, 8), (register, 0x4000, 8), (register, 0x8, 8), (uniqu...` | Direct function call |
| 32 | `0x68b538` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x68b53c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x68b550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000086, 8)` | Return from current function |
| 35 | `0x68b550` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 36 | `0x68b550` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x68b554` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x68b55c` | **INT_NOTEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x1000007a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x68b55c` | **CBRANCH** | `` | `(ram, 0x68b504, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 40 | `0x68b55c` | **MULTIEQUAL** | `(unique, 0x10000071, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x68b55c` | **MULTIEQUAL** | `(unique, 0x1000007a, 1)` | `(unique, 0x1000007f, 1), (unique, 0x10000080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x68b55c` | **COPY** | `(unique, 0x1000007f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 86 | 92 | 6 |
| pTargetPed | (unique, 0x10000071, 8) | ? | — | 91 | 399 | 308 |
| pTargetPed | (register, 0x4000, 8) | ? | — | 60 | 399 | 339 |
| pTargetPed | (register, 0x4098, 8) | ? | — | 116 | 399 | 283 |
| bVar2 | (unique, 0x1000007c, 1) | ? | — | 403 | 404 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 316 | 325 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 316 | 325 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 317 | 325 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 53 | 408 | 355 |
| cVar1 | (unique, 0x1000007a, 1) | ? | — | 120 | 409 | 289 |
| cVar1 | (unique, 0x1000007f, 1) | ? | — | 401 | 406 | 5 |
| cVar1 | (unique, 0x10000080, 1) | ? | — | 401 | 407 | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTargetPed | (unique, 0x10000071, 8) | 0x68b55c | CALL@0x68b538 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68b4dc | INDIRECT@0x68b4e4 |
| cVar1 | (unique, 0x1000007a, 1) | 0x68b55c | INT_NOTEQUAL@0x68b55c, CAST@0x68b520 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68b4a4 | — |
| block_1 | BlockNode | B1 | 0x68b4c8 | — |
| block_2 | BlockNode | B2 | 0x68b4dc | — |
| block_3 | BlockNode | B3 | 0x68b554 | — |
| block_4 | BlockNode | B4 | 0x68b4f4 | — |
| block_5 | BlockNode | B5 | 0x68b55c | — |
| block_6 | BlockNode | B6 | 0x68b504 | — |
| block_7 | BlockNode | B7 | 0x68b518 | — |
| stmt_0 | StmtNode | assignment | 0x68b4a4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68b4a4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68b4a4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68b4a4 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68b4a4 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68b4a4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x68b4c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x68b4dc, 1), (ram, 0xd88608, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x68b4d0 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x68b4d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68b4d4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68b4d4 | 10 |
| expr_21 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68b4dc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | call | 0x68b4e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68b4e4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68b4e4 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000007d, 1), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68b4e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x1000007c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x68b4ec | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x68b4f0 | 17 |
| expr_35 | ExprNode | None (ram, 0x68b554, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x68b4f4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x10000081, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68b4f4 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x68b4f4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68b500 | 21 |
| expr_43 | ExprNode | (unique, 0x10000080, 1) (ram, 0xd88608, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x68b50c | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | call | 0x68b510 | 23 |
| expr_47 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68b510 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | call | 0x68b520 | 25 |
| expr_51 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68b520 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000007e, 1), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68b520 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x10000085, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x68b520 | 28 |
| expr_57 | ExprNode | (unique, 0x10000085, 1) (unique, 0x1000007a, 1) | — | — |
| stmt_58 | StmtNode | call | 0x68b528 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x80, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x68b528 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | call | 0x68b538 | 31 |
| expr_63 | ExprNode | None (ram, 0x320c70, 8), (register, 0x4000, 8), (register, 0x8, 8), (unique, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x68b538 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68b53c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x68b550 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (unique, 0x10000086, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x68b550 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x68b550 | 36 |
| expr_73 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x68b554 | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x68b55c | 38 |
| expr_77 | ExprNode | (unique, 0x10000079, 1) (unique, 0x1000007a, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x68b55c | 39 |
| expr_79 | ExprNode | None (ram, 0x68b504, 1), (unique, 0x10000079, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x68b55c | 40 |
| expr_81 | ExprNode | (unique, 0x10000071, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x68b55c | 41 |
| expr_83 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x1000007f, 1), (unique, 0x10000080, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x68b55c | 42 |
| expr_85 | ExprNode | (unique, 0x1000007f, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68b4a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x68b4a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x68b4a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x68b4a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x68b4a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x68b4a4 | (unique, 0x1000007c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000007c, 1) | (ram, 0xd88608, 1) | inferred |
| 6 | 0x68b4c4 | if ((ram, 0xd88608, 1)) goto (ram, 0x68b4dc, 1) |  | (ram, 0x68b4dc, 1), (ram, 0xd88608, 1) | inferred |
| 7 | 0x68b4d0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x68b4d4 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 9 | 0x68b4d4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | inferred |
| 10 | 0x68b4d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 11 | 0x68b4dc | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 12 | 0x68b4e4 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 13 | 0x68b4e4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x68b4e4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000007d, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000007d, 1), (const, 0x2c, 4) | inferred |
| 15 | 0x68b4e4 | (unique, 0x1000007d, 1) = copy((unique, 0x1000007c, 1)) | (unique, 0x1000007d, 1) | (unique, 0x1000007c, 1) | inferred |
| 16 | 0x68b4ec | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x68b4f0 | if ((register, 0x108, 1)) goto (ram, 0x68b554, 1) |  | (ram, 0x68b554, 1), (register, 0x108, 1) | inferred |
| 18 | 0x68b4f4 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x10000081, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x10000081, 4) | inferred |
| 19 | 0x68b4f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 20 | 0x68b4f4 | (unique, 0x10000081, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000081, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 21 | 0x68b500 | (unique, 0x10000080, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000080, 1) | (ram, 0xd88608, 1) | inferred |
| 22 | 0x68b50c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x68b510 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 24 | 0x68b510 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4a, 4) | inferred |
| 25 | 0x68b520 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 26 | 0x68b520 | (ram, 0xd88608, 1) = indirect((unique, 0x1000007e, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000007e, 1), (const, 0x53, 4) | inferred |
| 27 | 0x68b520 | (unique, 0x1000007e, 1) = copy((unique, 0x10000085, 1)) | (unique, 0x1000007e, 1) | (unique, 0x10000085, 1) | inferred |
| 28 | 0x68b520 | (unique, 0x10000085, 1) = cast((unique, 0x1000007a, 1)) | (unique, 0x10000085, 1) | (unique, 0x1000007a, 1) | inferred |
| 29 | 0x68b528 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x80, 8) | inferred |
| 30 | 0x68b528 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 31 | 0x68b538 | (ram, 0x320c70, 8)((register, 0x4000, 8), (register, 0x8, 8), (unique, 0x10000071, 8)) |  | (ram, 0x320c70, 8), (register, 0x4000, 8), (register, 0x8, 8), (uni... | inferred |
| 32 | 0x68b538 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 33 | 0x68b53c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x68b550 | return (unique, 0x10000086, 8) |  | (const, 0x0, 8), (unique, 0x10000086, 8) | inferred |
| 35 | 0x68b550 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 36 | 0x68b550 | (unique, 0x10000086, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x68b554 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x68b55c | (unique, 0x10000079, 1) = int_notequal((unique, 0x1000007a, 1), (const, 0x0, 1)) | (unique, 0x10000079, 1) | (unique, 0x1000007a, 1), (const, 0x0, 1) | inferred |
| 39 | 0x68b55c | if ((unique, 0x10000079, 1)) goto (ram, 0x68b504, 1) |  | (ram, 0x68b504, 1), (unique, 0x10000079, 1) | inferred |
| 40 | 0x68b55c | (unique, 0x10000071, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000071, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x68b55c | (unique, 0x1000007a, 1) = phi((unique, 0x1000007f, 1), (unique, 0x10000080, 1)) | (unique, 0x1000007a, 1) | (unique, 0x1000007f, 1), (unique, 0x10000080, 1) | inferred |
| 42 | 0x68b55c | (unique, 0x1000007f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000007f, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x68b4a4\n0x68b4c4"]
    BB1["Block 1\n0x68b4c8\n0x68b4d8"]
    BB2["Block 2\n0x68b4dc\n0x68b4f0"]
    BB3["Block 3\n0x68b554\n0x68b55c"]
    BB4["Block 4\n0x68b4f4\n0x68b500"]
    BB5["Block 5\n0x68b55c\n0x68b55c"]
    BB6["Block 6\n0x68b504\n0x68b514"]
    BB7["Block 7\n0x68b518\n0x68b550"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68b4a4 | 0x68b4c4 | 0 | 2 |
| 1 | 0x68b4c8 | 0x68b4d8 | 1 | 1 |
| 2 | 0x68b4dc | 0x68b4f0 | 2 | 2 |
| 3 | 0x68b554 | 0x68b55c | 1 | 1 |
| 4 | 0x68b4f4 | 0x68b500 | 1 | 1 |
| 5 | 0x68b55c | 0x68b55c | 2 | 2 |
| 6 | 0x68b504 | 0x68b514 | 1 | 1 |
| 7 | 0x68b518 | 0x68b550 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x68b4a4\n0x68b4c7"]
    BB1["Block 1\n0x68b4c8\n0x68b4db"]
    BB2["Block 2\n0x68b4dc\n0x68b4f3"]
    BB3["Block 3\n0x68b4f4\n0x68b503"]
    BB4["Block 4\n0x68b504\n0x68b517"]
    BB5["Block 5\n0x68b518\n0x68b553"]
    BB6["Block 6\n0x68b554\n0x68b55f"]
    BB7["Block 7\n0x68b560\n0x68b563"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68b4a4 | 0x68b4c7 | 9 |
| 1 | 0x68b4c8 | 0x68b4db | 5 |
| 2 | 0x68b4dc | 0x68b4f3 | 6 |
| 3 | 0x68b4f4 | 0x68b503 | 4 |
| 4 | 0x68b504 | 0x68b517 | 5 |
| 5 | 0x68b518 | 0x68b553 | 15 |
| 6 | 0x68b554 | 0x68b55f | 3 |
| 7 | 0x68b560 | 0x68b563 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320c70, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000086 |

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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleSwim_callee["CTaskSimpleSwim"]
    CreateTask -->|"call"| CTaskSimpleSwim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleSwim` | `0x32d980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b4d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b4e4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68b4f4` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b510` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b520` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68b528` | No | Yes | operator_new |
| `CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x320c70` | `0x68b538` | No | Yes | CTaskSimpleSwim |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d70` | — | — | DATA | No | Yes |
| `0x32d98c` | CTaskSimpleSwim::CreateTask | CTaskSimpleSwim | COMPUTED_CALL | Yes | Yes |
| `0x87c5d8` | — | — | INDIRECTION | No | Yes |
| `0x8e0b28` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
