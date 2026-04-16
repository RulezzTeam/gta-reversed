# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleSitIdle::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684df4` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleSitIdle` |
| **Class** | `CTaskSimpleSitIdle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x684df4` .. `0x684e87` |

## Function Metadata

**Comment:**

TaskBasic.h:969
DWARF DIE: cfb5d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x684df4
 * Qualified namespace: CTaskSimpleSitIdle
 * Class / struct (namespace): CTaskSimpleSitIdle
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleSitIdle @ 0x31ce10 | CTaskSimpleSitIdle
 * TYPE: int | int
 * TYPE: bool8[4] | bool8[4
 * TYPE: bool | bool
 * TYPE: CTaskSimpleSitIdle * | CTaskSimpleSitIdle
 */

/* TaskBasic.h:969
   DWARF DIE: cfb5d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleSitIdle::CreateTask(void)

{
  bool bVar1;
  CTaskSimpleSitIdle *this;
  bool8 local_30 [4];
  int local_2c;
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
  bVar1 = UseDataFence;
                    /* Unresolved local var: int m_iDuration@[???]
                       Unresolved local var: bool8 m_sitOnStep@[???]
                       Unresolved local var: CTask * task@[???] */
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
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_30,1);
  this = CTask::operator_new(0x30);
  CTaskSimpleSitIdle(this,local_2c,local_30[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x684df4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x684df4` | **COPY** | `(unique, 0x10000060, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 2 | `0x684e10` | **CBRANCH** | `` | `(ram, 0x684e28, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 3 | `0x684e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x684e1c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x684e20` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 6 | `0x684e20` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x684e20` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x684e20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x684e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x684e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x684e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x684e30` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x684e30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x684e30` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x684e30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000062, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x684e30` | **COPY** | `(unique, 0x10000061, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 17 | `0x684e30` | **COPY** | `(unique, 0x10000062, 1)` | `(unique, 0x10000060, 1)` | Direct copy/assignment of a value |
| 18 | `0x684e38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x684e38` | **CBRANCH** | `` | `(ram, 0x684e50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x684e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x684e44` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x684e48` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 23 | `0x684e48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x684e48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x684e48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x684e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x684e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x684e58` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x684e58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x684e58` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x684e58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000063, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x684e58` | **COPY** | `(unique, 0x10000063, 1)` | `(unique, 0x10000061, 1)` | Direct copy/assignment of a value |
| 33 | `0x684e60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 34 | `0x684e60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x684e60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x684e60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x684e70` | **CALL** | `` | `(ram, 0x31ce10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd4...` | Direct function call |
| 38 | `0x684e70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x684e74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x684e84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000064, 8)` | Return from current function |
| 41 | `0x684e84` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 42 | `0x684e84` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 245 | 252 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 245 | 252 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 246 | 252 | 6 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 246 | 251 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 247 | 251 | 4 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 248 | 251 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 248 | 249 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 94 | 249 | 155 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 237 | 244 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 237 | 244 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 238 | 244 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 238 | 243 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 239 | 243 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 240 | 243 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 240 | 241 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 94 | 241 | 147 |
| bVar1 | (unique, 0x10000060, 1) | ? | — | 300 | 302 | 2 |
| bVar1 | (unique, 0x10000061, 1) | ? | — | 301 | 303 | 2 |
| this | (register, 0x4000, 8) | ? | — | 85 | 95 | 10 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684e28 | INDIRECT@0x684e30 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684e50 | INDIRECT@0x684e58 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x684e28 | INDIRECT@0x684e30 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x684e50 | INDIRECT@0x684e58 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 41

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x684df4 | — |
| block_1 | BlockNode | B1 | 0x684e14 | — |
| block_2 | BlockNode | B2 | 0x684e28 | — |
| block_3 | BlockNode | B3 | 0x684e3c | — |
| block_4 | BlockNode | B4 | 0x684e50 | — |
| stmt_0 | StmtNode | assignment | 0x684df4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x684df4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 1) (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x684e10 | 2 |
| expr_5 | ExprNode | None (ram, 0x684e28, 1), (ram, 0xd88608, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x684e14 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x684e1c | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x684e20 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x684e20 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x684e20 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x684e20 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x684e28 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x684e28 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x684e28 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_24 | StmtNode | call | 0x684e30 | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x684e30 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x684e30 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x684e30 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000062, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x684e30 | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 1) (ram, 0xd88608, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x684e30 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000060, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x684e38 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x684e38 | 19 |
| expr_39 | ExprNode | None (ram, 0x684e50, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x684e3c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x684e44 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | call | 0x684e48 | 22 |
| expr_45 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x684e48 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x684e48 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x684e48 | 25 |
| expr_51 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x684e50 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x684e50 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | call | 0x684e58 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x684e58 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x684e58 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x684e58 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000063, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x684e58 | 32 |
| expr_65 | ExprNode | (unique, 0x10000063, 1) (unique, 0x10000061, 1) | — | — |
| stmt_66 | StmtNode | call | 0x684e60 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x684e60 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x55, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x684e60 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x55, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x684e60 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | call | 0x684e70 | 37 |
| expr_75 | ExprNode | None (ram, 0x31ce10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd4, 4... | — | — |
| stmt_76 | StmtNode | assignment | 0x684e70 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x684e74 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x684e84 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (unique, 0x10000064, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x684e84 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x684e84 | 42 |
| expr_85 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x684df4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x684df4 | (unique, 0x10000060, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000060, 1) | (ram, 0xd88608, 1) | inferred |
| 2 | 0x684e10 | if ((ram, 0xd88608, 1)) goto (ram, 0x684e28, 1) |  | (ram, 0x684e28, 1), (ram, 0xd88608, 1) | inferred |
| 3 | 0x684e14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 4 | 0x684e1c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x684e20 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 6 | 0x684e20 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | inferred |
| 7 | 0x684e20 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | inferred |
| 8 | 0x684e20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x684e28 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 10 | 0x684e28 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 11 | 0x684e28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 12 | 0x684e30 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 13 | 0x684e30 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | inferred |
| 14 | 0x684e30 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | inferred |
| 15 | 0x684e30 | (ram, 0xd88608, 1) = indirect((unique, 0x10000062, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000062, 1), (const, 0x36, 4) | inferred |
| 16 | 0x684e30 | (unique, 0x10000061, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000061, 1) | (ram, 0xd88608, 1) | inferred |
| 17 | 0x684e30 | (unique, 0x10000062, 1) = copy((unique, 0x10000060, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000060, 1) | inferred |
| 18 | 0x684e38 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 19 | 0x684e38 | if ((unique, 0x31500, 1)) goto (ram, 0x684e50, 1) |  | (ram, 0x684e50, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x684e3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 21 | 0x684e44 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x684e48 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 23 | 0x684e48 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | inferred |
| 24 | 0x684e48 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | inferred |
| 25 | 0x684e48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 26 | 0x684e50 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 27 | 0x684e50 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 28 | 0x684e58 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | inferred |
| 29 | 0x684e58 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x50, 4) | inferred |
| 30 | 0x684e58 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x50, 4) | inferred |
| 31 | 0x684e58 | (ram, 0xd88608, 1) = indirect((unique, 0x10000063, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000063, 1), (const, 0x50, 4) | inferred |
| 32 | 0x684e58 | (unique, 0x10000063, 1) = copy((unique, 0x10000061, 1)) | (unique, 0x10000063, 1) | (unique, 0x10000061, 1) | inferred |
| 33 | 0x684e60 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 34 | 0x684e60 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x55, 4) | inferred |
| 35 | 0x684e60 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x55, 4) | inferred |
| 36 | 0x684e60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 37 | 0x684e70 | (ram, 0x31ce10, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 1)) |  | (ram, 0x31ce10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 38 | 0x684e70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 39 | 0x684e74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x684e84 | return (unique, 0x10000064, 8) |  | (const, 0x0, 8), (unique, 0x10000064, 8) | inferred |
| 41 | 0x684e84 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 42 | 0x684e84 | (unique, 0x10000064, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x684df4\n0x684e10"]
    BB1["Block 1\n0x684e14\n0x684e24"]
    BB2["Block 2\n0x684e28\n0x684e38"]
    BB3["Block 3\n0x684e3c\n0x684e4c"]
    BB4["Block 4\n0x684e50\n0x684e84"]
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
| 0 | 0x684df4 | 0x684e10 | 0 | 2 |
| 1 | 0x684e14 | 0x684e24 | 1 | 1 |
| 2 | 0x684e28 | 0x684e38 | 2 | 2 |
| 3 | 0x684e3c | 0x684e4c | 1 | 1 |
| 4 | 0x684e50 | 0x684e84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x684df4\n0x684e13"]
    BB1["Block 1\n0x684e14\n0x684e27"]
    BB2["Block 2\n0x684e28\n0x684e3b"]
    BB3["Block 3\n0x684e3c\n0x684e4f"]
    BB4["Block 4\n0x684e50\n0x684e87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x684df4 | 0x684e13 | 8 |
| 1 | 0x684e14 | 0x684e27 | 5 |
| 2 | 0x684e28 | 0x684e3b | 5 |
| 3 | 0x684e3c | 0x684e4f | 5 |
| 4 | 0x684e50 | 0x684e87 | 14 |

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
| call_arg | callee: (ram, 0x31ce10, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000064 |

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
    CTaskSimpleSitIdle_callee["CTaskSimpleSitIdle"]
    CreateTask -->|"call"| CTaskSimpleSitIdle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleSitIdle` | `0x331210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684e20` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684e30` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684e48` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684e58` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x684e60` | No | Yes | operator_new |
| `CTaskSimpleSitIdle` | `CTaskSimpleSitIdle` | `0x31ce10` | `0x684e70` | No | Yes | CTaskSimpleSitIdle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9499b8` | — | — | DATA | No | Yes |
| `0x33121c` | CTaskSimpleSitIdle::CreateTask | CTaskSimpleSitIdle | COMPUTED_CALL | Yes | Yes |
| `0x87c338` | — | — | INDIRECTION | No | Yes |
| `0x8e0078` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSitIdle`

```mermaid
classDiagram
    class CTaskSimpleSitIdle {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        int m_iDuration
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitIdle()
        CreateTask()
        CreateTask()
        CTaskSimpleSitIdle()
        virtual ~CTaskSimpleSitIdle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934960`
