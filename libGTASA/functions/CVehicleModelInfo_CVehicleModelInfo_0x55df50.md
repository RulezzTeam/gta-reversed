# Function: `CVehicleModelInfo`

> **Qualified Name:** `CVehicleModelInfo::CVehicleModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55df50` |
| **Signature** | `void CVehicleModelInfo(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x55df50` .. `0x55dfd3` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:743
DWARF DIE: 818f18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CVehicleModelInfo(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55df50
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void CVehicleModelInfo(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBaseModelInfo @ 0x3288e0 | CBaseModelInfo
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* VehicleModelInfo.cpp:743
   DWARF DIE: 818f18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CVehicleModelInfo(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::CVehicleModelInfo(CVehicleModelInfo *this)

{
  CBaseModelInfo::CBaseModelInfo((CBaseModelInfo *)this);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_pStructure = (CVehicleStructure *)0x0;
  (this->super_CClumpModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo =
       (_func_int **)&PTR__CBaseModelInfo_0092f3b0;
  this->m_numPossibleColours = '\0';
  this->m_flags = '\0';
  this->m_animFileIndex = 0xffffffffffffffff;
  this->m_upgradeModels[0x10] = -1;
  this->m_upgradeModels[0x11] = -1;
  this->m_upgradeModels[0xc] = -1;
  this->m_upgradeModels[0xd] = -1;
  this->m_upgradeModels[0xe] = -1;
  this->m_upgradeModels[0xf] = -1;
  this->m_upgradeModels[8] = -1;
  this->m_upgradeModels[9] = -1;
  this->m_upgradeModels[10] = -1;
  this->m_upgradeModels[0xb] = -1;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_upgradeModels[4] = -1;
  this->m_upgradeModels[5] = -1;
  this->m_upgradeModels[6] = -1;
  this->m_upgradeModels[7] = -1;
  this->m_upgradeModels[0] = -1;
  this->m_upgradeModels[1] = -1;
  this->m_upgradeModels[2] = -1;
  this->m_upgradeModels[3] = -1;
  this->m_remaps[3] = (char *)0x0;
  this->m_remaps[2] = (char *)0x0;
  this->m_remaps[1] = (char *)0x0;
  this->m_remaps[0] = (char *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55df60` | **CALL** | `` | `(ram, 0x3288e0, 8), (unique, 0x10000231, 8)` | Direct function call |
| 1 | `0x55df60` | **CAST** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x55df74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x55df74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55df7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x10000239, 8)` | Store value to memory address |
| 5 | `0x55df7c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x92f3b0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55df7c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55df7c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55df7c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55df7c` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 10 | `0x55df84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x55df84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55df88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x55df88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7e, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55df8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 15 | `0x55df8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55df90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0xffff, 2)` | Store value to memory address |
| 17 | `0x55df90` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55df90` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x55df90` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55df90` | **PTRADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x11, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x55df90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0xffff, 2)` | Store value to memory address |
| 22 | `0x55dfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0xffff, 2)` | Store value to memory address |
| 23 | `0x55dfa0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55dfa0` | **PTRADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x55dfa0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55dfa0` | **PTRADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x55dfa0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55dfa0` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x55dfa0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55dfa0` | **PTRADD** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x55dfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0xffff, 2)` | Store value to memory address |
| 32 | `0x55dfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xffff, 2)` | Store value to memory address |
| 33 | `0x55dfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0xffff, 2)` | Store value to memory address |
| 34 | `0x55dfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0xffff, 2)` | Store value to memory address |
| 35 | `0x55dfa8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55dfa8` | **PTRADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x55dfa8` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55dfa8` | **PTRADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x55dfa8` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x55dfa8` | **PTRADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x55dfa8` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55dfa8` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x55dfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0xffff, 2)` | Store value to memory address |
| 44 | `0x55dfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xffff, 2)` | Store value to memory address |
| 45 | `0x55dfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 46 | `0x55dfac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x55dfb0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x55dfb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x55dfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 50 | `0x55dfb8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x55dfb8` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x55dfb8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x55dfb8` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x55dfb8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55dfb8` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x55dfb8` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55dfb8` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x55dfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 59 | `0x55dfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 60 | `0x55dfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 61 | `0x55dfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 62 | `0x55dfbc` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55dfbc` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x55dfbc` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x55dfbc` | **PTRADD** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x55dfbc` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55dfbc` | **PTRADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x55dfbc` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x65e, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x55dfbc` | **PTRADD** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x55dfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0xffff, 2)` | Store value to memory address |
| 71 | `0x55dfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0xffff, 2)` | Store value to memory address |
| 72 | `0x55dfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0xffff, 2)` | Store value to memory address |
| 73 | `0x55dfc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x55dfc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x55dfc0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x55dfc0` | **PTRADD** | `(unique, 0x10000009, 8)` | `(unique, 0x100000a9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x55dfc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x55dfc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x55dfc4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x55dfc4` | **PTRADD** | `(unique, 0x10000011, 8)` | `(unique, 0x100000b9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x55dfd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 157 | 234 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 28

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55df50 | — |
| stmt_0 | StmtNode | call | 0x55df60 | 0 |
| expr_1 | ExprNode | None (ram, 0x3288e0, 8), (unique, 0x10000231, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55df60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x55df74 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55df74 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | store | 0x55df7c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x10000239, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55df7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x92f3b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55df7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55df7c | 7 |
| expr_15 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55df7c | 8 |
| expr_17 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55df7c | 9 |
| expr_19 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000019, 8) | — | — |
| stmt_20 | StmtNode | store | 0x55df84 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x55df84 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_24 | StmtNode | store | 0x55df88 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55df88 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7e, 8) | — | — |
| stmt_28 | StmtNode | store | 0x55df8c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55df8c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6a8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x55df90 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0xffff, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x55df90 | 17 |
| expr_35 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55df90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x55df90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55df90 | 20 |
| expr_41 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_42 | StmtNode | store | 0x55df90 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | store | 0x55dfa0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x55dfa0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55dfa0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_50 | StmtNode | assignment | 0x55dfa0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55dfa0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x55dfa0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55dfa0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x55dfa0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55dfa0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_62 | StmtNode | store | 0x55dfa0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | store | 0x55dfa0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xffff, 2) | — | — |
| stmt_66 | StmtNode | store | 0x55dfa0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | store | 0x55dfa8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x55dfa8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55dfa8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_74 | StmtNode | assignment | 0x55dfa8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55dfa8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_78 | StmtNode | assignment | 0x55dfa8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55dfa8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_82 | StmtNode | assignment | 0x55dfa8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55dfa8 | 42 |
| expr_85 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_86 | StmtNode | store | 0x55dfa8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0xffff, 2) | — | — |
| stmt_88 | StmtNode | store | 0x55dfa8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | store | 0x55dfa8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0xffff, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x55dfac | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55dfb0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55dfb0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x55dfb8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x55dfb8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55dfb8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_104 | StmtNode | assignment | 0x55dfb8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55dfb8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_108 | StmtNode | assignment | 0x55dfb8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55dfb8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_112 | StmtNode | assignment | 0x55dfb8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55dfb8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_116 | StmtNode | store | 0x55dfb8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | store | 0x55dfb8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | store | 0x55dfb8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | store | 0x55dfbc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xffff, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x55dfbc | 62 |
| expr_125 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55dfbc | 63 |
| expr_127 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x55dfbc | 64 |
| expr_129 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55dfbc | 65 |
| expr_131 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_132 | StmtNode | assignment | 0x55dfbc | 66 |
| expr_133 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55dfbc | 67 |
| expr_135 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_136 | StmtNode | assignment | 0x55dfbc | 68 |
| expr_137 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x65e, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55dfbc | 69 |
| expr_139 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_140 | StmtNode | store | 0x55dfbc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0xffff, 2) | — | — |
| stmt_142 | StmtNode | store | 0x55dfbc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0xffff, 2) | — | — |
| stmt_144 | StmtNode | store | 0x55dfbc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0xffff, 2) | — | — |
| stmt_146 | StmtNode | store | 0x55dfc0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x55dfc0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55dfc0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x55dfc0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000009, 8) (unique, 0x100000a9, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_154 | StmtNode | store | 0x55dfc4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x55dfc4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55dfc4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55dfc4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000011, 8) (unique, 0x100000b9, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_162 | StmtNode | return | 0x55dfd0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55df60 | (ram, 0x3288e0, 8)((unique, 0x10000231, 8)) |  | (ram, 0x3288e0, 8), (unique, 0x10000231, 8) | inferred |
| 1 | 0x55df60 | (unique, 0x10000231, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x55df74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x55df74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 4 | 0x55df7c | *((unique, 0x10000109, 8)) = (unique, 0x10000239, 8) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x10000239, 8) | exact |
| 5 | 0x55df7c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x92f3b0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x92f3b0, 8) | inferred |
| 6 | 0x55df7c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55df7c | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55df7c | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55df7c | (unique, 0x10000239, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000019, 8) | inferred |
| 10 | 0x55df84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x55df84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 12 | 0x55df88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x55df88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7e, 8) | inferred |
| 14 | 0x55df8c | *((unique, 0xc200, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffffffffffff, 8) | exact |
| 15 | 0x55df8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6a8, 8) | inferred |
| 16 | 0x55df90 | *((unique, 0x10000119, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0xffff, 2) | exact |
| 17 | 0x55df90 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 18 | 0x55df90 | (unique, 0x10000119, 8) = ptradd((unique, 0x10000111, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 19 | 0x55df90 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 20 | 0x55df90 | (unique, 0x10000129, 8) = ptradd((unique, 0x10000121, 8), (const, 0x11, 8), (const, 0x2, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x11, 8), (const, 0x2, 8) | inferred |
| 21 | 0x55df90 | *((unique, 0x10000129, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0xffff, 2) | exact |
| 22 | 0x55dfa0 | *((unique, 0x10000139, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0xffff, 2) | exact |
| 23 | 0x55dfa0 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 24 | 0x55dfa0 | (unique, 0x10000139, 8) = ptradd((unique, 0x10000131, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 25 | 0x55dfa0 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 26 | 0x55dfa0 | (unique, 0x10000149, 8) = ptradd((unique, 0x10000141, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 27 | 0x55dfa0 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 28 | 0x55dfa0 | (unique, 0x10000159, 8) = ptradd((unique, 0x10000151, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 29 | 0x55dfa0 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 30 | 0x55dfa0 | (unique, 0x10000169, 8) = ptradd((unique, 0x10000161, 8), (const, 0xf, 8), (const, 0x2, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 31 | 0x55dfa0 | *((unique, 0x10000149, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0xffff, 2) | exact |
| 32 | 0x55dfa0 | *((unique, 0x10000159, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xffff, 2) | exact |
| 33 | 0x55dfa0 | *((unique, 0x10000169, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0xffff, 2) | exact |
| 34 | 0x55dfa8 | *((unique, 0x10000179, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0xffff, 2) | exact |
| 35 | 0x55dfa8 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 36 | 0x55dfa8 | (unique, 0x10000179, 8) = ptradd((unique, 0x10000171, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 37 | 0x55dfa8 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 38 | 0x55dfa8 | (unique, 0x10000189, 8) = ptradd((unique, 0x10000181, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 39 | 0x55dfa8 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 40 | 0x55dfa8 | (unique, 0x10000199, 8) = ptradd((unique, 0x10000191, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 41 | 0x55dfa8 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 42 | 0x55dfa8 | (unique, 0x100001a9, 8) = ptradd((unique, 0x100001a1, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 43 | 0x55dfa8 | *((unique, 0x10000189, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0xffff, 2) | exact |
| 44 | 0x55dfa8 | *((unique, 0x10000199, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xffff, 2) | exact |
| 45 | 0x55dfa8 | *((unique, 0x100001a9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0xffff, 2) | exact |
| 46 | 0x55dfac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 47 | 0x55dfb0 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 48 | 0x55dfb0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 49 | 0x55dfb8 | *((unique, 0x100001b9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0xffff, 2) | exact |
| 50 | 0x55dfb8 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 51 | 0x55dfb8 | (unique, 0x100001b9, 8) = ptradd((unique, 0x100001b1, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 52 | 0x55dfb8 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 53 | 0x55dfb8 | (unique, 0x100001c9, 8) = ptradd((unique, 0x100001c1, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 54 | 0x55dfb8 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 55 | 0x55dfb8 | (unique, 0x100001d9, 8) = ptradd((unique, 0x100001d1, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 56 | 0x55dfb8 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 57 | 0x55dfb8 | (unique, 0x100001e9, 8) = ptradd((unique, 0x100001e1, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 58 | 0x55dfb8 | *((unique, 0x100001c9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0xffff, 2) | exact |
| 59 | 0x55dfb8 | *((unique, 0x100001d9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0xffff, 2) | exact |
| 60 | 0x55dfb8 | *((unique, 0x100001e9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0xffff, 2) | exact |
| 61 | 0x55dfbc | *((unique, 0x100001f9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xffff, 2) | exact |
| 62 | 0x55dfbc | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 63 | 0x55dfbc | (unique, 0x100001f9, 8) = ptradd((unique, 0x100001f1, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 64 | 0x55dfbc | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 65 | 0x55dfbc | (unique, 0x10000209, 8) = ptradd((unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 66 | 0x55dfbc | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 67 | 0x55dfbc | (unique, 0x10000219, 8) = ptradd((unique, 0x10000211, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 68 | 0x55dfbc | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x65e, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x65e, 8) | inferred |
| 69 | 0x55dfbc | (unique, 0x10000229, 8) = ptradd((unique, 0x10000221, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 70 | 0x55dfbc | *((unique, 0x10000209, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0xffff, 2) | exact |
| 71 | 0x55dfbc | *((unique, 0x10000219, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0xffff, 2) | exact |
| 72 | 0x55dfbc | *((unique, 0x10000229, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0xffff, 2) | exact |
| 73 | 0x55dfc0 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 74 | 0x55dfc0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 75 | 0x55dfc0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 76 | 0x55dfc0 | (unique, 0x10000009, 8) = ptradd((unique, 0x100000a9, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x100000a9, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 77 | 0x55dfc4 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 78 | 0x55dfc4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 79 | 0x55dfc4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 80 | 0x55dfc4 | (unique, 0x10000011, 8) = ptradd((unique, 0x100000b9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x100000b9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 81 | 0x55dfd0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55df50\n0x55dfd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55df50 | 0x55dfd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55df50\n0x55dfd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55df50 | 0x55dfd3 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3288e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CVehicleModelInfo["CVehicleModelInfo"]
    CVehicleModelInfo_caller["CVehicleModelInfo"]
    CVehicleModelInfo_caller --> CVehicleModelInfo
    CBaseModelInfo_callee["CBaseModelInfo"]
    CVehicleModelInfo -->|"call"| CBaseModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CVehicleModelInfo` | `CVehicleModelInfo` | `0x3261d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` | `0x55df60` | No | Yes | CBaseModelInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944198` | — | — | DATA | No | Yes |
| `0x3261dc` | CVehicleModelInfo::CVehicleModelInfo | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875920` | — | — | INDIRECTION | No | Yes |
| `0x8c4288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::CVehicleModelInfo | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
