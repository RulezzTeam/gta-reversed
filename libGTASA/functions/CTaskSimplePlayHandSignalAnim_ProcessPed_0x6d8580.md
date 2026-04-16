# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8580` |
| **Signature** | `bool ProcessPed(CTaskSimplePlayHandSignalAnim * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6d8580` .. `0x6d860b` |

## Function Metadata

**Comment:**

TaskAnims.cpp:567
DWARF DIE: e88517
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimplePlayHandSignalAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8580
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: bool ProcessPed(CTaskSimplePlayHandSignalAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: StartAnim @ 0x6d860c | CTaskSimplePlayHandSignalAnim
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: byte | byte
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */
/* TaskAnims.cpp:567
   DWARF DIE: e88517
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimplePlayHandSignalAnim * this, CPed * pPed) */

bool __thiscall
CTaskSimplePlayHandSignalAnim::ProcessPed(CTaskSimplePlayHandSignalAnim *this,CPed *pPed)

{
  byte bVar1;
  bool8 bVar2;
  bool bVar3;
  
  bVar2 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
  if (bVar2 != '\0') {
    return true;
  }
  bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
  if ((bVar1 & 1) == 0) {
    if ((this->super_CTaskSimpleAnim).m_pAnim == (CAnimBlendAssociation *)0x0) {
      if (0x94 < CObject::nNoTempObjects) goto LAB_006d85dc;
      StartAnim(this,pPed);
      bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
    }
    bVar3 = (bool)(bVar1 & 1);
  }
  else {
LAB_006d85dc:
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d85ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000021, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 1 | `0x6d85ac` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6d85ac` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d85b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6d85b4` | **CBRANCH** | `` | `(ram, 0x6d85f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d85b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6d85b8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d85b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000029, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d85bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x6d85bc` | **CBRANCH** | `` | `(ram, 0x6d85dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d85bc` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x6d85c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6d85c0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d85c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d85c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x6d85c4` | **CBRANCH** | `` | `(ram, 0x6d85f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6d85d8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x94, 2), (ram, 0xd32714, 2)` | Unsigned integer less-than (<) |
| 17 | `0x6d85d8` | **CBRANCH** | `` | `(ram, 0x6d85e4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d85dc` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x6d85e0` | **BRANCH** | `` | `(ram, 0x6d85f8, 1)` | Unconditional jump to target address |
| 20 | `0x6d85ec` | **CALL** | `` | `(ram, 0x6d860c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x6d85ec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d85f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6d85f0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d85f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000049, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d85f4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6d85f4` | **INT_AND** | `(unique, 0x10000071, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x6d85f4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6d85f4` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000071, 1)` | Type cast without changing bit representation |
| 29 | `0x6d85f8` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6d85f8` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6d8608` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x6d8608` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 33 | `0x6d8608` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 34 | `0x6d8608` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x6d8608` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 36 | `0x6d8608` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 31 | 90 | 59 |
| bVar2 | (register, 0x4000, 1) | ? | — | 31 | 34 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 225 | 247 | 22 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 37 | 225 | 188 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 92 | 225 | 133 |
| this | (register, 0x4000, 8) | ? | — | 90 | 268 | 178 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 248 | 273 | 25 |
| bVar3 | (register, 0x40a8, 1) | ? | — | 177 | 248 | 71 |
| bVar3 | (register, 0x40a8, 1) | ? | — | 248 | 249 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimplePlayHandSignalAnim * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | 0x6d85f4 | INT_AND@0x6d85f4 |
| bVar3 | (register, 0x40a8, 1) | 0x6d85f8 | COPY@0x6d8608 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8580 | — |
| block_1 | BlockNode | B1 | 0x6d85f8 | — |
| block_2 | BlockNode | B2 | 0x6d85b8 | — |
| block_3 | BlockNode | B3 | 0x6d85c0 | — |
| block_4 | BlockNode | B4 | 0x6d85c8 | — |
| block_5 | BlockNode | B5 | 0x6d85dc | — |
| block_6 | BlockNode | B6 | 0x6d85e4 | — |
| block_7 | BlockNode | B7 | 0x6d85f4 | — |
| block_8 | BlockNode | B8 | 0x6d85f8 | — |
| stmt_0 | StmtNode | call | 0x6d85ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000021, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x6d85ac | 1 |
| expr_3 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d85ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d85b4 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6d85b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d85f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d85b8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d85b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d85b8 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000029, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d85bc | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001e, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6d85bc | 9 |
| expr_19 | ExprNode | None (ram, 0x6d85dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d85bc | 10 |
| expr_21 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6d85c0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d85c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d85c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d85c4 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6d85c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6d85f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d85d8 | 16 |
| expr_33 | ExprNode | (unique, 0x2000, 1) (const, 0x94, 2), (ram, 0xd32714, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x6d85d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d85e4, 1), (unique, 0x2000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d85dc | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6d85e0 | 19 |
| expr_39 | ExprNode | None (ram, 0x6d85f8, 1) | — | — |
| stmt_40 | StmtNode | call | 0x6d85ec | 20 |
| expr_41 | ExprNode | None (ram, 0x6d860c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d85ec | 21 |
| expr_43 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6d85f0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d85f0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d85f0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000049, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d85f4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d85f4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000071, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d85f4 | 27 |
| expr_55 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d85f4 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000071, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d85f8 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (unique, 0x24300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d85f8 | 30 |
| expr_61 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_62 | StmtNode | return | 0x6d8608 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d8608 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d8608 | 33 |
| expr_67 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d8608 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d8608 | 35 |
| expr_71 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_72 | StmtNode | return | 0x6d8608 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d85ac | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000021, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000021, 8), (const, 0x1, 4), (regi... | inferred |
| 1 | 0x6d85ac | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1f, 4) | inferred |
| 2 | 0x6d85ac | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 3 | 0x6d85b4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6d85b4 | if ((unique, 0x31300, 1)) goto (ram, 0x6d85f8, 1) |  | (ram, 0x6d85f8, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x6d85b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6d85b8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d85b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000029, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d85bc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001e, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6d85bc | if ((unique, 0x30c00, 1)) goto (ram, 0x6d85dc, 1) |  | (ram, 0x6d85dc, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x6d85bc | (unique, 0x1000001e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x6d85c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6d85c0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d85c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6d85c4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d85c4 | if ((unique, 0x31400, 1)) goto (ram, 0x6d85f4, 1) |  | (ram, 0x6d85f4, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x6d85d8 | (unique, 0x2000, 1) = int_less((const, 0x94, 2), (ram, 0xd32714, 2)) | (unique, 0x2000, 1) | (const, 0x94, 2), (ram, 0xd32714, 2) | inferred |
| 17 | 0x6d85d8 | if ((unique, 0x2000, 1)) goto (ram, 0x6d85e4, 1) |  | (ram, 0x6d85e4, 1), (unique, 0x2000, 1) | inferred |
| 18 | 0x6d85dc | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x6d85e0 | branch((ram, 0x6d85f8, 1)) |  | (ram, 0x6d85f8, 1) | inferred |
| 20 | 0x6d85ec | (ram, 0x6d860c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d860c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x6d85ec | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x5a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x5a, 4) | inferred |
| 22 | 0x6d85f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6d85f0 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d85f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000049, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6d85f4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 26 | 0x6d85f4 | (unique, 0x10000071, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000071, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 27 | 0x6d85f4 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 28 | 0x6d85f4 | (unique, 0x24300, 1) = cast((unique, 0x10000071, 1)) | (unique, 0x24300, 1) | (unique, 0x10000071, 1) | inferred |
| 29 | 0x6d85f8 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (unique, 0x24300, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (unique, 0x24300, 1) | inferred |
| 30 | 0x6d85f8 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 31 | 0x6d8608 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x6d8608 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |
| 33 | 0x6d8608 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 34 | 0x6d8608 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x6d8608 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 36 | 0x6d8608 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8580\n0x6d85b4"]
    BB1["Block 1\n0x6d85f8\n0x6d8608"]
    BB2["Block 2\n0x6d85b8\n0x6d85bc"]
    BB3["Block 3\n0x6d85c0\n0x6d85c4"]
    BB4["Block 4\n0x6d85c8\n0x6d85d8"]
    BB5["Block 5\n0x6d85dc\n0x6d85e0"]
    BB6["Block 6\n0x6d85e4\n0x6d85f0"]
    BB7["Block 7\n0x6d85f4\n0x6d85f4"]
    BB8["Block 8\n0x6d85f8\n0x6d8608"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8580 | 0x6d85b4 | 0 | 2 |
| 1 | 0x6d85f8 | 0x6d8608 | 1 | 0 |
| 2 | 0x6d85b8 | 0x6d85bc | 1 | 2 |
| 3 | 0x6d85c0 | 0x6d85c4 | 1 | 2 |
| 4 | 0x6d85c8 | 0x6d85d8 | 1 | 2 |
| 5 | 0x6d85dc | 0x6d85e0 | 2 | 1 |
| 6 | 0x6d85e4 | 0x6d85f0 | 1 | 1 |
| 7 | 0x6d85f4 | 0x6d85f4 | 2 | 1 |
| 8 | 0x6d85f8 | 0x6d8608 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8580\n0x6d85b7"]
    BB1["Block 1\n0x6d85b8\n0x6d85bf"]
    BB2["Block 2\n0x6d85c0\n0x6d85c7"]
    BB3["Block 3\n0x6d85c8\n0x6d85db"]
    BB4["Block 4\n0x6d85dc\n0x6d85e3"]
    BB5["Block 5\n0x6d85e4\n0x6d85f3"]
    BB6["Block 6\n0x6d85f4\n0x6d85f7"]
    BB7["Block 7\n0x6d85f8\n0x6d860b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8580 | 0x6d85b7 | 14 |
| 1 | 0x6d85b8 | 0x6d85bf | 2 |
| 2 | 0x6d85c0 | 0x6d85c7 | 2 |
| 3 | 0x6d85c8 | 0x6d85db | 5 |
| 4 | 0x6d85dc | 0x6d85e3 | 2 |
| 5 | 0x6d85e4 | 0x6d85f3 | 4 |
| 6 | 0x6d85f4 | 0x6d85f7 | 1 |
| 7 | 0x6d85f8 | 0x6d860b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 4 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimplePlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x6d860c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsArmPointing_callee["IsArmPointing"]
    ProcessPed -->|"call"| IsArmPointing_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x6d85ac` | No | Yes | IsArmPointing |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` | `0x6d85ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb30` | — | — | INDIRECTION | No | Yes |
| `0x8ea578` | — | — | DATA | No | Yes |
| `0x933770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimplePlayHandSignalAnim::ProcessPed | CTaskSimplePlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`
