# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexCrossRoadLookAndAchieveHeading::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684fdc` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Class** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x684fdc` .. `0x68506f` |

## Function Metadata

**Comment:**

TaskBasic.h:1306
DWARF DIE: cfb986
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x684fdc
 * Qualified namespace: CTaskComplexCrossRoadLookAndAchieveHeading
 * Class / struct (namespace): CTaskComplexCrossRoadLookAndAchieveHeading
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCrossRoadLookAndAchieveHeading @ 0x3288d0 | CTaskComplexCrossRoadLookAndAchieveHeading
 * TYPE: CTaskComplexCrossRoadLookAndAchieveHeading * | CTaskComplexCrossRoadLookAndAchieveHeading
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 */

/* TaskBasic.h:1306
   DWARF DIE: cfb986
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexCrossRoadLookAndAchieveHeading::CreateTask(void)

{
  bool bVar1;
  CTaskComplexCrossRoadLookAndAchieveHeading *this;
  float local_30;
  int local_2c;
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
  bVar1 = UseDataFence;
                    /* Unresolved local var: int m_iDuration@[???]
                       Unresolved local var: float m_fTargetHeading@[???]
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
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_30,4);
  this = CTask::operator_new(0x20);
  CTaskComplexCrossRoadLookAndAchieveHeading(this,local_2c,local_30);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x684fdc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x684fdc` | **COPY** | `(unique, 0x10000060, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 2 | `0x684ff8` | **CBRANCH** | `` | `(ram, 0x685010, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 3 | `0x684ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x685004` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x685008` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 6 | `0x685008` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x685008` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x685008` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x685010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x685010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x685010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x685018` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x685018` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x685018` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x685018` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000062, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x685018` | **COPY** | `(unique, 0x10000061, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 17 | `0x685018` | **COPY** | `(unique, 0x10000062, 1)` | `(unique, 0x10000060, 1)` | Direct copy/assignment of a value |
| 18 | `0x685020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x685020` | **CBRANCH** | `` | `(ram, 0x685038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x685024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x68502c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x685030` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 23 | `0x685030` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x685030` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x685030` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x685038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x685038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x685040` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 29 | `0x685040` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x685040` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x685040` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000063, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x685040` | **COPY** | `(unique, 0x10000063, 1)` | `(unique, 0x10000061, 1)` | Direct copy/assignment of a value |
| 33 | `0x685048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 34 | `0x685048` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x685048` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x685048` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x685058` | **CALL** | `` | `(ram, 0x3288d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd4...` | Direct function call |
| 38 | `0x685058` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x68505c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x68506c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000064, 8)` | Return from current function |
| 41 | `0x68506c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 42 | `0x68506c` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 83 | 96 | 13 |
| bVar1 | (unique, 0x10000060, 1) | ? | — | 331 | 333 | 2 |
| bVar1 | (unique, 0x10000061, 1) | ? | — | 332 | 334 | 2 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 276 | 283 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 276 | 283 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 277 | 283 | 6 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 277 | 282 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 278 | 282 | 4 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 279 | 282 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 279 | 280 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 95 | 280 | 185 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 268 | 275 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 268 | 275 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 269 | 275 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 269 | 274 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 270 | 274 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 271 | 274 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 271 | 272 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 95 | 272 | 177 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x685010 | INDIRECT@0x685018 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x685038 | INDIRECT@0x685040 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x685010 | INDIRECT@0x685018 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x685038 | INDIRECT@0x685040 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 41

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x684fdc | — |
| block_1 | BlockNode | B1 | 0x684ffc | — |
| block_2 | BlockNode | B2 | 0x685010 | — |
| block_3 | BlockNode | B3 | 0x685024 | — |
| block_4 | BlockNode | B4 | 0x685038 | — |
| stmt_0 | StmtNode | assignment | 0x684fdc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x684fdc | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 1) (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x684ff8 | 2 |
| expr_5 | ExprNode | None (ram, 0x685010, 1), (ram, 0xd88608, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x684ffc | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x685004 | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x685008 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x685008 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x685008 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x685008 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x685010 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x685010 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x685010 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_24 | StmtNode | call | 0x685018 | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x685018 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x685018 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x685018 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000062, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x685018 | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 1) (ram, 0xd88608, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x685018 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000060, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x685020 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x685020 | 19 |
| expr_39 | ExprNode | None (ram, 0x685038, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x685024 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x68502c | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | call | 0x685030 | 22 |
| expr_45 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x685030 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x685030 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x685030 | 25 |
| expr_51 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x685038 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x685038 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | call | 0x685040 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x685040 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x685040 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x685040 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000063, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x685040 | 32 |
| expr_65 | ExprNode | (unique, 0x10000063, 1) (unique, 0x10000061, 1) | — | — |
| stmt_66 | StmtNode | call | 0x685048 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x685048 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x685048 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x685048 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | call | 0x685058 | 37 |
| expr_75 | ExprNode | None (ram, 0x3288d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd4, 4... | — | — |
| stmt_76 | StmtNode | assignment | 0x685058 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x68505c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x68506c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (unique, 0x10000064, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x68506c | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x68506c | 42 |
| expr_85 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x684fdc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x684fdc | (unique, 0x10000060, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000060, 1) | (ram, 0xd88608, 1) | inferred |
| 2 | 0x684ff8 | if ((ram, 0xd88608, 1)) goto (ram, 0x685010, 1) |  | (ram, 0x685010, 1), (ram, 0xd88608, 1) | inferred |
| 3 | 0x684ffc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 4 | 0x685004 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x685008 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 6 | 0x685008 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x29, 4) | inferred |
| 7 | 0x685008 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | inferred |
| 8 | 0x685008 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x685010 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 10 | 0x685010 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 11 | 0x685010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 12 | 0x685018 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 13 | 0x685018 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x36, 4) | inferred |
| 14 | 0x685018 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | inferred |
| 15 | 0x685018 | (ram, 0xd88608, 1) = indirect((unique, 0x10000062, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000062, 1), (const, 0x36, 4) | inferred |
| 16 | 0x685018 | (unique, 0x10000061, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000061, 1) | (ram, 0xd88608, 1) | inferred |
| 17 | 0x685018 | (unique, 0x10000062, 1) = copy((unique, 0x10000060, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000060, 1) | inferred |
| 18 | 0x685020 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 19 | 0x685020 | if ((unique, 0x31500, 1)) goto (ram, 0x685038, 1) |  | (ram, 0x685038, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x685024 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 21 | 0x68502c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x685030 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 23 | 0x685030 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x49, 4) | inferred |
| 24 | 0x685030 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | inferred |
| 25 | 0x685030 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 26 | 0x685038 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 27 | 0x685038 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 28 | 0x685040 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 29 | 0x685040 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x50, 4) | inferred |
| 30 | 0x685040 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x50, 4) | inferred |
| 31 | 0x685040 | (ram, 0xd88608, 1) = indirect((unique, 0x10000063, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000063, 1), (const, 0x50, 4) | inferred |
| 32 | 0x685040 | (unique, 0x10000063, 1) = copy((unique, 0x10000061, 1)) | (unique, 0x10000063, 1) | (unique, 0x10000061, 1) | inferred |
| 33 | 0x685048 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 34 | 0x685048 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x53, 4) | inferred |
| 35 | 0x685048 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x53, 4) | inferred |
| 36 | 0x685048 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 37 | 0x685058 | (ram, 0x3288d0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) |  | (ram, 0x3288d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 38 | 0x685058 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 39 | 0x68505c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x68506c | return (unique, 0x10000064, 8) |  | (const, 0x0, 8), (unique, 0x10000064, 8) | inferred |
| 41 | 0x68506c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 42 | 0x68506c | (unique, 0x10000064, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x684fdc\n0x684ff8"]
    BB1["Block 1\n0x684ffc\n0x68500c"]
    BB2["Block 2\n0x685010\n0x685020"]
    BB3["Block 3\n0x685024\n0x685034"]
    BB4["Block 4\n0x685038\n0x68506c"]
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
| 0 | 0x684fdc | 0x684ff8 | 0 | 2 |
| 1 | 0x684ffc | 0x68500c | 1 | 1 |
| 2 | 0x685010 | 0x685020 | 2 | 2 |
| 3 | 0x685024 | 0x685034 | 1 | 1 |
| 4 | 0x685038 | 0x68506c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x684fdc\n0x684ffb"]
    BB1["Block 1\n0x684ffc\n0x68500f"]
    BB2["Block 2\n0x685010\n0x685023"]
    BB3["Block 3\n0x685024\n0x685037"]
    BB4["Block 4\n0x685038\n0x68506f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x684fdc | 0x684ffb | 8 |
| 1 | 0x684ffc | 0x68500f | 5 |
| 2 | 0x685010 | 0x685023 | 5 |
| 3 | 0x685024 | 0x685037 | 5 |
| 4 | 0x685038 | 0x68506f | 14 |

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
| call_arg | callee: (ram, 0x3288d0, 8) |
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
    CTaskComplexCrossRoadLookAndAchieveHeading_callee["CTaskComplexCrossRoadLookAndAchieveHeading"]
    CreateTask -->|"call"| CTaskComplexCrossRoadLookAndAchieveHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x326bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685008` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685018` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685030` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685040` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x685048` | No | Yes | operator_new |
| `CTaskComplexCrossRoadLookAndAchieveHeading` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x3288d0` | `0x685058` | No | Yes | CTaskComplexCrossRoadLookAndAchieveHeading |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446a8` | — | — | DATA | No | Yes |
| `0x326bfc` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateTask | CTaskComplexCrossRoadLookAndAchieveHeading | COMPUTED_CALL | Yes | Yes |
| `0x87c350` | — | — | INDIRECTION | No | Yes |
| `0x8e00d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCrossRoadLookAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexCrossRoadLookAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        virtual ~CTaskComplexCrossRoadLookAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b98`
