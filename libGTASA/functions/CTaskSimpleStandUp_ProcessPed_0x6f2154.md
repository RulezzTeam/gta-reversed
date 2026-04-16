# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleStandUp::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2154` |
| **Signature** | `bool ProcessPed(CTaskSimpleStandUp * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleStandUp` |
| **Class** | `CTaskSimpleStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6f2154` .. `0x6f21c7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1629
DWARF DIE: ed7af0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleStandUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2154
 * Qualified namespace: CTaskSimpleStandUp
 * Class / struct (namespace): CTaskSimpleStandUp
 * Signature: bool ProcessPed(CTaskSimpleStandUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: AnimationId | AnimationId
 * TYPE: CPed * | CPed
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskSimpleStandUp * | CTaskSimpleStandUp
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1629
   DWARF DIE: ed7af0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleStandUp * this, CPed * pPed) */

bool __thiscall CTaskSimpleStandUp::ProcessPed(CTaskSimpleStandUp *this,CPed *pPed)

{
  bool bVar1;
  CAnimBlendAssociation *this_00;
  AssocGroupId groupId;
  AnimationId animId;
  
  if (this->m_bIsFinished == false) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleStandUp * this, CPed * pPed) */
      if (this->m_sitOnStep == '\0') {
        animId = ANIM_STD_SEAT_UP;
        groupId = ANIM_STD_PED;
      }
      else {
        groupId = ANIM_ATTR_PED;
        animId = ANIM_ATTR_SEATSTEP_UP;
      }
      this_00 = CAnimManager::BlendAnimation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                           animId,4.0);
      this->m_pAnim = this_00;
      CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimStandUpCB,this);
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f2164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6f2168` | **CBRANCH** | `` | `(ram, 0x6f2174, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f216c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x6f2170` | **BRANCH** | `` | `(ram, 0x6f21bc, 1)` | Unconditional jump to target address |
| 6 | `0x6f2174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6f2174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f2178` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6f2178` | **CBRANCH** | `` | `(ram, 0x6f21b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f217c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x6f217c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f2180` | **LOAD** | `(unique, 0x10000063, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f2180` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f2180` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f2180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f2180` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 17 | `0x6f2188` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x6f2188` | **CBRANCH** | `` | `(ram, 0x6f2198, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6f218c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 20 | `0x6f2190` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x135, 4)` | Direct copy/assignment of a value |
| 21 | `0x6f2194` | **BRANCH** | `` | `(ram, 0x6f21a0, 1)` | Unconditional jump to target address |
| 22 | `0x6f2198` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x95, 4)` | Direct copy/assignment of a value |
| 23 | `0x6f219c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x6f21a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 25 | `0x6f21a0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6f21a0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6f21a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x6f21a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f21b4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 30 | `0x6f21b4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x6f221c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f21b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x6f21bc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6f21c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x6f21c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 55 | 63 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 105 | 173 | 68 |
| bVar1 | (register, 0x4000, 1) | ? | — | 171 | 173 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 172 | 173 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 55 | 154 | 99 |
| animId | (register, 0x4010, 4) | ? | — | 152 | 154 | 2 |
| animId | (register, 0x4010, 4) | ? | — | 153 | 154 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 178 | 178 | 0 |
| groupId | (register, 0x4008, 4) | ? | — | 55 | 150 | 95 |
| groupId | (register, 0x4008, 4) | ? | — | 150 | 151 | 1 |
| groupId | (register, 0x4008, 4) | ? | — | 149 | 150 | 1 |
| this | (register, 0x4000, 8) | ? | — | 63 | 180 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleStandUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6f21bc | COPY@0x6f21c4 |
| animId | (register, 0x4010, 4) | 0x6f21a0 | CALL@0x6f21a0 |
| groupId | (register, 0x4008, 4) | 0x6f21a0 | CALL@0x6f21a0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2154 | — |
| block_1 | BlockNode | B1 | 0x6f2174 | — |
| block_2 | BlockNode | B2 | 0x6f217c | — |
| block_3 | BlockNode | B3 | 0x6f2198 | — |
| block_4 | BlockNode | B4 | 0x6f218c | — |
| block_5 | BlockNode | B5 | 0x6f21a0 | — |
| block_6 | BlockNode | B6 | 0x6f21b8 | — |
| block_7 | BlockNode | B7 | 0x6f216c | — |
| block_8 | BlockNode | B8 | 0x6f21bc | — |
| stmt_0 | StmtNode | load | 0x6f2164 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2164 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f2168 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6f2168 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f2174, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f216c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6f2170 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f21bc, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6f2174 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f2174 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f2178 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f2178 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f21b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6f217c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f217c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f2180 | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f2180 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f2180 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f2180 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f2180 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000063, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f2188 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6f2188 | 18 |
| expr_37 | ExprNode | None (ram, 0x6f2198, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f218c | 19 |
| expr_39 | ExprNode | (register, 0x4008, 4) (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f2190 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 4) (const, 0x135, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6f2194 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f21a0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f2198 | 22 |
| expr_45 | ExprNode | (register, 0x4010, 4) (const, 0x95, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f219c | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x6f21a0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x6f21a0 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f21a0 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | store | 0x6f21a4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f21a4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6f21b4 | 29 |
| expr_59 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (reg... | — | — |
| stmt_60 | StmtNode | assignment | 0x6f21b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x6f221c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f21b8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f21bc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | return | 0x6f21c4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f21c4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f2164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 2 | 0x6f2168 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6f2168 | if ((unique, 0x31500, 1)) goto (ram, 0x6f2174, 1) |  | (ram, 0x6f2174, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6f216c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x6f2170 | branch((ram, 0x6f21bc, 1)) |  | (ram, 0x6f21bc, 1) | inferred |
| 6 | 0x6f2174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6f2174 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6f2178 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f2178 | if ((unique, 0x31400, 1)) goto (ram, 0x6f21b8, 1) |  | (ram, 0x6f21b8, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x6f217c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x6f217c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6f2180 | (unique, 0x10000063, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000063, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f2180 | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f2180 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f2180 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6f2180 | (register, 0x4000, 8) = cast((unique, 0x10000063, 8)) | (register, 0x4000, 8) | (unique, 0x10000063, 8) | inferred |
| 17 | 0x6f2188 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x6f2188 | if ((unique, 0x31500, 1)) goto (ram, 0x6f2198, 1) |  | (ram, 0x6f2198, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x6f218c | (register, 0x4008, 4) = copy((const, 0x35, 4)) | (register, 0x4008, 4) | (const, 0x35, 4) | inferred |
| 20 | 0x6f2190 | (register, 0x4010, 4) = copy((const, 0x135, 4)) | (register, 0x4010, 4) | (const, 0x135, 4) | inferred |
| 21 | 0x6f2194 | branch((ram, 0x6f21a0, 1)) |  | (ram, 0x6f21a0, 1) | inferred |
| 22 | 0x6f2198 | (register, 0x4010, 4) = copy((const, 0x95, 4)) | (register, 0x4010, 4) | (const, 0x95, 4) | inferred |
| 23 | 0x6f219c | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x6f21a0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 25 | 0x6f21a0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 26 | 0x6f21a0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 27 | 0x6f21a4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x6f21a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6f21b4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 30 | 0x6f21b4 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x6f221c, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x6f221c, 8) | inferred |
| 31 | 0x6f21b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x6f21bc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x6f21c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x6f21c4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2154\n0x6f2168"]
    BB1["Block 1\n0x6f2174\n0x6f2178"]
    BB2["Block 2\n0x6f217c\n0x6f2188"]
    BB3["Block 3\n0x6f2198\n0x6f219c"]
    BB4["Block 4\n0x6f218c\n0x6f2194"]
    BB5["Block 5\n0x6f21a0\n0x6f21b4"]
    BB6["Block 6\n0x6f21b8\n0x6f21b8"]
    BB7["Block 7\n0x6f216c\n0x6f2170"]
    BB8["Block 8\n0x6f21bc\n0x6f21c4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2154 | 0x6f2168 | 0 | 2 |
| 1 | 0x6f2174 | 0x6f2178 | 1 | 2 |
| 2 | 0x6f217c | 0x6f2188 | 1 | 2 |
| 3 | 0x6f2198 | 0x6f219c | 1 | 1 |
| 4 | 0x6f218c | 0x6f2194 | 1 | 1 |
| 5 | 0x6f21a0 | 0x6f21b4 | 2 | 1 |
| 6 | 0x6f21b8 | 0x6f21b8 | 2 | 1 |
| 7 | 0x6f216c | 0x6f2170 | 1 | 1 |
| 8 | 0x6f21bc | 0x6f21c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2154\n0x6f216b"]
    BB1["Block 1\n0x6f216c\n0x6f2173"]
    BB2["Block 2\n0x6f2174\n0x6f217b"]
    BB3["Block 3\n0x6f217c\n0x6f218b"]
    BB4["Block 4\n0x6f218c\n0x6f2197"]
    BB5["Block 5\n0x6f2198\n0x6f219f"]
    BB6["Block 6\n0x6f21a0\n0x6f21b7"]
    BB7["Block 7\n0x6f21b8\n0x6f21bb"]
    BB8["Block 8\n0x6f21bc\n0x6f21c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2154 | 0x6f216b | 6 |
| 1 | 0x6f216c | 0x6f2173 | 2 |
| 2 | 0x6f2174 | 0x6f217b | 2 |
| 3 | 0x6f217c | 0x6f218b | 4 |
| 4 | 0x6f218c | 0x6f2197 | 3 |
| 5 | 0x6f2198 | 0x6f219f | 2 |
| 6 | 0x6f21a0 | 0x6f21b7 | 6 |
| 7 | 0x6f21b8 | 0x6f21bb | 1 |
| 8 | 0x6f21bc | 0x6f21c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleStandUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f21a0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f21b4` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f790` | — | — | INDIRECTION | No | Yes |
| `0x8eda08` | — | — | DATA | No | Yes |
| `0x934a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleStandUp::ProcessPed | CTaskSimpleStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStandUp`

```mermaid
classDiagram
    class CTaskSimpleStandUp {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleStandUp()
        CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9349c8`
