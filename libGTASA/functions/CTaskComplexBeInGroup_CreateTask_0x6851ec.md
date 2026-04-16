# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexBeInGroup::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6851ec` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6851ec` .. `0x6852a7` |

## Function Metadata

**Comment:**

TaskBasic.h:2294
DWARF DIE: cfbd1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6851ec
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexBeInGroup @ 0x32eac0 | CTaskComplexBeInGroup
 * TYPE: bool | bool
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: bool[4] | bool[4
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:2294
   DWARF DIE: cfbd1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexBeInGroup::CreateTask(void)

{
  bool bVar1;
  CTaskComplexBeInGroup *this;
  bool local_38 [4];
  int local_34;
  undefined1[4] auStack_30 [4];
  undefined1[4] auStack_2c [4];
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: int m_iGroupID@[???]
                       Unresolved local var: bool m_bIsLeader@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_2c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_30,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_38,1);
  this = CTask::operator_new(0x48);
  CTaskComplexBeInGroup(this,local_34,local_38[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6851ec` | **COPY** | `(unique, 0x1000008b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x685208` | **CBRANCH** | `` | `(ram, 0x685220, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68520c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x685214` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x685218` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x685218` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x685218` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x685218` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x685220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x685220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x685220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x685228` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x685228` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x685228` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x685228` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000008e, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x685228` | **COPY** | `(unique, 0x1000008c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x685228` | **COPY** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000008b, 1)` | Direct copy/assignment of a value |
| 17 | `0x685230` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x685230` | **CBRANCH** | `` | `(ram, 0x685248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x685234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x68523c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x685240` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 22 | `0x685240` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x685240` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x685240` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x685248` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x685248` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x685248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x685250` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 29 | `0x685250` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x685250` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x685250` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000008f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x685250` | **COPY** | `(unique, 0x1000008d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 33 | `0x685250` | **COPY** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000008c, 1)` | Direct copy/assignment of a value |
| 34 | `0x685258` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x685258` | **CBRANCH** | `` | `(ram, 0x685270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x68525c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x685264` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x685268` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 39 | `0x685268` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x685268` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x685268` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x685270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x685270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x685270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x685278` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 46 | `0x685278` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x685278` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x685278` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000090, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x685278` | **COPY** | `(unique, 0x10000090, 1)` | `(unique, 0x1000008d, 1)` | Direct copy/assignment of a value |
| 50 | `0x685280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 51 | `0x685280` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x685280` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x685280` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x685290` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffcc...` | Direct function call |
| 55 | `0x685290` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x685294` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x6852a4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000091, 8)` | Return from current function |
| 58 | `0x6852a4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 59 | `0x6852a4` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000008b, 1) | ? | — | 401 | 404 | 3 |
| bVar1 | (unique, 0x1000008c, 1) | ? | — | 402 | 405 | 3 |
| bVar1 | (unique, 0x1000008d, 1) | ? | — | 403 | 406 | 3 |
| this | (register, 0x4000, 8) | ? | — | 115 | 125 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 314 | 324 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 314 | 324 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 315 | 324 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 315 | 323 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 316 | 323 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 317 | 323 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 317 | 322 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 318 | 322 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 319 | 322 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 319 | 320 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 124 | 320 | 196 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 325 | 335 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 325 | 335 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 326 | 335 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 326 | 334 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 327 | 334 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 328 | 334 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 328 | 333 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 329 | 333 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 330 | 333 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 330 | 331 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 124 | 331 | 207 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x685220 | INDIRECT@0x685228 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x685248 | INDIRECT@0x685250 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x685270 | INDIRECT@0x685278 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x685220 | INDIRECT@0x685228 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x685248 | INDIRECT@0x685250 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x685270 | INDIRECT@0x685278 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 57

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6851ec | — |
| block_1 | BlockNode | B1 | 0x68520c | — |
| block_2 | BlockNode | B2 | 0x685220 | — |
| block_3 | BlockNode | B3 | 0x685234 | — |
| block_4 | BlockNode | B4 | 0x685248 | — |
| block_5 | BlockNode | B5 | 0x68525c | — |
| block_6 | BlockNode | B6 | 0x685270 | — |
| stmt_0 | StmtNode | assignment | 0x6851ec | 0 |
| expr_1 | ExprNode | (unique, 0x1000008b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x685208 | 1 |
| expr_3 | ExprNode | None (ram, 0x685220, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68520c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x685214 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x685218 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x685218 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x685218 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x685218 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x685220 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x685220 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x685220 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x685228 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x685228 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x685228 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x685228 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000008e, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x685228 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x685228 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000008b, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x685230 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x685230 | 18 |
| expr_37 | ExprNode | None (ram, 0x685248, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x685234 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x68523c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | call | 0x685240 | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x685240 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x685240 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x685240 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x685248 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x685248 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x685248 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_56 | StmtNode | call | 0x685250 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x685250 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x685250 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x685250 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000008f, 1), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x685250 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x685250 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x685258 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x685258 | 35 |
| expr_71 | ExprNode | None (ram, 0x685270, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x68525c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x685264 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | call | 0x685268 | 38 |
| expr_77 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x685268 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x685268 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x685268 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x685270 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x685270 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x685270 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x685278 | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x685278 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x685278 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x685278 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000090, 1), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x685278 | 49 |
| expr_99 | ExprNode | (unique, 0x10000090, 1) (unique, 0x1000008d, 1) | — | — |
| stmt_100 | StmtNode | call | 0x685280 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x685280 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x685280 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x73, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x685280 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_108 | StmtNode | call | 0x685290 | 54 |
| expr_109 | ExprNode | None (ram, 0x32eac0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffcc, 4... | — | — |
| stmt_110 | StmtNode | assignment | 0x685290 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x685294 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x6852a4 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (unique, 0x10000091, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6852a4 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6852a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6851ec | (unique, 0x1000008b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000008b, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x685208 | if ((ram, 0xd88608, 1)) goto (ram, 0x685220, 1) |  | (ram, 0x685220, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68520c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 3 | 0x685214 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x685218 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x685218 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x29, 4) | inferred |
| 6 | 0x685218 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x685218 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 8 | 0x685220 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 9 | 0x685220 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x685220 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 11 | 0x685228 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x685228 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x36, 4) | inferred |
| 13 | 0x685228 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x36, 4) | inferred |
| 14 | 0x685228 | (ram, 0xd88608, 1) = indirect((unique, 0x1000008e, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000008e, 1), (const, 0x36, 4) | inferred |
| 15 | 0x685228 | (unique, 0x1000008c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000008c, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x685228 | (unique, 0x1000008e, 1) = copy((unique, 0x1000008b, 1)) | (unique, 0x1000008e, 1) | (unique, 0x1000008b, 1) | inferred |
| 17 | 0x685230 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 18 | 0x685230 | if ((unique, 0x31500, 1)) goto (ram, 0x685248, 1) |  | (ram, 0x685248, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x685234 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 20 | 0x68523c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x685240 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 22 | 0x685240 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x49, 4) | inferred |
| 23 | 0x685240 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x49, 4) | inferred |
| 24 | 0x685240 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 25 | 0x685248 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 26 | 0x685248 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 27 | 0x685248 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 28 | 0x685250 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 29 | 0x685250 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x56, 4) | inferred |
| 30 | 0x685250 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | inferred |
| 31 | 0x685250 | (ram, 0xd88608, 1) = indirect((unique, 0x1000008f, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000008f, 1), (const, 0x56, 4) | inferred |
| 32 | 0x685250 | (unique, 0x1000008d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000008d, 1) | (ram, 0xd88608, 1) | inferred |
| 33 | 0x685250 | (unique, 0x1000008f, 1) = copy((unique, 0x1000008c, 1)) | (unique, 0x1000008f, 1) | (unique, 0x1000008c, 1) | inferred |
| 34 | 0x685258 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 35 | 0x685258 | if ((unique, 0x31500, 1)) goto (ram, 0x685270, 1) |  | (ram, 0x685270, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x68525c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 37 | 0x685264 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x685268 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 39 | 0x685268 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x63, 4) | inferred |
| 40 | 0x685268 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x63, 4) | inferred |
| 41 | 0x685268 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 42 | 0x685270 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 43 | 0x685270 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 44 | 0x685270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 45 | 0x685278 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 46 | 0x685278 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x70, 4) | inferred |
| 47 | 0x685278 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | inferred |
| 48 | 0x685278 | (ram, 0xd88608, 1) = indirect((unique, 0x10000090, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000090, 1), (const, 0x70, 4) | inferred |
| 49 | 0x685278 | (unique, 0x10000090, 1) = copy((unique, 0x1000008d, 1)) | (unique, 0x10000090, 1) | (unique, 0x1000008d, 1) | inferred |
| 50 | 0x685280 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 51 | 0x685280 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x73, 4) | inferred |
| 52 | 0x685280 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x73, 4) | inferred |
| 53 | 0x685280 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 54 | 0x685290 | (ram, 0x32eac0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 1)) |  | (ram, 0x32eac0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 55 | 0x685290 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 56 | 0x685294 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x6852a4 | return (unique, 0x10000091, 8) |  | (const, 0x0, 8), (unique, 0x10000091, 8) | inferred |
| 58 | 0x6852a4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 59 | 0x6852a4 | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6851ec\n0x685208"]
    BB1["Block 1\n0x68520c\n0x68521c"]
    BB2["Block 2\n0x685220\n0x685230"]
    BB3["Block 3\n0x685234\n0x685244"]
    BB4["Block 4\n0x685248\n0x685258"]
    BB5["Block 5\n0x68525c\n0x68526c"]
    BB6["Block 6\n0x685270\n0x6852a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6851ec | 0x685208 | 0 | 2 |
| 1 | 0x68520c | 0x68521c | 1 | 1 |
| 2 | 0x685220 | 0x685230 | 2 | 2 |
| 3 | 0x685234 | 0x685244 | 1 | 1 |
| 4 | 0x685248 | 0x685258 | 2 | 2 |
| 5 | 0x68525c | 0x68526c | 1 | 1 |
| 6 | 0x685270 | 0x6852a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6851ec\n0x68520b"]
    BB1["Block 1\n0x68520c\n0x68521f"]
    BB2["Block 2\n0x685220\n0x685233"]
    BB3["Block 3\n0x685234\n0x685247"]
    BB4["Block 4\n0x685248\n0x68525b"]
    BB5["Block 5\n0x68525c\n0x68526f"]
    BB6["Block 6\n0x685270\n0x6852a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6851ec | 0x68520b | 8 |
| 1 | 0x68520c | 0x68521f | 5 |
| 2 | 0x685220 | 0x685233 | 5 |
| 3 | 0x685234 | 0x685247 | 5 |
| 4 | 0x685248 | 0x68525b | 5 |
| 5 | 0x68525c | 0x68526f | 5 |
| 6 | 0x685270 | 0x6852a7 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32eac0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000091 |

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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    CreateTask -->|"call"| CTaskComplexBeInGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexBeInGroup` | `0x321ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685218` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685228` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685240` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685250` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685268` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685278` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x685280` | No | Yes | operator_new |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x685290` | No | Yes | CTaskComplexBeInGroup |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942020` | — | — | DATA | No | Yes |
| `0x321eec` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | COMPUTED_CALL | Yes | Yes |
| `0x87c368` | — | — | INDIRECTION | No | Yes |
| `0x8e0138` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexBeInGroup`

```mermaid
classDiagram
    class CTaskComplexBeInGroup {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        bool m_bIsLeader
        CPed * m_pPed
        CTask * m_pTaskMainGroup
        CreateTask()
        CTaskComplexBeInGroup()
        CreateTask()
        CTaskComplexBeInGroup()
        virtual ~CTaskComplexBeInGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935180`
