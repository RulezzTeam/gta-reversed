# Function: `ReportCriminalEvent`

> **Qualified Name:** `CEventGunAimedAt::ReportCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549938` |
| **Signature** | `void ReportCriminalEvent(CEventGunAimedAt * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGunAimedAt` |
| **Class** | `CEventGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x549938` .. `0x549973` |

## Function Metadata

**Comment:**

Events.cpp:5704
DWARF DIE: 7bae2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportCriminalEvent(CEventGunAimedAt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549938
 * Qualified namespace: CEventGunAimedAt
 * Class / struct (namespace): CEventGunAimedAt
 * Signature: void ReportCriminalEvent(CEventGunAimedAt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PoliceDontCareAboutCrimesAgainstPedType @ 0x31bb20 | CPedType
 * TYPE: CEventGunAimedAt * | CEventGunAimedAt
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5704
   DWARF DIE: 7bae2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportCriminalEvent(CEventGunAimedAt * this, CPed * pPed) */

void __thiscall CEventGunAimedAt::ReportCriminalEvent(CEventGunAimedAt *this,CPed *pPed)

{
  uint uVar1;
  
  uVar1 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[8])();
  if ((uVar1 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bPoliceDontCare@[???] */
    CPedType::PoliceDontCareAboutCrimesAgainstPedType(pPed->m_nPedType);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 1 | `0x549944` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549944` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x549944` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54994c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x54994c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x549950` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x549954` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x549954` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x549954` | **CBRANCH** | `` | `(ram, 0x549968, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x549958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x549958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x549964` | **CALL** | `` | `(ram, 0x31bb20, 8), (unique, 0x48f00, 4)` | Direct function call |
| 13 | `0x549964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x549970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 94 | 94 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 95 | 95 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 23 | 25 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunAimedAt * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549938 | — |
| block_1 | BlockNode | B1 | 0x549968 | — |
| block_2 | BlockNode | B2 | 0x549958 | — |
| stmt_0 | StmtNode | load | 0x549944 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x549944 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549944 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x549944 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x54994c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54994c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x549950 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x549954 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x549954 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x549954 | 9 |
| expr_19 | ExprNode | None (ram, 0x549968, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x549958 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x549958 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_24 | StmtNode | call | 0x549964 | 12 |
| expr_25 | ExprNode | None (ram, 0x31bb20, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | return | 0x549964 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x549970 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 1 | 0x549944 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x549944 | (unique, 0x10000023, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 3 | 0x549944 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54994c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x54994c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 6 | 0x549950 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x549954 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x549954 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x549954 | if ((unique, 0x30c00, 1)) goto (ram, 0x549968, 1) |  | (ram, 0x549968, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x549958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x549958 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 12 | 0x549964 | (ram, 0x31bb20, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31bb20, 8), (unique, 0x48f00, 4) | inferred |
| 13 | 0x549964 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x549970 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x549938\n0x549954"]
    BB1["Block 1\n0x549968\n0x549970"]
    BB2["Block 2\n0x549958\n0x549964"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549938 | 0x549954 | 0 | 2 |
| 1 | 0x549968 | 0x549970 | 1 | 0 |
| 2 | 0x549958 | 0x549964 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x549938\n0x549957"]
    BB1["Block 1\n0x549958\n0x549967"]
    BB2["Block 2\n0x549968\n0x549973"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549938 | 0x549957 | 8 |
| 1 | 0x549958 | 0x549967 | 4 |
| 2 | 0x549968 | 0x549973 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunAimedAt * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bb20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCriminalEvent["ReportCriminalEvent"]
    None_callee[""]
    ReportCriminalEvent --->|"indirect"| None_callee
    PoliceDontCareAboutCrimesAgainstPedType_callee["PoliceDontCareAboutCrimesAgainstPedType"]
    ReportCriminalEvent -->|"call"| PoliceDontCareAboutCrimesAgainstPedType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549950` | Yes | No |  |
| `PoliceDontCareAboutCrimesAgainstPedType` | `CPedType` | `0x31bb20` | `0x549964` | No | Yes | PoliceDontCareAboutCrimesAgainstPedType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874668` | — | — | INDIRECTION | No | Yes |
| `0x8bff18` | — | — | DATA | No | Yes |
| `0x92dd98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGunAimedAt::ReportCriminalEvent | CEventGunAimedAt | WRITE | Yes | Yes |

## Class Context: `CEventGunAimedAt`

```mermaid
classDiagram
    class CEventGunAimedAt {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAggressorPed
        ~CEventGunAimedAt()
        CEventGunAimedAt()
        CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dd40`
