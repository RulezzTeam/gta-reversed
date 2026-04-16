# Function: `RestartNonPartialAnims`

> **Qualified Name:** `CPed::RestartNonPartialAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697250` |
| **Signature** | `void RestartNonPartialAnims(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x697250` .. `0x697283` |

## Function Metadata

**Comment:**

Ped.cpp:1823
DWARF DIE: d51281
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RestartNonPartialAnims(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697250
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RestartNonPartialAnims(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31a400 | (global)
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319bc0 | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1823
   DWARF DIE: d51281
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RestartNonPartialAnims(CPed * this) */

void __thiscall CPed::RestartNonPartialAnims(CPed *this)

{
  CAnimBlendAssociation *pAssociation;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  for (pAssociation = RpAnimBlendClumpGetFirstAssociation
                                ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
      pAssociation != (CAnimBlendAssociation *)0x0;
      pAssociation = RpAnimBlendGetNextAssociation(pAssociation)) {
    if ((pAssociation->m_bitsFlag >> 4 & 1) == 0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pAssociation->m_bitsFlag = pAssociation->m_bitsFlag | 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697258` | **LOAD** | `(unique, 0x1000005d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x697258` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x697258` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x697258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x697258` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 5 | `0x69725c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x697260` | **INT_NOTEQUAL** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x697260` | **CBRANCH** | `` | `(ram, 0x69727c, 1), (unique, 0x1000001c, 1)` | Conditional branch based on boolean condition |
| 8 | `0x697260` | **MULTIEQUAL** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x697264` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x697264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001d, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x697268` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12 | `0x697268` | **CBRANCH** | `` | `(ram, 0x697274, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x697268` | **INT_RIGHT** | `(unique, 0x10000012, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x697268` | **INT_AND** | `(unique, 0x10000014, 2)` | `(unique, 0x10000012, 2), (const, 0x1, 2)` | Bitwise AND |
| 15 | `0x69726c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 16 | `0x697270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 17 | `0x697270` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001d, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x697274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319bc0, 8), (unique, 0x1000001d, 8)` | Direct function call |
| 19 | `0x697280` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAssociation | (unique, 0x1000001d, 8) | ? | — | 11 | 101 | 90 |
| pAssociation | (register, 0x4000, 8) | ? | — | 10 | 97 | 87 |
| pAssociation | (register, 0x4000, 8) | ? | — | 27 | 97 | 70 |
| this | (register, 0x4000, 8) | ? | — | 98 | 98 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAssociation | (unique, 0x1000001d, 8) | 0x697260 | INT_NOTEQUAL@0x697260, PTRSUB@0x697264, PTRSUB@0x697270, CALL@0x697274 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697250 | — |
| block_1 | BlockNode | B1 | 0x697260 | — |
| block_2 | BlockNode | B2 | 0x697264 | — |
| block_3 | BlockNode | B3 | 0x69726c | — |
| block_4 | BlockNode | B4 | 0x697274 | — |
| block_5 | BlockNode | B5 | 0x69727c | — |
| stmt_0 | StmtNode | load | 0x697258 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x697258 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697258 | 2 |
| expr_5 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x697258 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x697258 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_10 | StmtNode | call | 0x69725c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31a400, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x697260 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x697260 | 7 |
| expr_15 | ExprNode | None (ram, 0x69727c, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x697260 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x697264 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x697264 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001d, 8), (const, 0x46, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x697268 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x697268 | 12 |
| expr_25 | ExprNode | None (ram, 0x697274, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x697268 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x697268 | 14 |
| expr_29 | ExprNode | (unique, 0x10000014, 2) (unique, 0x10000012, 2), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x69726c | 15 |
| expr_31 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_32 | StmtNode | store | 0x697270 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x697270 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001d, 8), (const, 0x46, 8) | — | — |
| stmt_36 | StmtNode | call | 0x697274 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x319bc0, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_38 | StmtNode | return | 0x697280 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697258 | (unique, 0x1000005d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x697258 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x697258 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 3 | 0x697258 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x20, 8) | inferred |
| 4 | 0x697258 | (register, 0x4000, 8) = cast((unique, 0x1000005d, 8)) | (register, 0x4000, 8) | (unique, 0x1000005d, 8) | inferred |
| 5 | 0x69725c | (register, 0x4000, 8) = (ram, 0x31a400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a400, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x697260 | (unique, 0x1000001c, 1) = int_notequal((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 1) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x697260 | if ((unique, 0x1000001c, 1)) goto (ram, 0x69727c, 1) |  | (ram, 0x69727c, 1), (unique, 0x1000001c, 1) | inferred |
| 8 | 0x697260 | (unique, 0x1000001d, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x697264 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x697264 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001d, 8), (const, 0x46, 8) | inferred |
| 11 | 0x697268 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000014, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 2), (const, 0x0, 2) | inferred |
| 12 | 0x697268 | if ((unique, 0x30c00, 1)) goto (ram, 0x697274, 1) |  | (ram, 0x697274, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x697268 | (unique, 0x10000012, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x10000012, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 14 | 0x697268 | (unique, 0x10000014, 2) = int_and((unique, 0x10000012, 2), (const, 0x1, 2)) | (unique, 0x10000014, 2) | (unique, 0x10000012, 2), (const, 0x1, 2) | inferred |
| 15 | 0x69726c | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 16 | 0x697270 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 17 | 0x697270 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001d, 8), (const, 0x46, 8) | inferred |
| 18 | 0x697274 | (register, 0x4000, 8) = (ram, 0x319bc0, 8)((unique, 0x1000001d, 8)) | (register, 0x4000, 8) | (ram, 0x319bc0, 8), (unique, 0x1000001d, 8) | inferred |
| 19 | 0x697280 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x697250\n0x697260"]
    BB1["Block 1\n0x697260\n0x697260"]
    BB2["Block 2\n0x697264\n0x697268"]
    BB3["Block 3\n0x69726c\n0x697270"]
    BB4["Block 4\n0x697274\n0x697278"]
    BB5["Block 5\n0x69727c\n0x697280"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697250 | 0x697260 | 0 | 1 |
| 1 | 0x697260 | 0x697260 | 2 | 2 |
| 2 | 0x697264 | 0x697268 | 1 | 2 |
| 3 | 0x69726c | 0x697270 | 1 | 1 |
| 4 | 0x697274 | 0x697278 | 2 | 1 |
| 5 | 0x69727c | 0x697280 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x697250\n0x697263"]
    BB1["Block 1\n0x697264\n0x69726b"]
    BB2["Block 2\n0x69726c\n0x697273"]
    BB3["Block 3\n0x697274\n0x69727b"]
    BB4["Block 4\n0x69727c\n0x697283"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697250 | 0x697263 | 5 |
| 1 | 0x697264 | 0x69726b | 2 |
| 2 | 0x69726c | 0x697273 | 2 |
| 3 | 0x697274 | 0x69727b | 2 |
| 4 | 0x69727c | 0x697283 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a400, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x319bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestartNonPartialAnims["RestartNonPartialAnims"]
    RestartNonPartialAnims_caller["RestartNonPartialAnims"]
    RestartNonPartialAnims_caller --> RestartNonPartialAnims
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    RestartNonPartialAnims -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    RestartNonPartialAnims -->|"call"| RpAnimBlendGetNextAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestartNonPartialAnims` | `CPed` | `0x327f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` | `0x69725c` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319bc0` | `0x697274` | No | Yes | RpAnimBlendGetNextAssociation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945050` | — | — | DATA | No | Yes |
| `0x327f4c` | CPed::RestartNonPartialAnims | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cb78` | — | — | INDIRECTION | No | Yes |
| `0x8e22c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPed::RestartNonPartialAnims | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
