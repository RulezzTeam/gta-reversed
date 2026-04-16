# Function: `MakeAbortable`

> **Qualified Name:** `CTaskInteriorSitInChair::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742130` |
| **Signature** | `bool MakeAbortable(CTaskInteriorSitInChair * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskInteriorSitInChair` |
| **Class** | `CTaskInteriorSitInChair` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x742130` .. `0x7421bf` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1001
DWARF DIE: fe34dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskInteriorSitInChair * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x742130
 * Qualified namespace: CTaskInteriorSitInChair
 * Class / struct (namespace): CTaskInteriorSitInChair
 * Signature: bool MakeAbortable(CTaskInteriorSitInChair * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: CTaskInteriorSitInChair * | CTaskInteriorSitInChair
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:1001
   DWARF DIE: fe34dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskInteriorSitInChair * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskInteriorSitInChair::MakeAbortable
          (CTaskInteriorSitInChair *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool8 bVar1;
  bool bVar2;
  
  if (iPriority == 2) {
    bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar1 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
    this->m_taskAborting = '\x01';
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x742148` | **CBRANCH** | `` | `(ram, 0x7421a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x742158` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000029, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x742158` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x742160` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x742160` | **CBRANCH** | `` | `(ram, 0x742178, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x742174` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000031, 8), (register, 0x4008, 8), (...` | Direct function call |
| 7 | `0x742174` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x742178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x742178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74217c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x74217c` | **CBRANCH** | `` | `(ram, 0x7421a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x742184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 13 | `0x742184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74218c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x74218c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x742198` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000021, 8), (...` | Direct function call |
| 17 | `0x742198` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74219c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x74219c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7421a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x7421a4` | **BRANCH** | `` | `(ram, 0x7421b4, 1)` | Unconditional jump to target address |
| 22 | `0x7421a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x7421b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x7421b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7421b4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7421bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x7421bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 259 | 263 | 4 |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 49 | 11 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 41 | 3 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| bVar2 | (register, 0x4000, 1) | ? | — | 167 | 255 | 88 |
| bVar2 | (register, 0x4000, 1) | ? | — | 253 | 255 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 254 | 255 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorSitInChair * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x7421b4 | COPY@0x7421bc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x742130 | — |
| block_1 | BlockNode | B1 | 0x7421a8 | — |
| block_2 | BlockNode | B2 | 0x74214c | — |
| block_3 | BlockNode | B3 | 0x742164 | — |
| block_4 | BlockNode | B4 | 0x742178 | — |
| block_5 | BlockNode | B5 | 0x742180 | — |
| block_6 | BlockNode | B6 | 0x7421a0 | — |
| block_7 | BlockNode | B7 | 0x7421b4 | — |
| stmt_0 | StmtNode | assignment | 0x742140 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x742148 | 1 |
| expr_3 | ExprNode | None (ram, 0x7421a8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x742158 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000029, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x742158 | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x742160 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x742160 | 5 |
| expr_11 | ExprNode | None (ram, 0x742178, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x742174 | 6 |
| expr_13 | ExprNode | None (ram, 0x331160, 8), (unique, 0x10000031, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x742174 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_16 | StmtNode | load | 0x742178 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x742178 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74217c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x74217c | 11 |
| expr_23 | ExprNode | None (ram, 0x7421a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | store | 0x742184 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x742184 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | load | 0x74218c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74218c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | call | 0x742198 | 16 |
| expr_33 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000021, 8), (con... | — | — |
| stmt_34 | StmtNode | assignment | 0x742198 | 17 |
| expr_35 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_36 | StmtNode | store | 0x74219c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74219c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7421a0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7421a4 | 21 |
| expr_43 | ExprNode | None (ram, 0x7421b4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7421a8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x7421b0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7421b0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7421b4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | return | 0x7421bc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7421bc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x742140 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x742148 | if ((register, 0x108, 1)) goto (ram, 0x7421a8, 1) |  | (ram, 0x7421a8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x742158 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000029, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000029, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x742158 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 4 | 0x742160 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x742160 | if ((unique, 0x31500, 1)) goto (ram, 0x742178, 1) |  | (ram, 0x742178, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x742174 | (ram, 0x331160, 8)((unique, 0x10000031, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000031, 8), (register, 0x4008, 8),... | inferred |
| 7 | 0x742174 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 8 | 0x742178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x742178 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x74217c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74217c | if ((unique, 0x31600, 1)) goto (ram, 0x7421a0, 1) |  | (ram, 0x7421a0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x742184 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 13 | 0x742184 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 14 | 0x74218c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x74218c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x742198 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000021, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000021, 8),... | inferred |
| 17 | 0x742198 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 18 | 0x74219c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x74219c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x7421a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x7421a4 | branch((ram, 0x7421b4, 1)) |  | (ram, 0x7421b4, 1) | inferred |
| 22 | 0x7421a8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x7421b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 24 | 0x7421b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 25 | 0x7421b4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x7421bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x7421bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x742130\n0x742148"]
    BB1["Block 1\n0x7421a8\n0x7421b0"]
    BB2["Block 2\n0x74214c\n0x742160"]
    BB3["Block 3\n0x742164\n0x742174"]
    BB4["Block 4\n0x742178\n0x74217c"]
    BB5["Block 5\n0x742180\n0x74219c"]
    BB6["Block 6\n0x7421a0\n0x7421a4"]
    BB7["Block 7\n0x7421b4\n0x7421bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742130 | 0x742148 | 0 | 2 |
| 1 | 0x7421a8 | 0x7421b0 | 1 | 1 |
| 2 | 0x74214c | 0x742160 | 1 | 2 |
| 3 | 0x742164 | 0x742174 | 1 | 1 |
| 4 | 0x742178 | 0x74217c | 2 | 2 |
| 5 | 0x742180 | 0x74219c | 1 | 1 |
| 6 | 0x7421a0 | 0x7421a4 | 2 | 1 |
| 7 | 0x7421b4 | 0x7421bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x742130\n0x74214b"]
    BB1["Block 1\n0x74214c\n0x742163"]
    BB2["Block 2\n0x742164\n0x742177"]
    BB3["Block 3\n0x742178\n0x74217f"]
    BB4["Block 4\n0x742180\n0x74219f"]
    BB5["Block 5\n0x7421a0\n0x7421a7"]
    BB6["Block 6\n0x7421a8\n0x7421b3"]
    BB7["Block 7\n0x7421b4\n0x7421bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x742130 | 0x74214b | 7 |
| 1 | 0x74214c | 0x742163 | 6 |
| 2 | 0x742164 | 0x742177 | 5 |
| 3 | 0x742178 | 0x74217f | 2 |
| 4 | 0x742180 | 0x74219f | 8 |
| 5 | 0x7421a0 | 0x7421a7 | 2 |
| 6 | 0x7421a8 | 0x7421b3 | 3 |
| 7 | 0x7421b4 | 0x7421bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorSitInChair * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    IsLooking_callee["IsLooking"]
    MakeAbortable -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    MakeAbortable -->|"call"| AbortLookAt_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x742158` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x742174` | No | Yes | AbortLookAt |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x742198` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883260` | — | — | INDIRECTION | No | Yes |
| `0x8fc850` | — | — | DATA | No | Yes |
| `0x939fe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskInteriorSitInChair::MakeAbortable | CTaskInteriorSitInChair | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorSitInChair`

```mermaid
classDiagram
    class CTaskInteriorSitInChair {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f98`
