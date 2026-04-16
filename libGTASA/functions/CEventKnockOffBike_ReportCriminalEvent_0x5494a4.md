# Function: `ReportCriminalEvent`

> **Qualified Name:** `CEventKnockOffBike::ReportCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5494a4` |
| **Signature** | `void ReportCriminalEvent(CEventKnockOffBike * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x5494a4` .. `0x549523` |

## Function Metadata

**Comment:**

Events.cpp:5553
DWARF DIE: 7ba640
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportCriminalEvent(CEventKnockOffBike * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5494a4
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void ReportCriminalEvent(CEventKnockOffBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RegisterCrime @ 0x320590 | CWanted
 * TYPE: CWanted * | CWanted
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5553
   DWARF DIE: 7ba640
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportCriminalEvent(CEventKnockOffBike * this, CPed * pPed) */

void __thiscall CEventKnockOffBike::ReportCriminalEvent(CEventKnockOffBike *this,CPed *pPed)

{
  CSimpleTransform *Pos;
  bool bVar1;
  uint uVar2;
  CWanted *this_00;
  CMatrix *pCVar3;
  
  uVar2 = (*(this->super_CEvent)._vptr_CEvent[8])();
  if (((((uVar2 & 1) != 0) && (pPed->m_nPedType == 6)) && (this->m_pDraggingPed != (CPed *)0x0)) &&
     (bVar1 = CPed::IsPlayer(this->m_pDraggingPed), bVar1)) {
    this_00 = FindPlayerWanted(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    Pos = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      Pos = (CSimpleTransform *)&pCVar3->tx;
    }
    CWanted::RegisterCrime(this_00,CRIME_SHOOT_COP,&Pos->m_translate,(u_native)pPed,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5494b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 1 | `0x5494b4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5494b4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5494bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5494bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5494c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x5494c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x5494c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x5494c4` | **CBRANCH** | `` | `(ram, 0x549518, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5494c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5494c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5494cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 12 | `0x5494d0` | **CBRANCH** | `` | `(ram, 0x549518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5494d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5494d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5494d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5494d8` | **CBRANCH** | `` | `(ram, 0x549518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5494dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x5494e0` | **CBRANCH** | `` | `(ram, 0x549518, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5494e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 20 | `0x5494ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5494ec` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5494ec` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5494ec` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5494ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5494f4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5494f4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5494f4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5494f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5494fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x549500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x549504` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x549504` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000d5, 8), (unique, 0x100000dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x549504` | **COPY** | `(unique, 0x100000d5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x549504` | **COPY** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000e5, 8)` | Direct copy/assignment of a value |
| 35 | `0x549504` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x549514` | **CALL** | `` | `(ram, 0x320590, 8), (register, 0x4000, 8), (const, 0x5, 4), (unique, ...` | Direct function call |
| 37 | `0x549514` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x549514` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x549514` | **CAST** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x549520` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 61 | 109 | 48 |
| this | (register, 0x4000, 8) | ? | — | 278 | 280 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 27 | 29 | 2 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 63 | 285 | 222 |
| pPed | (register, 0x4008, 8) | ? | — | 279 | 302 | 23 |
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 58 | 5 |
| Pos | (unique, 0x3b500, 8) | ? | — | 145 | 301 | 156 |
| Pos | (unique, 0x100000d5, 8) | ? | — | 145 | 298 | 153 |
| Pos | (unique, 0x100000dd, 8) | ? | — | 145 | 299 | 154 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventKnockOffBike * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Pos | (unique, 0x3b500, 8) | 0x549504 | PTRSUB@0x549514 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5494a4 | — |
| block_1 | BlockNode | B1 | 0x5494c8 | — |
| block_2 | BlockNode | B2 | 0x5494d4 | — |
| block_3 | BlockNode | B3 | 0x5494dc | — |
| block_4 | BlockNode | B4 | 0x549518 | — |
| block_5 | BlockNode | B5 | 0x5494e4 | — |
| block_6 | BlockNode | B6 | 0x549504 | — |
| block_7 | BlockNode | B7 | 0x549504 | — |
| stmt_0 | StmtNode | load | 0x5494b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5494b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5494b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5494bc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5494bc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5494c0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5494c4 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5494c4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5494c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x549518, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5494c8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5494c8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5494cc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5494d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x549518, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5494d4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5494d4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5494d8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5494d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x549518, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x5494dc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5494e0 | 18 |
| expr_37 | ExprNode | None (ram, 0x549518, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | call | 0x5494e8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | load | 0x5494ec | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5494ec | 21 |
| expr_43 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5494ec | 22 |
| expr_45 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5494ec | 23 |
| expr_47 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5494ec | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5494f4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5494f4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5494f4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5494f4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5494fc | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x549500 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x549504 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x549504 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000d5, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x549504 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x549504 | 34 |
| expr_69 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x549504 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x549514 | 36 |
| expr_73 | ExprNode | None (ram, 0x320590, 8), (register, 0x4000, 8), (const, 0x5, 4), (unique, 0x1... | — | — |
| stmt_74 | StmtNode | return | 0x549514 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x549514 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x549514 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | return | 0x549520 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5494b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 1 | 0x5494b4 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5494b4 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5494bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5494bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5494c0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 6 | 0x5494c4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 7 | 0x5494c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x5494c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x549518, 1) |  | (ram, 0x549518, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x5494c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5494c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 11 | 0x5494cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 12 | 0x5494d0 | if ((register, 0x108, 1)) goto (ram, 0x549518, 1) |  | (ram, 0x549518, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5494d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5494d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x5494d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5494d8 | if ((unique, 0x31600, 1)) goto (ram, 0x549518, 1) |  | (ram, 0x549518, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x5494dc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x5494e0 | if ((register, 0x4000, 1)) goto (ram, 0x549518, 1) |  | (ram, 0x549518, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x5494e8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 20 | 0x5494ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5494ec | (unique, 0x1000004d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5494ec | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5494ec | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5494ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x18, 8) | inferred |
| 25 | 0x5494f4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5494f4 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5494f4 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5494f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5494fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 30 | 0x549500 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x549504 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x549504 | (unique, 0x3b500, 8) = phi((unique, 0x100000d5, 8), (unique, 0x100000dd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000d5, 8), (unique, 0x100000dd, 8) | inferred |
| 33 | 0x549504 | (unique, 0x100000d5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d5, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x549504 | (unique, 0x100000dd, 8) = copy((unique, 0x100000e5, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000e5, 8) | inferred |
| 35 | 0x549504 | (unique, 0x100000e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e5, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x549514 | (ram, 0x320590, 8)((register, 0x4000, 8), (const, 0x5, 4), (unique, 0x100000ed, 8), (unique, 0x100000f5, 8), (const, 0x0, 1)) |  | (ram, 0x320590, 8), (register, 0x4000, 8), (const, 0x5, 4), (unique... | inferred |
| 37 | 0x549514 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x549514 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 39 | 0x549514 | (unique, 0x100000f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x549520 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5494a4\n0x5494c4"]
    BB1["Block 1\n0x5494c8\n0x5494d0"]
    BB2["Block 2\n0x5494d4\n0x5494d8"]
    BB3["Block 3\n0x5494dc\n0x5494e0"]
    BB4["Block 4\n0x549518\n0x549520"]
    BB5["Block 5\n0x5494e4\n0x549504"]
    BB6["Block 6\n0x549504\n0x549504"]
    BB7["Block 7\n0x549504\n0x549514"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5494a4 | 0x5494c4 | 0 | 2 |
| 1 | 0x5494c8 | 0x5494d0 | 1 | 2 |
| 2 | 0x5494d4 | 0x5494d8 | 1 | 2 |
| 3 | 0x5494dc | 0x5494e0 | 1 | 2 |
| 4 | 0x549518 | 0x549520 | 4 | 0 |
| 5 | 0x5494e4 | 0x549504 | 1 | 2 |
| 6 | 0x549504 | 0x549504 | 1 | 1 |
| 7 | 0x549504 | 0x549514 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5494a4\n0x5494c7"]
    BB1["Block 1\n0x5494c8\n0x5494d3"]
    BB2["Block 2\n0x5494d4\n0x5494db"]
    BB3["Block 3\n0x5494dc\n0x5494e3"]
    BB4["Block 4\n0x5494e4\n0x549517"]
    BB5["Block 5\n0x549518\n0x549523"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5494a4 | 0x5494c7 | 9 |
| 1 | 0x5494c8 | 0x5494d3 | 3 |
| 2 | 0x5494d4 | 0x5494db | 2 |
| 3 | 0x5494dc | 0x5494e3 | 2 |
| 4 | 0x5494e4 | 0x549517 | 13 |
| 5 | 0x549518 | 0x549523 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventKnockOffBike * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x320590, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCriminalEvent["ReportCriminalEvent"]
    None_callee[""]
    ReportCriminalEvent --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    ReportCriminalEvent -->|"call"| IsPlayer_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ReportCriminalEvent -->|"call"| FindPlayerWanted_callee
    RegisterCrime_callee["RegisterCrime"]
    ReportCriminalEvent -->|"call"| RegisterCrime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5494c0` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x5494dc` | No | Yes | IsPlayer |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x5494e8` | No | Yes | FindPlayerWanted |
| `RegisterCrime` | `CWanted` | `0x320590` | `0x549514` | No | Yes | RegisterCrime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874628` | — | — | INDIRECTION | No | Yes |
| `0x8bfe18` | — | — | DATA | No | Yes |
| `0x92dd00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventKnockOffBike::ReportCriminalEvent | CEventKnockOffBike | WRITE | Yes | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
