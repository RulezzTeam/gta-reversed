# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737fd8` |
| **Signature** | `bool MakeAbortable(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x737fd8` .. `0x73805b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3621
DWARF DIE: fc3c8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737fd8
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: bool MakeAbortable(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3621
   DWARF DIE: fc3c8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexAvoidOtherPedWhileWandering * this, CPed
   * pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexAvoidOtherPedWhileWandering::MakeAbortable
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  undefined1 *puVar1;
  bool8 bVar2;
  bool bVar3;
  uint uVar4;
  CTask *pCVar5;
  
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  uVar4 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,(ulong)(uint)iPriority);
  if ((uVar4 & 1) == 0) {
    bVar3 = false;
  }
  else {
                    /* Begin: inline void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this,
                       CPed * pPed) */
    if (((this->field_0x6c & 1) != 0) &&
       (bVar2 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar2 != '\0')) {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    bVar3 = true;
    *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffbfffffffff;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737fd8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000007e, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x737fd8` | **CAST** | `(unique, 0x1000007e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x737fe8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x737fe8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x737fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x737ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 6 | `0x737ff0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x737ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x737ff4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x737ff8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x737ffc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x737ffc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x737ffc` | **CBRANCH** | `` | `(ram, 0x73804c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x738000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x738000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x738004` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x738004` | **CBRANCH** | `` | `(ram, 0x738034, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x738004` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x738014` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000026, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x738014` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73801c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x73801c` | **CBRANCH** | `` | `(ram, 0x738034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x738030` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 23 | `0x738030` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x738034` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x738034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x738038` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 27 | `0x738038` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x73803c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x738040` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 30 | `0x738044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 31 | `0x738044` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x738048` | **BRANCH** | `` | `(ram, 0x738050, 1)` | Unconditional jump to target address |
| 33 | `0x73804c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x738050` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x738058` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x738058` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 228 | 231 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 29 | 224 | 195 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 21 | 222 | 201 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 229 | 229 | 0 |
| bVar3 | (register, 0x4000, 1) | ? | — | 141 | 217 | 76 |
| bVar3 | (register, 0x4000, 1) | ? | — | 215 | 217 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 216 | 217 | 1 |
| this | (register, 0x4000, 8) | ? | — | 220 | 223 | 3 |
| uVar4 | (register, 0x4000, 4) | ? | — | 29 | 31 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x738050 | COPY@0x738058 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737fd8 | — |
| block_1 | BlockNode | B1 | 0x73804c | — |
| block_2 | BlockNode | B2 | 0x738000 | — |
| block_3 | BlockNode | B3 | 0x738008 | — |
| block_4 | BlockNode | B4 | 0x738020 | — |
| block_5 | BlockNode | B5 | 0x738034 | — |
| block_6 | BlockNode | B6 | 0x738050 | — |
| stmt_0 | StmtNode | assignment | 0x737fd8 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x1000007e, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x737fd8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007e, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x737fe8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x737fe8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x737fe8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x737ff0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x737ff0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x737ff4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x737ff4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x737ff8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x737ffc | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x737ffc | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x737ffc | 12 |
| expr_25 | ExprNode | None (ram, 0x73804c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x738000 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x738000 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x738004 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x738004 | 16 |
| expr_33 | ExprNode | None (ram, 0x738034, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x738004 | 17 |
| expr_35 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x738014 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000026, 8), (register,... | — | — |
| stmt_38 | StmtNode | assignment | 0x738014 | 19 |
| expr_39 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73801c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x73801c | 21 |
| expr_43 | ExprNode | None (ram, 0x738034, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x738030 | 22 |
| expr_45 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_46 | StmtNode | assignment | 0x738030 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x738034 | 24 |
| expr_49 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x738034 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x738038 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x738038 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73803c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x738040 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_60 | StmtNode | store | 0x738044 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x738044 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x738048 | 32 |
| expr_65 | ExprNode | None (ram, 0x738050, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x73804c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x738050 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | return | 0x738058 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x738058 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737fd8 | (register, 0x4010, 8) = int_zext((unique, 0x1000007e, 4)) | (register, 0x4010, 8) | (unique, 0x1000007e, 4) | inferred |
| 1 | 0x737fd8 | (unique, 0x1000007e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000007e, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x737fe8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x737fe8 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x737fe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x10, 8) | inferred |
| 5 | 0x737ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 6 | 0x737ff0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x737ff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x737ff4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x737ff8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x737ffc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x737ffc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x737ffc | if ((unique, 0x30c00, 1)) goto (ram, 0x73804c, 1) |  | (ram, 0x73804c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x738000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x738000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 15 | 0x738004 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 16 | 0x738004 | if ((unique, 0x30c00, 1)) goto (ram, 0x738034, 1) |  | (ram, 0x738034, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x738004 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x738014 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000026, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000026, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x738014 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 20 | 0x73801c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 21 | 0x73801c | if ((unique, 0x31500, 1)) goto (ram, 0x738034, 1) |  | (ram, 0x738034, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x738030 | (ram, 0x331160, 8)((unique, 0x1000002e, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8),... | inferred |
| 23 | 0x738030 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 24 | 0x738034 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 25 | 0x738034 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 26 | 0x738038 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 27 | 0x738038 | (unique, 0x10000082, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000082, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x73803c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x738040 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 30 | 0x738044 | *((unique, 0x1000008a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (register, 0x4048, 8) | exact |
| 31 | 0x738044 | (unique, 0x1000008a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008a, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x738048 | branch((ram, 0x738050, 1)) |  | (ram, 0x738050, 1) | inferred |
| 33 | 0x73804c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x738050 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 35 | 0x738058 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x738058 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x737fd8\n0x737ffc"]
    BB1["Block 1\n0x73804c\n0x73804c"]
    BB2["Block 2\n0x738000\n0x738004"]
    BB3["Block 3\n0x738008\n0x73801c"]
    BB4["Block 4\n0x738020\n0x738030"]
    BB5["Block 5\n0x738034\n0x738048"]
    BB6["Block 6\n0x738050\n0x738058"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737fd8 | 0x737ffc | 0 | 2 |
| 1 | 0x73804c | 0x73804c | 1 | 1 |
| 2 | 0x738000 | 0x738004 | 1 | 2 |
| 3 | 0x738008 | 0x73801c | 1 | 2 |
| 4 | 0x738020 | 0x738030 | 1 | 1 |
| 5 | 0x738034 | 0x738048 | 3 | 1 |
| 6 | 0x738050 | 0x738058 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x737fd8\n0x737fff"]
    BB1["Block 1\n0x738000\n0x738007"]
    BB2["Block 2\n0x738008\n0x73801f"]
    BB3["Block 3\n0x738020\n0x738033"]
    BB4["Block 4\n0x738034\n0x73804b"]
    BB5["Block 5\n0x73804c\n0x73804f"]
    BB6["Block 6\n0x738050\n0x73805b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737fd8 | 0x737fff | 10 |
| 1 | 0x738000 | 0x738007 | 2 |
| 2 | 0x738008 | 0x73801f | 6 |
| 3 | 0x738020 | 0x738033 | 5 |
| 4 | 0x738034 | 0x73804b | 6 |
| 5 | 0x73804c | 0x73804f | 1 |
| 6 | 0x738050 | 0x73805b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    IsLooking_callee["IsLooking"]
    MakeAbortable -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    MakeAbortable -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x737ff8` | Yes | No |  |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x738014` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x738030` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b30` | — | — | INDIRECTION | No | Yes |
| `0x8fa9e8` | — | — | DATA | No | Yes |
| `0x9393f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexAvoidOtherPedWhileWandering::MakeAbortable | CTaskComplexAvoidOtherPedWhileWandering | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
