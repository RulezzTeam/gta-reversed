# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73805c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x73805c` .. `0x7380f7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3634
DWARF DIE: fc3d0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73805c
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: CTask * CreateNextSubTask(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3634
   DWARF DIE: fc3d0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexAvoidOtherPedWhileWandering *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexAvoidOtherPedWhileWandering::CreateNextSubTask
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *pPed)

{
  undefined1 *puVar1;
  bool8 bVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 == 0xcb) {
                    /* WARNING: Could not recover jumptable at 0x007380a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
    return (CTask *)(ulong)uVar4;
  }
                    /* Begin: inline void QuitIK(CTaskComplexAvoidOtherPedWhileWandering * this,
                       CPed * pPed) */
  if (((this->field_0x6c & 1) != 0) &&
     (bVar2 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar2 != '\0')) {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
  }
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffbfffffffff;
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73806c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73806c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73806c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x738074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 4 | `0x738074` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x738078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x738078` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x73807c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x738080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 9 | `0x738084` | **CBRANCH** | `` | `(ram, 0x7380a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x738088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 11 | `0x738088` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x738088` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x738088` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x738098` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x738098` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7380a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x7380a0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x7380a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x7380a0` | **INT_ZEXT** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x7380a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 21 | `0x7380a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7380a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7380a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x7380a8` | **CBRANCH** | `` | `(ram, 0x7380d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7380a8` | **INT_AND** | `(unique, 0x10000030, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x7380b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000034, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x7380b8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7380c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x7380c0` | **CBRANCH** | `` | `(ram, 0x7380d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7380d4` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000003c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 31 | `0x7380d4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7380d8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7380d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7380dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 35 | `0x7380dc` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x7380e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x7380e4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 38 | `0x7380e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (register, 0x4048, 8)` | Store value to memory address |
| 39 | `0x7380e8` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x7380f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 258 | 262 | 4 |
| iVar3 | (register, 0x4000, 4) | ? | — | 29 | 35 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 76 | 79 | 3 |
| this | (register, 0x4000, 8) | ? | — | 62 | 252 | 190 |
| uVar4 | (register, 0x4000, 4) | ? | — | 62 | 188 | 126 |
| pPed | (register, 0x4008, 8) | ? | — | 62 | 253 | 191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexAvoidOtherPedWhileWandering * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73805c | — |
| block_1 | BlockNode | B1 | 0x7380a4 | — |
| block_2 | BlockNode | B2 | 0x7380ac | — |
| block_3 | BlockNode | B3 | 0x7380c4 | — |
| block_4 | BlockNode | B4 | 0x7380d8 | — |
| block_5 | BlockNode | B5 | 0x738088 | — |
| stmt_0 | StmtNode | load | 0x73806c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73806c | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73806c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x738074 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x738074 | 4 |
| expr_9 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x738078 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x738078 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x73807c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x738080 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x738084 | 9 |
| expr_19 | ExprNode | None (ram, 0x7380a4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x738088 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x738088 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x738088 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x738088 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x738098 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x738098 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7380a0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_34 | StmtNode | return | 0x7380a0 | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7380a0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7380a0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7380a0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7380a4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7380a4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7380a8 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000030, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7380a8 | 24 |
| expr_49 | ExprNode | None (ram, 0x7380d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7380a8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000030, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7380b8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000034, 8), (register,... | — | — |
| stmt_54 | StmtNode | assignment | 0x7380b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7380c0 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x7380c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x7380d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x7380d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000003c, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_62 | StmtNode | assignment | 0x7380d4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7380d8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7380d8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7380dc | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7380dc | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7380e0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7380e4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_76 | StmtNode | store | 0x7380e8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7380e8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | return | 0x7380f4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73806c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73806c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73806c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x10, 8) | inferred |
| 3 | 0x738074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 4 | 0x738074 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x738078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x738078 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x73807c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x738080 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 9 | 0x738084 | if ((register, 0x108, 1)) goto (ram, 0x7380a4, 1) |  | (ram, 0x7380a4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x738088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 11 | 0x738088 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x738088 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x738088 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x738098 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x738098 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7380a0 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x7380a0 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 18 | 0x7380a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x7380a0 | (unique, 0x100000bc, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000bc, 8) | (register, 0x4000, 4) | inferred |
| 20 | 0x7380a0 | (register, 0x4000, 8) = cast((unique, 0x100000bc, 8)) | (register, 0x4000, 8) | (unique, 0x100000bc, 8) | inferred |
| 21 | 0x7380a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7380a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 23 | 0x7380a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000030, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000030, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7380a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7380d8, 1) |  | (ram, 0x7380d8, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x7380a8 | (unique, 0x10000030, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000030, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x7380b8 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000034, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000034, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x7380b8 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 28 | 0x7380c0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 29 | 0x7380c0 | if ((unique, 0x31500, 1)) goto (ram, 0x7380d8, 1) |  | (ram, 0x7380d8, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x7380d4 | (ram, 0x331160, 8)((unique, 0x1000003c, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000003c, 8), (register, 0x4008, 8),... | inferred |
| 31 | 0x7380d4 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 32 | 0x7380d8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 33 | 0x7380d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7380dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 35 | 0x7380dc | (unique, 0x100000ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ac, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x7380e0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x7380e4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 38 | 0x7380e8 | *((unique, 0x100000b4, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (register, 0x4048, 8) | exact |
| 39 | 0x7380e8 | (unique, 0x100000b4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000b4, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x7380f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x73805c\n0x738084"]
    BB1["Block 1\n0x7380a4\n0x7380a8"]
    BB2["Block 2\n0x7380ac\n0x7380c0"]
    BB3["Block 3\n0x7380c4\n0x7380d4"]
    BB4["Block 4\n0x7380d8\n0x7380f4"]
    BB5["Block 5\n0x738088\n0x7380a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73805c | 0x738084 | 0 | 2 |
| 1 | 0x7380a4 | 0x7380a8 | 1 | 2 |
| 2 | 0x7380ac | 0x7380c0 | 1 | 2 |
| 3 | 0x7380c4 | 0x7380d4 | 1 | 1 |
| 4 | 0x7380d8 | 0x7380f4 | 3 | 0 |
| 5 | 0x738088 | 0x7380a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x73805c\n0x738087"]
    BB1["Block 1\n0x738088\n0x7380a3"]
    BB2["Block 2\n0x7380a4\n0x7380ab"]
    BB3["Block 3\n0x7380ac\n0x7380c3"]
    BB4["Block 4\n0x7380c4\n0x7380d7"]
    BB5["Block 5\n0x7380d8\n0x7380f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73805c | 0x738087 | 11 |
| 1 | 0x738088 | 0x7380a3 | 7 |
| 2 | 0x7380a4 | 0x7380ab | 2 |
| 3 | 0x7380ac | 0x7380c3 | 6 |
| 4 | 0x7380c4 | 0x7380d7 | 5 |
| 5 | 0x7380d8 | 0x7380f7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsLooking_callee["IsLooking"]
    CreateNextSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    CreateNextSubTask -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73807c` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7380a0` | Yes | No |  |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x7380b8` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x7380d4` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b38` | — | — | INDIRECTION | No | Yes |
| `0x8faa08` | — | — | DATA | No | Yes |
| `0x939408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexAvoidOtherPedWhileWandering::CreateNextSubTask | CTaskComplexAvoidOtherPedWhileWandering | WRITE | Yes | Yes |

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
