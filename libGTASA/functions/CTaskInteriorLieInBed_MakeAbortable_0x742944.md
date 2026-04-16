# Function: `MakeAbortable`

> **Qualified Name:** `CTaskInteriorLieInBed::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742944` |
| **Signature** | `bool MakeAbortable(CTaskInteriorLieInBed * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskInteriorLieInBed` |
| **Class** | `CTaskInteriorLieInBed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x742944` .. `0x7429b3` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1342
DWARF DIE: fe44c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskInteriorLieInBed * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x742944
 * Qualified namespace: CTaskInteriorLieInBed
 * Class / struct (namespace): CTaskInteriorLieInBed
 * Signature: bool MakeAbortable(CTaskInteriorLieInBed * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: CTaskInteriorLieInBed * | CTaskInteriorLieInBed
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:1342
   DWARF DIE: fe44c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskInteriorLieInBed * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskInteriorLieInBed::MakeAbortable
          (CTaskInteriorLieInBed *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  CPedIntelligence *pCVar2;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar2 = pPed->m_pPedIntelligence;
    bVar1 = true;
                    /* Begin: inline void SetPedThreatScannerActivationState(CPedIntelligence *
                       this, bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands)
                       Begin: inline void SetActivationState(CPedAcquaintanceScanner * this, bool
                       bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
    (pCVar2->m_eventScanner).m_acquaintanceScanner.m_bActivatedEverywhere = true;
    (pCVar2->m_eventScanner).m_acquaintanceScanner.m_bActivatedInVehicle = false;
    (pCVar2->m_eventScanner).m_acquaintanceScanner.m_bActivatedDuringScriptCommands = false;
  }
  else {
    bVar1 = false;
    this->m_taskAborting = '\x01';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x74295c` | **CBRANCH** | `` | `(ram, 0x74299c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x742960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x742960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x742964` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x742964` | **CBRANCH** | `` | `(ram, 0x742988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74296c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x74296c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x742974` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x742974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x742980` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8), (...` | Direct function call |
| 11 | `0x742980` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x742984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x742984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x742988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x742988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74298c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x742990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x742990` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x742990` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x742990` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x742990` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x742990` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x742990` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x742990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x742994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x742994` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x742994` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000004e, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x742994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000076, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x742998` | **BRANCH** | `` | `(ram, 0x7429a8, 1)` | Unconditional jump to target address |
| 30 | `0x74299c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x7429a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x7429a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7429a8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7429b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x7429b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 185 | 194 | 9 |
| bVar1 | (register, 0x4000, 1) | ? | — | 129 | 183 | 54 |
| bVar1 | (register, 0x4000, 1) | ? | — | 181 | 183 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 182 | 183 | 1 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 52 | 204 | 152 |
| pPed | (register, 0x4008, 8) | ? | — | 189 | 189 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorLieInBed * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x7429a8 | COPY@0x7429b0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x742944 | — |
| block_1 | BlockNode | B1 | 0x74299c | — |
| block_2 | BlockNode | B2 | 0x742960 | — |
| block_3 | BlockNode | B3 | 0x742968 | — |
| block_4 | BlockNode | B4 | 0x742988 | — |
| block_5 | BlockNode | B5 | 0x7429a8 | — |
| stmt_0 | StmtNode | assignment | 0x742954 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x74295c | 1 |
| expr_3 | ExprNode | None (ram, 0x74299c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x742960 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x742960 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x742964 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x742964 | 5 |
| expr_11 | ExprNode | None (ram, 0x742988, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x74296c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x74296c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x742974 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x742974 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | call | 0x742980 | 10 |
| expr_21 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x742980 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | store | 0x742984 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x742984 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | load | 0x742988 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x742988 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74298c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | store | 0x742990 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x742990 | 18 |
| expr_37 | ExprNode | (unique, 0x10000096, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x742990 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x108, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x742990 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x742990 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x742990 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x108, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x742990 | 23 |
| expr_47 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0xd, 8) | — | — |
| stmt_48 | StmtNode | store | 0x742990 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x742994 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x742994 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x742994 | 27 |
| expr_55 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000004e, 8), (const, 0x108, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x742994 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000076, 8), (const, 0xe, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x742998 | 29 |
| expr_59 | ExprNode | None (ram, 0x7429a8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x74299c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x7429a4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7429a4 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7429a8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | return | 0x7429b0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7429b0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x742954 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x74295c | if ((register, 0x108, 1)) goto (ram, 0x74299c, 1) |  | (ram, 0x74299c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x742960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x742960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x742964 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x742964 | if ((unique, 0x31600, 1)) goto (ram, 0x742988, 1) |  | (ram, 0x742988, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x74296c | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x74296c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x742974 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x742974 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x742980 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000000e, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8),... | inferred |
| 11 | 0x742980 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x742984 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x742984 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x742988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x742988 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 16 | 0x74298c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x742990 | *((unique, 0x100000a6, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x1, 1) | exact |
| 18 | 0x742990 | (unique, 0x10000096, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x10000096, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 19 | 0x742990 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x108, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x108, 8) | inferred |
| 20 | 0x742990 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0xc, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0xc, 8) | inferred |
| 21 | 0x742990 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 22 | 0x742990 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x108, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x108, 8) | inferred |
| 23 | 0x742990 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0xd, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0xd, 8) | inferred |
| 24 | 0x742990 | *((unique, 0x100000be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1) | exact |
| 25 | 0x742994 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x742994 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 27 | 0x742994 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x108, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000004e, 8), (const, 0x108, 8) | inferred |
| 28 | 0x742994 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000076, 8), (const, 0xe, 8) | inferred |
| 29 | 0x742998 | branch((ram, 0x7429a8, 1)) |  | (ram, 0x7429a8, 1) | inferred |
| 30 | 0x74299c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x7429a4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 32 | 0x7429a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 33 | 0x7429a8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x7429b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x7429b0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x742944\n0x74295c"]
    BB1["Block 1\n0x74299c\n0x7429a4"]
    BB2["Block 2\n0x742960\n0x742964"]
    BB3["Block 3\n0x742968\n0x742984"]
    BB4["Block 4\n0x742988\n0x742998"]
    BB5["Block 5\n0x7429a8\n0x7429b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742944 | 0x74295c | 0 | 2 |
| 1 | 0x74299c | 0x7429a4 | 1 | 1 |
| 2 | 0x742960 | 0x742964 | 1 | 2 |
| 3 | 0x742968 | 0x742984 | 1 | 1 |
| 4 | 0x742988 | 0x742998 | 2 | 1 |
| 5 | 0x7429a8 | 0x7429b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x742944\n0x74295f"]
    BB1["Block 1\n0x742960\n0x742967"]
    BB2["Block 2\n0x742968\n0x742987"]
    BB3["Block 3\n0x742988\n0x74299b"]
    BB4["Block 4\n0x74299c\n0x7429a7"]
    BB5["Block 5\n0x7429a8\n0x7429b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x742944 | 0x74295f | 7 |
| 1 | 0x742960 | 0x742967 | 2 |
| 2 | 0x742968 | 0x742987 | 8 |
| 3 | 0x742988 | 0x74299b | 5 |
| 4 | 0x74299c | 0x7429a7 | 3 |
| 5 | 0x7429a8 | 0x7429b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorLieInBed * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x742980` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883298` | — | — | INDIRECTION | No | Yes |
| `0x8fc940` | — | — | DATA | No | Yes |
| `0x93a048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskInteriorLieInBed::MakeAbortable | CTaskInteriorLieInBed | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorLieInBed`

```mermaid
classDiagram
    class CTaskInteriorLieInBed {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_rightHandSide
        bool8 m_doInstantly
        CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a000`
