# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleSay::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6859e0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleSay` |
| **Class** | `CTaskSimpleSay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6859e0` .. `0x685a93` |

## Function Metadata

**Comment:**

TaskSecondary.h:124
DWARF DIE: cfcf51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6859e0
 * Qualified namespace: CTaskSimpleSay
 * Class / struct (namespace): CTaskSimpleSay
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

/* TaskSecondary.h:124
   DWARF DIE: cfcf51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleSay::CreateTask(void)

{
  bool bVar1;
  CTask *this;
  uint local_38;
  undefined4 uStack_34;
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int m_iSayID@[???]
                       Unresolved local var: int m_iSayDuration@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&uStack_34,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  this = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  *(undefined4 *)&((CTask *)&this[1]._vptr_CTask)->_vptr_CTask = uStack_34;
  *(undefined4 *)((long)&((CTask *)&this[1]._vptr_CTask)->_vptr_CTask + 4) = local_38;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&((CTask *)&this[2]._vptr_CTask)->_vptr_CTask = 0;
  this[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6859e0` | **COPY** | `(unique, 0x100000e8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x685a00` | **CBRANCH** | `` | `(ram, 0x685a18, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x685a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x685a0c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x685a10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x685a10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x685a10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x685a10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x685a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x685a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x685a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x685a20` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x685a20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x685a20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x685a20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ea, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x685a20` | **COPY** | `(unique, 0x100000e9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x685a20` | **COPY** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e8, 1)` | Direct copy/assignment of a value |
| 17 | `0x685a28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x685a28` | **CBRANCH** | `` | `(ram, 0x685a40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x685a2c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x685a34` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x685a38` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 22 | `0x685a38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x685a38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x685a38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x685a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x685a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x685a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x685a48` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 29 | `0x685a48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x685a48` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x685a48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000eb, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x685a48` | **COPY** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000e9, 1)` | Direct copy/assignment of a value |
| 33 | `0x685a50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 34 | `0x685a50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x685a50` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x685a50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x685a5c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 38 | `0x685a5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x685a5c` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x685a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 41 | `0x685a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 42 | `0x685a68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x685a68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x685a68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x685a68` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x685a68` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x685a68` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x685a68` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x685a68` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x685a68` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x685a68` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 52 | `0x685a68` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 53 | `0x685a68` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 54 | `0x685a68` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 55 | `0x685a68` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 56 | `0x685a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 2)` | Store value to memory address |
| 57 | `0x685a6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x685a6c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x685a6c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x685a6c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x685a6c` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 62 | `0x685a6c` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 63 | `0x685a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x685a70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x685a70` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x685a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x685a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x10000134, 8)` | Store value to memory address |
| 68 | `0x685a78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x685a78` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x685a78` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x685a78` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x685a78` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 73 | `0x685a78` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 74 | `0x685a7c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 75 | `0x685a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 76 | `0x685a90` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 85 | 364 | 279 |
| bVar1 | (unique, 0x100000e8, 1) | ? | — | 360 | 362 | 2 |
| bVar1 | (unique, 0x100000e9, 1) | ? | — | 361 | 363 | 2 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 276 | 283 | 7 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 276 | 283 | 7 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 277 | 283 | 6 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 277 | 282 | 5 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 278 | 282 | 4 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 279 | 282 | 3 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 279 | 280 | 1 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 103 | 280 | 177 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 268 | 275 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 268 | 275 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 269 | 275 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 269 | 274 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 270 | 274 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 271 | 274 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 271 | 272 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 105 | 272 | 167 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x685a18 | INDIRECT@0x685a20 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x685a40 | INDIRECT@0x685a48 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x685a18 | INDIRECT@0x685a20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x685a40 | INDIRECT@0x685a48 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6859e0 | — |
| block_1 | BlockNode | B1 | 0x685a04 | — |
| block_2 | BlockNode | B2 | 0x685a18 | — |
| block_3 | BlockNode | B3 | 0x685a2c | — |
| block_4 | BlockNode | B4 | 0x685a40 | — |
| stmt_0 | StmtNode | assignment | 0x6859e0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x685a00 | 1 |
| expr_3 | ExprNode | None (ram, 0x685a18, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x685a04 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x685a0c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x685a10 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x685a10 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x685a10 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x685a10 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x685a18 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x685a18 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x685a18 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x685a20 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x685a20 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x685a20 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x685a20 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ea, 1), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x685a20 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x685a20 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x100000e8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x685a28 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x685a28 | 18 |
| expr_37 | ExprNode | None (ram, 0x685a40, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x685a2c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x685a34 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | call | 0x685a38 | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x685a38 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x685a38 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x685a38 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x685a40 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x685a40 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x685a40 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x685a48 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x685a48 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x685a48 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x685a48 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000eb, 1), (const, 0x52, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x685a48 | 32 |
| expr_65 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x100000e9, 1) | — | — |
| stmt_66 | StmtNode | call | 0x685a50 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x685a50 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x55, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x685a50 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x55, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x685a50 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | call | 0x685a5c | 37 |
| expr_75 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x685a5c | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x685a5c | 39 |
| expr_79 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x685a68 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_82 | StmtNode | store | 0x685a68 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x685a68 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x685a68 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x685a68 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x685a68 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x685a68 | 46 |
| expr_93 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x685a68 | 47 |
| expr_95 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x685a68 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x685a68 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x685a68 | 50 |
| expr_101 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x685a68 | 51 |
| expr_103 | ExprNode | (unique, 0x10000078, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x685a68 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x685a68 | 53 |
| expr_107 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000104, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x685a68 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x685a68 | 55 |
| expr_111 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000114, 8) | — | — |
| stmt_112 | StmtNode | store | 0x685a6c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x685a6c | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x685a6c | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x685a6c | 59 |
| expr_119 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x685a6c | 60 |
| expr_121 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x685a6c | 61 |
| expr_123 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x685a6c | 62 |
| expr_125 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x685a70 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x685a70 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x685a70 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x685a70 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x685a78 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x10000134, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x685a78 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x685a78 | 69 |
| expr_139 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x92bfc8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x685a78 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x685a78 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x685a78 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x685a78 | 73 |
| expr_147 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x685a7c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | return | 0x685a90 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x685a90 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6859e0 | (unique, 0x100000e8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e8, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x685a00 | if ((ram, 0xd88608, 1)) goto (ram, 0x685a18, 1) |  | (ram, 0x685a18, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x685a04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x685a0c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x685a10 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x685a10 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x685a10 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x685a10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x685a18 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 9 | 0x685a18 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x685a18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 11 | 0x685a20 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x685a20 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | inferred |
| 13 | 0x685a20 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | inferred |
| 14 | 0x685a20 | (ram, 0xd88608, 1) = indirect((unique, 0x100000ea, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ea, 1), (const, 0x38, 4) | inferred |
| 15 | 0x685a20 | (unique, 0x100000e9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e9, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x685a20 | (unique, 0x100000ea, 1) = copy((unique, 0x100000e8, 1)) | (unique, 0x100000ea, 1) | (unique, 0x100000e8, 1) | inferred |
| 17 | 0x685a28 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 18 | 0x685a28 | if ((unique, 0x31500, 1)) goto (ram, 0x685a40, 1) |  | (ram, 0x685a40, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x685a2c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 20 | 0x685a34 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x685a38 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 22 | 0x685a38 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x45, 4) | inferred |
| 23 | 0x685a38 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x45, 4) | inferred |
| 24 | 0x685a38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x45, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x45, 4) | inferred |
| 25 | 0x685a40 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 26 | 0x685a40 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 27 | 0x685a40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 28 | 0x685a48 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 29 | 0x685a48 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | inferred |
| 30 | 0x685a48 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | inferred |
| 31 | 0x685a48 | (ram, 0xd88608, 1) = indirect((unique, 0x100000eb, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000eb, 1), (const, 0x52, 4) | inferred |
| 32 | 0x685a48 | (unique, 0x100000eb, 1) = copy((unique, 0x100000e9, 1)) | (unique, 0x100000eb, 1) | (unique, 0x100000e9, 1) | inferred |
| 33 | 0x685a50 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 34 | 0x685a50 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x55, 4) | inferred |
| 35 | 0x685a50 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x55, 4) | inferred |
| 36 | 0x685a50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 37 | 0x685a5c | (ram, 0x32b7f0, 8)((unique, 0x100000ec, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000ec, 8) | inferred |
| 38 | 0x685a5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 39 | 0x685a5c | (unique, 0x100000ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x685a68 | *((unique, 0x100000fc, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (stack, 0xfffffffffffff... | exact |
| 41 | 0x685a68 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc8... | exact |
| 42 | 0x685a68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 43 | 0x685a68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 44 | 0x685a68 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x685a68 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x685a68 | (unique, 0x10000080, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 47 | 0x685a68 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 48 | 0x685a68 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 49 | 0x685a68 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 50 | 0x685a68 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (const, 0x4, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x4, 8) | exact |
| 51 | 0x685a68 | (unique, 0x10000078, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x10000078, 8) | (unique, 0x100000f4, 8) | inferred |
| 52 | 0x685a68 | (unique, 0x100000fc, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000c0, 8) | inferred |
| 53 | 0x685a68 | (unique, 0x10000088, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000104, 8) | inferred |
| 54 | 0x685a68 | (unique, 0x1000010c, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000c8, 8) | inferred |
| 55 | 0x685a68 | (unique, 0x73e00, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000114, 8) | inferred |
| 56 | 0x685a6c | *((unique, 0x10000124, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 2) | exact |
| 57 | 0x685a6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 58 | 0x685a6c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 59 | 0x685a6c | (unique, 0x1000011c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x685a6c | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x685a6c | (unique, 0x100000a0, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x100000a0, 8) | (unique, 0x1000011c, 8) | inferred |
| 62 | 0x685a6c | (unique, 0x10000124, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000d8, 8) | inferred |
| 63 | 0x685a70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x685a70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 65 | 0x685a70 | (unique, 0x100000a8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 66 | 0x685a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 67 | 0x685a78 | *((unique, 0x100000e0, 8)) = (unique, 0x10000134, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x10000134, 8) | exact |
| 68 | 0x685a78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 69 | 0x685a78 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 70 | 0x685a78 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x685a78 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 72 | 0x685a78 | (unique, 0x100000b8, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x100000b8, 8) | (unique, 0x1000012c, 8) | inferred |
| 73 | 0x685a78 | (unique, 0x10000134, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000048, 8) | inferred |
| 74 | 0x685a7c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x685a90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x685a90 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6859e0\n0x685a00"]
    BB1["Block 1\n0x685a04\n0x685a14"]
    BB2["Block 2\n0x685a18\n0x685a28"]
    BB3["Block 3\n0x685a2c\n0x685a3c"]
    BB4["Block 4\n0x685a40\n0x685a90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6859e0 | 0x685a00 | 0 | 2 |
| 1 | 0x685a04 | 0x685a14 | 1 | 1 |
| 2 | 0x685a18 | 0x685a28 | 2 | 2 |
| 3 | 0x685a2c | 0x685a3c | 1 | 1 |
| 4 | 0x685a40 | 0x685a90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6859e0\n0x685a03"]
    BB1["Block 1\n0x685a04\n0x685a17"]
    BB2["Block 2\n0x685a18\n0x685a2b"]
    BB3["Block 3\n0x685a2c\n0x685a3f"]
    BB4["Block 4\n0x685a40\n0x685a93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6859e0 | 0x685a03 | 9 |
| 1 | 0x685a04 | 0x685a17 | 5 |
| 2 | 0x685a18 | 0x685a2b | 5 |
| 3 | 0x685a2c | 0x685a3f | 5 |
| 4 | 0x685a40 | 0x685a93 | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleSay` | `0x32cee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685a10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685a20` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685a38` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685a48` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x685a50` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x685a5c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947820` | — | — | DATA | No | Yes |
| `0x32ceec` | CTaskSimpleSay::CreateTask | CTaskSimpleSay | COMPUTED_CALL | Yes | Yes |
| `0x87c3a0` | — | — | INDIRECTION | No | Yes |
| `0x8e0218` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSay`

```mermaid
classDiagram
    class CTaskSimpleSay {
        CTaskSimple super_CTaskSimple
        int m_iSayID
        int m_iSayDuration
        CTaskTimer m_timer
        undefined ?
        CreateTask()
        virtual ~CTaskSimpleSay()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bfb8`
