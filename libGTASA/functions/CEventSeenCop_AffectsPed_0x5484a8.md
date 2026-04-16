# Function: `AffectsPed`

> **Qualified Name:** `CEventSeenCop::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5484a8` |
| **Signature** | `bool AffectsPed(CEventSeenCop * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventSeenCop` |
| **Class** | `CEventSeenCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5484a8` .. `0x54850b` |

## Function Metadata

**Comment:**

Events.cpp:4957
DWARF DIE: 7b91c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventSeenCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5484a8
 * Qualified namespace: CEventSeenCop
 * Class / struct (namespace): CEventSeenCop
 * Signature: bool AffectsPed(CEventSeenCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEventSeenCop * | CEventSeenCop
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4957
   DWARF DIE: 7b91c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventSeenCop * this, CPed * pPed) */

bool __thiscall CEventSeenCop::AffectsPed(CEventSeenCop *this,CPed *pPed)

{
  bool bVar1;
  
                    /* Begin: inline bool AffectsPed(CEventAcquaintancePed * this, CPed * pPed) */
  bVar1 = false;
  if ((this->super_CEventAcquaintancePed).m_pAcquaintancePed != (CPed *)0x0) {
    if (((pPed->m_pFire == (CFire *)0x0) && (bVar1 = CPed::IsAlive(pPed), bVar1)) &&
       (bVar1 = CPed::IsAlive((this->super_CEventAcquaintancePed).m_pAcquaintancePed), bVar1)) {
      bVar1 = CPedGroups::AreInSameGroup
                        (pPed,(this->super_CEventAcquaintancePed).m_pAcquaintancePed);
      bVar1 = !bVar1;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5484b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5484b8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5484b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000026, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5484c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5484c0` | **CBRANCH** | `` | `(ram, 0x5484fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5484c0` | **COPY** | `(unique, 0x1000001e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5484c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5484c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5484c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x5484c8` | **CBRANCH** | `` | `(ram, 0x5484f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5484d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x5484d4` | **CBRANCH** | `` | `(ram, 0x5484f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5484d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5484d8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5484d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5484dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x5484e0` | **CBRANCH** | `` | `(ram, 0x5484f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5484e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5484e4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5484e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5484ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x5484f0` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x5484f4` | **BRANCH** | `` | `(ram, 0x5484fc, 1)` | Unconditional jump to target address |
| 23 | `0x5484f8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x5484fc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000001e, 1), (unique, 0x3f800, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x548500` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 26 | `0x548508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x3f800, 1) | ? | — | 181 | 182 | 1 |
| bVar1 | (unique, 0x1000001e, 1) | ? | — | 182 | 184 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 181 | 131 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 36 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 45 | 5 |
| bVar1 | (register, 0x4040, 1) | ? | — | 60 | 182 | 122 |
| bVar1 | (register, 0x4040, 1) | ? | — | 182 | 183 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 31 | 187 | 156 |
| this | (register, 0x4000, 8) | ? | — | 185 | 190 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventSeenCop * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x5484fc | COPY@0x548500 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5484a8 | — |
| block_1 | BlockNode | B1 | 0x5484c4 | — |
| block_2 | BlockNode | B2 | 0x5484cc | — |
| block_3 | BlockNode | B3 | 0x5484d8 | — |
| block_4 | BlockNode | B4 | 0x5484f8 | — |
| block_5 | BlockNode | B5 | 0x5484e4 | — |
| block_6 | BlockNode | B6 | 0x5484fc | — |
| stmt_0 | StmtNode | load | 0x5484b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5484b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5484b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000026, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5484c0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5484c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x5484fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5484c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001e, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5484c4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5484c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5484c8 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5484c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5484f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5484d0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5484d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5484f8, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5484d8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5484d8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5484d8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5484dc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5484e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x5484f8, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5484e4 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5484e4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5484e4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004e, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5484ec | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x5484f0 | 21 |
| expr_43 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5484f4 | 22 |
| expr_45 | ExprNode | None (ram, 0x5484fc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5484f8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5484fc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 1) (unique, 0x1000001e, 1), (unique, 0x3f800, 1), (registe... | — | — |
| stmt_50 | StmtNode | assignment | 0x548500 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_52 | StmtNode | return | 0x548508 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5484b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5484b8 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5484b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000026, 8), (const, 0x18, 8) | inferred |
| 3 | 0x5484c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5484c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5484fc, 1) |  | (ram, 0x5484fc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5484c0 | (unique, 0x1000001e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001e, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5484c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5484c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 8 | 0x5484c8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5484c8 | if ((unique, 0x31400, 1)) goto (ram, 0x5484f8, 1) |  | (ram, 0x5484f8, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x5484d0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x5484d4 | if ((register, 0x4000, 1)) goto (ram, 0x5484f8, 1) |  | (ram, 0x5484f8, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x5484d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5484d8 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5484d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5484dc | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5484e0 | if ((register, 0x4000, 1)) goto (ram, 0x5484f8, 1) |  | (ram, 0x5484f8, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x5484e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5484e4 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5484e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004e, 8), (const, 0x18, 8) | inferred |
| 20 | 0x5484ec | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x5484f0 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x5484f4 | branch((ram, 0x5484fc, 1)) |  | (ram, 0x5484fc, 1) | inferred |
| 23 | 0x5484f8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x5484fc | (register, 0x4040, 1) = phi((unique, 0x1000001e, 1), (unique, 0x3f800, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x1000001e, 1), (unique, 0x3f800, 1), (register, 0x4040, 1) | inferred |
| 25 | 0x548500 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 26 | 0x548508 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5484a8\n0x5484c0"]
    BB1["Block 1\n0x5484c4\n0x5484c8"]
    BB2["Block 2\n0x5484cc\n0x5484d4"]
    BB3["Block 3\n0x5484d8\n0x5484e0"]
    BB4["Block 4\n0x5484f8\n0x5484f8"]
    BB5["Block 5\n0x5484e4\n0x5484f4"]
    BB6["Block 6\n0x5484fc\n0x548508"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5484a8 | 0x5484c0 | 0 | 2 |
| 1 | 0x5484c4 | 0x5484c8 | 1 | 2 |
| 2 | 0x5484cc | 0x5484d4 | 1 | 2 |
| 3 | 0x5484d8 | 0x5484e0 | 1 | 2 |
| 4 | 0x5484f8 | 0x5484f8 | 3 | 1 |
| 5 | 0x5484e4 | 0x5484f4 | 1 | 1 |
| 6 | 0x5484fc | 0x548508 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5484a8\n0x5484c3"]
    BB1["Block 1\n0x5484c4\n0x5484cb"]
    BB2["Block 2\n0x5484cc\n0x5484d7"]
    BB3["Block 3\n0x5484d8\n0x5484e3"]
    BB4["Block 4\n0x5484e4\n0x5484f7"]
    BB5["Block 5\n0x5484f8\n0x5484fb"]
    BB6["Block 6\n0x5484fc\n0x54850b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5484a8 | 0x5484c3 | 7 |
| 1 | 0x5484c4 | 0x5484cb | 2 |
| 2 | 0x5484cc | 0x5484d7 | 3 |
| 3 | 0x5484d8 | 0x5484e3 | 3 |
| 4 | 0x5484e4 | 0x5484f7 | 5 |
| 5 | 0x5484f8 | 0x5484fb | 1 |
| 6 | 0x5484fc | 0x54850b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventSeenCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    AreInSameGroup_callee["AreInSameGroup"]
    AffectsPed -->|"call"| AreInSameGroup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x5484d0` | No | Yes | IsAlive |
| `IsAlive` | `CPed` | `0x326350` | `0x5484dc` | No | Yes | IsAlive |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x5484ec` | No | Yes | AreInSameGroup |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8745a0` | — | — | INDIRECTION | No | Yes |
| `0x8bfc08` | — | — | DATA | No | Yes |
| `0x92e9c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventSeenCop::AffectsPed | CEventSeenCop | WRITE | Yes | Yes |

## Class Context: `CEventSeenCop`

```mermaid
classDiagram
    class CEventSeenCop {
        CEventAcquaintancePed super_CEventAcquaintancePed
        virtual AffectsPed()
        virtual ~CEventSeenCop()
        virtual GetEventType()
        virtual GetEventPriority()
        virtual CloneEditable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e980`
