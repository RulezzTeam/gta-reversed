# Function: `IsFriendlyWith`

> **Qualified Name:** `CPedIntelligence::IsFriendlyWith`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bde74` |
| **Signature** | `bool IsFriendlyWith(CPedIntelligence * this, CPed * otherPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6bde74` .. `0x6bdf03` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4859
DWARF DIE: de9458
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsFriendlyWith(CPedIntelligence * this, CPed * otherPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bde74
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool IsFriendlyWith(CPedIntelligence * this, CPed * otherPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4859
   DWARF DIE: de9458
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsFriendlyWith(CPedIntelligence * this, CPed * otherPed) */

bool __thiscall CPedIntelligence::IsFriendlyWith(CPedIntelligence *this,CPed *otherPed)

{
  bool bVar1;
  uint32 uVar2;
  uint32 uVar3;
  uint32 uVar4;
  
                    /* Unresolved local var: int32 nBitFieldRespect@[???]
                       Unresolved local var: int32 nBitFieldLike@[???]
                       Unresolved local var: int32 pedflag@[???] */
  uVar2 = CAcquaintance::GetAcquaintances(&this->m_pPed->m_acquaintances,0);
  bVar1 = true;
  uVar3 = CAcquaintance::GetAcquaintances(&this->m_pPed->m_acquaintances,1);
  uVar4 = CPedType::GetPedFlag(otherPed->m_nPedType);
                    /* Begin: inline int32 GetPedType(CPed * this) */
  if (((uVar4 & uVar2) == 0) && (this->m_pPed->m_nPedType != otherPed->m_nPedType)) {
    bVar1 = (uVar4 & uVar3) != 0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bde8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 1 | `0x6bde8c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bde98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bde9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x6bdea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 5 | `0x6bdea0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bdeac` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x6bdeb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bdeb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 9 | `0x6bdeb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6bdeb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bdec4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 12 | `0x6bdec8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 13 | `0x6bdecc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x6bdecc` | **CBRANCH** | `` | `(ram, 0x6bdeec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6bded0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 16 | `0x6bded0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bded4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6bded4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bded8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6bded8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bdedc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 22 | `0x6bdee0` | **CBRANCH** | `` | `(ram, 0x6bdeec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6bdee4` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 24 | `0x6bdee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6bdeec` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6bdf00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x6bdf00` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 42 | 64 | 22 |
| bVar1 | (register, 0x108, 1) | ? | — | 88 | 225 | 137 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 169 | 225 | 56 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 225 | 228 | 3 |
| uVar4 | (register, 0x4000, 4) | ? | — | 63 | 86 | 23 |
| uVar3 | (register, 0x4000, 4) | ? | — | 56 | 86 | 30 |
| otherPed | (register, 0x4008, 8) | ? | — | 254 | 256 | 2 |
| this | (register, 0x4000, 8) | ? | — | 252 | 255 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| otherPed | CPed * | 1 |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a8, 1) | 0x6bdeec | COPY@0x6bdf00 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bde74 | — |
| block_1 | BlockNode | B1 | 0x6bded0 | — |
| block_2 | BlockNode | B2 | 0x6bdee4 | — |
| block_3 | BlockNode | B3 | 0x6bdeec | — |
| stmt_0 | StmtNode | load | 0x6bde8c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bde8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bde98 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6bde9c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6bdea0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bdea0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bdeac | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bdeb0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6bdeb4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6bdeb8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bdeb8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6bdec4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bdec8 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bdecc | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6bdecc | 14 |
| expr_29 | ExprNode | None (ram, 0x6bdeec, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6bded0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bded0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6bded4 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bded4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6bded8 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bded8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bdedc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6bdee0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6bdeec, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bdee4 | 23 |
| expr_47 | ExprNode | (unique, 0x7e800, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bdee4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bdeec | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (register... | — | — |
| stmt_52 | StmtNode | return | 0x6bdf00 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bdf00 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bde8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 1 | 0x6bde8c | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bde98 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 3 | 0x6bde9c | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 4 | 0x6bdea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 5 | 0x6bdea0 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6bdeac | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x6bdeb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 8 | 0x6bdeb4 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 9 | 0x6bdeb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6bdeb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 11 | 0x6bdec4 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 12 | 0x6bdec8 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x6bdecc | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 14 | 0x6bdecc | if ((unique, 0x31300, 1)) goto (ram, 0x6bdeec, 1) |  | (ram, 0x6bdeec, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x6bded0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 16 | 0x6bded0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6bded4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6bded4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 19 | 0x6bded8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6bded8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 21 | 0x6bdedc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x6bdee0 | if ((register, 0x108, 1)) goto (ram, 0x6bdeec, 1) |  | (ram, 0x6bdeec, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6bdee4 | (unique, 0x7e800, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x7e800, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x6bdee4 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 25 | 0x6bdeec | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x108, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6bdf00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x6bdf00 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6bde74\n0x6bdecc"]
    BB1["Block 1\n0x6bded0\n0x6bdee0"]
    BB2["Block 2\n0x6bdee4\n0x6bdee8"]
    BB3["Block 3\n0x6bdeec\n0x6bdf00"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bde74 | 0x6bdecc | 0 | 2 |
| 1 | 0x6bded0 | 0x6bdee0 | 1 | 2 |
| 2 | 0x6bdee4 | 0x6bdee8 | 1 | 1 |
| 3 | 0x6bdeec | 0x6bdf00 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6bde74\n0x6bdecf"]
    BB1["Block 1\n0x6bded0\n0x6bdee3"]
    BB2["Block 2\n0x6bdee4\n0x6bdeeb"]
    BB3["Block 3\n0x6bdeec\n0x6bdf03"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bde74 | 0x6bdecf | 23 |
| 1 | 0x6bded0 | 0x6bdee3 | 5 |
| 2 | 0x6bdee4 | 0x6bdeeb | 2 |
| 3 | 0x6bdeec | 0x6bdf03 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | otherPed | CPed * |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFriendlyWith["IsFriendlyWith"]
    IsFriendlyWith_caller["IsFriendlyWith"]
    IsFriendlyWith_caller --> IsFriendlyWith
    GetAcquaintances_callee["GetAcquaintances"]
    IsFriendlyWith -->|"call"| GetAcquaintances_callee
    GetAcquaintances_callee["GetAcquaintances"]
    IsFriendlyWith -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    IsFriendlyWith -->|"call"| GetPedFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFriendlyWith` | `CPedIntelligence` | `0x326fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6bde9c` | No | Yes | GetAcquaintances |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6bdeb4` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6bdec4` | No | Yes | GetPedFlag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944888` | — | — | DATA | No | Yes |
| `0x326fbc` | CPedIntelligence::IsFriendlyWith | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dc08` | — | — | INDIRECTION | No | Yes |
| `0x8e6848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedIntelligence::IsFriendlyWith | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

