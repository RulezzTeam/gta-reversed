# Function: `SetRemoveAnimFlags`

> **Qualified Name:** `CBike::SetRemoveAnimFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7825f8` |
| **Signature** | `void SetRemoveAnimFlags(CBike * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7825f8` .. `0x78263f` |

## Function Metadata

**Comment:**

Bike.cpp:1238
DWARF DIE: 10f2b55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRemoveAnimFlags(CBike * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7825f8
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void SetRemoveAnimFlags(CBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319670 | (global)
 * TYPE: CBike * | CBike
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:1238
   DWARF DIE: 10f2b55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRemoveAnimFlags(CBike * this, CPed * pPed) */

void __thiscall CBike::SetRemoveAnimFlags(CBike *this,CPed *pPed)

{
  CAnimBlendAssociation *pAssociation;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)(pPed->super_CPhysical).super_CEntity.m_info & 7) == 3) {
    for (pAssociation = RpAnimBlendClumpGetFirstAssociation
                                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                   0x1000); pAssociation != (CAnimBlendAssociation *)0x0;
        pAssociation = RpAnimBlendGetNextAssociation(pAssociation,0x1000)) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pAssociation->m_bitsFlag = pAssociation->m_bitsFlag | 4;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x782600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x782600` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x782600` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x782600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x782604` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000081, 1), (const, 0x7, 1)` | Bitwise AND |
| 5 | `0x782604` | **CAST** | `(unique, 0x10000081, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x782608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 7 | `0x78260c` | **CBRANCH** | `` | `(ram, 0x782638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x782610` | **LOAD** | `(unique, 0x10000082, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x782610` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x782610` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x782610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x782610` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 13 | `0x782618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x1000, 4)` | Direct function call |
| 14 | `0x78261c` | **INT_NOTEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x78261c` | **CBRANCH** | `` | `(ram, 0x782638, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 16 | `0x78261c` | **MULTIEQUAL** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x782620` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x782620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000019, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x782628` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 20 | `0x78262c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 21 | `0x78262c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000019, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x782630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319670, 8), (unique, 0x10000019, 8), (const, 0x1000, 4)` | Direct function call |
| 23 | `0x78263c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 149 | 151 | 2 |
| pAssociation | (unique, 0x10000019, 8) | ? | — | 29 | 154 | 125 |
| pAssociation | (register, 0x4000, 8) | ? | — | 28 | 148 | 120 |
| pAssociation | (register, 0x4000, 8) | ? | — | 41 | 148 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAssociation | (unique, 0x10000019, 8) | 0x78261c | INT_NOTEQUAL@0x78261c, PTRSUB@0x782620, PTRSUB@0x78262c, CALL@0x782630 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7825f8 | — |
| block_1 | BlockNode | B1 | 0x782610 | — |
| block_2 | BlockNode | B2 | 0x78261c | — |
| block_3 | BlockNode | B3 | 0x782620 | — |
| block_4 | BlockNode | B4 | 0x782638 | — |
| stmt_0 | StmtNode | load | 0x782600 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x782600 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x782600 | 2 |
| expr_5 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x782600 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x782604 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000081, 1), (const, 0x7, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x782604 | 5 |
| expr_11 | ExprNode | (unique, 0x10000081, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x782608 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x78260c | 7 |
| expr_15 | ExprNode | None (ram, 0x782638, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x782610 | 8 |
| expr_17 | ExprNode | (unique, 0x10000082, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x782610 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x782610 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x782610 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x782610 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000082, 8) | — | — |
| stmt_26 | StmtNode | call | 0x782618 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_28 | StmtNode | assignment | 0x78261c | 14 |
| expr_29 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x78261c | 15 |
| expr_31 | ExprNode | None (ram, 0x782638, 1), (unique, 0x10000018, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x78261c | 16 |
| expr_33 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x782620 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x782620 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000019, 8), (const, 0x46, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x782628 | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_40 | StmtNode | store | 0x78262c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x78262c | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000019, 8), (const, 0x46, 8) | — | — |
| stmt_44 | StmtNode | call | 0x782630 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x319670, 8), (unique, 0x10000019, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | return | 0x78263c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x782600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x782600 | (unique, 0x10000021, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x782600 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 3 | 0x782600 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x782604 | (unique, 0x24300, 1) = int_and((unique, 0x10000081, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000081, 1), (const, 0x7, 1) | inferred |
| 5 | 0x782604 | (unique, 0x10000081, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000081, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x782608 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 7 | 0x78260c | if ((register, 0x108, 1)) goto (ram, 0x782638, 1) |  | (ram, 0x782638, 1), (register, 0x108, 1) | inferred |
| 8 | 0x782610 | (unique, 0x10000082, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000082, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x782610 | (unique, 0x10000031, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x782610 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 11 | 0x782610 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x20, 8) | inferred |
| 12 | 0x782610 | (register, 0x4000, 8) = cast((unique, 0x10000082, 8)) | (register, 0x4000, 8) | (unique, 0x10000082, 8) | inferred |
| 13 | 0x782618 | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x1000, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x1000, 4) | inferred |
| 14 | 0x78261c | (unique, 0x10000018, 1) = int_notequal((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000018, 1) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 15 | 0x78261c | if ((unique, 0x10000018, 1)) goto (ram, 0x782638, 1) |  | (ram, 0x782638, 1), (unique, 0x10000018, 1) | inferred |
| 16 | 0x78261c | (unique, 0x10000019, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x782620 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x782620 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000019, 8), (const, 0x46, 8) | inferred |
| 19 | 0x782628 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 20 | 0x78262c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 21 | 0x78262c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000019, 8), (const, 0x46, 8) | inferred |
| 22 | 0x782630 | (register, 0x4000, 8) = (ram, 0x319670, 8)((unique, 0x10000019, 8), (const, 0x1000, 4)) | (register, 0x4000, 8) | (ram, 0x319670, 8), (unique, 0x10000019, 8), (const, 0x1000, 4) | inferred |
| 23 | 0x78263c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7825f8\n0x78260c"]
    BB1["Block 1\n0x782610\n0x78261c"]
    BB2["Block 2\n0x78261c\n0x78261c"]
    BB3["Block 3\n0x782620\n0x782634"]
    BB4["Block 4\n0x782638\n0x78263c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7825f8 | 0x78260c | 0 | 2 |
| 1 | 0x782610 | 0x78261c | 1 | 1 |
| 2 | 0x78261c | 0x78261c | 2 | 2 |
| 3 | 0x782620 | 0x782634 | 1 | 1 |
| 4 | 0x782638 | 0x78263c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7825f8\n0x78260f"]
    BB1["Block 1\n0x782610\n0x78261f"]
    BB2["Block 2\n0x782620\n0x782637"]
    BB3["Block 3\n0x782638\n0x78263f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7825f8 | 0x78260f | 6 |
| 1 | 0x782610 | 0x78261f | 4 |
| 2 | 0x782620 | 0x782637 | 6 |
| 3 | 0x782638 | 0x78263f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ff70, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x319670, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRemoveAnimFlags["SetRemoveAnimFlags"]
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    SetRemoveAnimFlags -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    SetRemoveAnimFlags -->|"call"| RpAnimBlendGetNextAssociation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x782618` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319670` | `0x782630` | No | Yes | RpAnimBlendGetNextAssociation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c88` | — | — | INDIRECTION | No | Yes |
| `0x903968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CBike::SetRemoveAnimFlags | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
