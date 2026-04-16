# Function: `CAnimBlendStaticAssociation`

> **Qualified Name:** `CAnimBlendStaticAssociation::CAnimBlendStaticAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561758` |
| **Signature** | `void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendStaticAssociation` |
| **Class** | `CAnimBlendStaticAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x561758` .. `0x56177b` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:43
DWARF DIE: 828f15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561758
 * Qualified namespace: CAnimBlendStaticAssociation
 * Class / struct (namespace): CAnimBlendStaticAssociation
 * Signature: void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x56177c | CAnimBlendStaticAssociation
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimBlendAssociation.cpp:43
   DWARF DIE: 828f15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this,
   RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy) */

void __thiscall
CAnimBlendStaticAssociation::CAnimBlendStaticAssociation
          (CAnimBlendStaticAssociation *this,RpClump *pClump,
          CAnimBlendHierarchy *pAnimBlendHierarchy)

{
  this->m_bitsFlag = 0;
  this->m_animId = -1;
  this->m_animGrp = -1;
  this->_vptr_CAnimBlendStaticAssociation = (_func_int **)&PTR__CAnimBlendStaticAssociation_0092f4f0
  ;
  this->m_pAnimBlendSequences = (CAnimBlendSequence **)0x0;
  Init(this,pClump,pAnimBlendHierarchy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x561764` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0xffff, 2)` | Store value to memory address |
| 3 | `0x561768` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561768` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x561768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0xffff, 2)` | Store value to memory address |
| 6 | `0x561770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 7 | `0x561770` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92f4f0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x561770` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x561770` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 10 | `0x561774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x561774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x561778` | **CALL** | `` | `(ram, 0x56177c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 13 | `0x561778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 44 | 21 |
| pClump | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| pAnimBlendHierarchy | (register, 0x4010, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendStaticAssociation * | 1 |
| pClump | RpClump * | 1 |
| pAnimBlendHierarchy | CAnimBlendHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561758 | — |
| stmt_0 | StmtNode | store | 0x561764 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x561764 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_4 | StmtNode | store | 0x561768 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x561768 | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x561768 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | store | 0x561768 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | store | 0x561770 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000041, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x561770 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92f4f0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x561770 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x561770 | 9 |
| expr_19 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | store | 0x561774 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561774 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | call | 0x561778 | 12 |
| expr_25 | ExprNode | None (ram, 0x56177c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_26 | StmtNode | return | 0x561778 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561764 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 1 | 0x561764 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 2 | 0x561768 | *((unique, 0x10000031, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0xffff, 2) | exact |
| 3 | 0x561768 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 4 | 0x561768 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x561768 | *((unique, 0x10000039, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0xffff, 2) | exact |
| 6 | 0x561770 | *((unique, 0x10000021, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000041, 8) | exact |
| 7 | 0x561770 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92f4f0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92f4f0, 8) | inferred |
| 8 | 0x561770 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x561770 | (unique, 0x10000041, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8) | inferred |
| 10 | 0x561774 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x561774 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x561778 | (ram, 0x56177c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x56177c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x561778 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x561758\n0x561778"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561758 | 0x561778 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x561758\n0x56177b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561758 | 0x56177b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendStaticAssociation * |
| parameter | pClump | RpClump * |
| parameter | pAnimBlendHierarchy | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x56177c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendStaticAssociation["CAnimBlendStaticAssociation"]
    Init_callee["Init"]
    CAnimBlendStaticAssociation -->|"call"| Init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CAnimBlendStaticAssociation` | `0x56177c` | `0x561778` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875bf0` | — | — | INDIRECTION | No | Yes |
| `0x8c4d98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CAnimBlendStaticAssociation::CAnimBlendStaticAssociation | CAnimBlendStaticAssociation | DATA | Yes | Yes |

## Class Context: `CAnimBlendStaticAssociation`

```mermaid
classDiagram
    class CAnimBlendStaticAssociation {
        _func_int * * _vptr$CAnimBlendStaticAssociation
        int16 m_iNumAnimBlendNodes
        int16 m_animId
        int16 m_animGrp
        uint16 m_bitsFlag
        CAnimBlendStaticAssociation()
        Init()
        ~CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f4e0`
