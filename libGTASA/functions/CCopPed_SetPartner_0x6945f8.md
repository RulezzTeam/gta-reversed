# Function: `SetPartner`

> **Qualified Name:** `CCopPed::SetPartner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6945f8` |
| **Signature** | `void SetPartner(CCopPed * this, CCopPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6945f8` .. `0x694647` |

## Function Metadata

**Comment:**

CopPed.cpp:568
DWARF DIE: d2491d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPartner(CCopPed * this, CCopPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6945f8
 * Qualified namespace: CCopPed
 * Class / struct (namespace): CCopPed
 * Signature: void SetPartner(CCopPed * this, CCopPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CCopPed * | CCopPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CopPed.cpp:568
   DWARF DIE: d2491d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPartner(CCopPed * this, CCopPed * pPed) */

void __thiscall CCopPed::SetPartner(CCopPed *this,CCopPed *pPed)

{
  CCopPed **ppAddress;
  
  ppAddress = &this->m_pPartner;
  if (this->m_pPartner != (CCopPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this->m_pPartner,(CEntity **)ppAddress);
  }
  *ppAddress = pPed;
  if (pPed != (CCopPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694608` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x694608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x694610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x694614` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x694614` | **CBRANCH** | `` | `(ram, 0x694620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69461c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000024, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 6 | `0x69461c` | **CAST** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x69461c` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x694620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x694624` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x694624` | **CBRANCH** | `` | `(ram, 0x69463c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x694638` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 12 | `0x694638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x694638` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x694638` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x694644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 114 | 115 | 1 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 36 | 119 | 83 |
| pPed | (register, 0x4008, 8) | ? | — | 36 | 118 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCopPed * | 1 |
| pPed | CCopPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6945f8 | — |
| block_1 | BlockNode | B1 | 0x694618 | — |
| block_2 | BlockNode | B2 | 0x694620 | — |
| block_3 | BlockNode | B3 | 0x69463c | — |
| block_4 | BlockNode | B4 | 0x694628 | — |
| stmt_0 | StmtNode | load | 0x694608 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x694608 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x990, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x694610 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x990, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x694614 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x694614 | 4 |
| expr_9 | ExprNode | None (ram, 0x694620, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x69461c | 5 |
| expr_11 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000024, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69461c | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69461c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | store | 0x694620 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x694624 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x694624 | 10 |
| expr_21 | ExprNode | None (ram, 0x69463c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x694638 | 11 |
| expr_23 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_24 | StmtNode | return | 0x694638 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x694638 | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x694638 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | return | 0x694644 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694608 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x694608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 2 | 0x694610 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 3 | 0x694614 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x694614 | if ((unique, 0x31600, 1)) goto (ram, 0x694620, 1) |  | (ram, 0x694620, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x69461c | (ram, 0x32e120, 8)((unique, 0x10000024, 8), (unique, 0x1000002c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000024, 8), (unique, 0x1000002c, 8) | inferred |
| 6 | 0x69461c | (unique, 0x10000024, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x69461c | (unique, 0x1000002c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000002c, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x694620 | *((unique, 0x23700, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | exact |
| 9 | 0x694624 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x694624 | if ((unique, 0x31600, 1)) goto (ram, 0x69463c, 1) |  | (ram, 0x69463c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x694638 | (ram, 0x325aa0, 8)((unique, 0x10000034, 8), (unique, 0x1000003c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | inferred |
| 12 | 0x694638 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x694638 | (unique, 0x10000034, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x694638 | (unique, 0x1000003c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003c, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x694644 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6945f8\n0x694614"]
    BB1["Block 1\n0x694618\n0x69461c"]
    BB2["Block 2\n0x694620\n0x694624"]
    BB3["Block 3\n0x69463c\n0x694644"]
    BB4["Block 4\n0x694628\n0x694638"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6945f8 | 0x694614 | 0 | 2 |
| 1 | 0x694618 | 0x69461c | 1 | 1 |
| 2 | 0x694620 | 0x694624 | 2 | 2 |
| 3 | 0x69463c | 0x694644 | 1 | 0 |
| 4 | 0x694628 | 0x694638 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6945f8\n0x694617"]
    BB1["Block 1\n0x694618\n0x69461f"]
    BB2["Block 2\n0x694620\n0x694627"]
    BB3["Block 3\n0x694628\n0x69463b"]
    BB4["Block 4\n0x69463c\n0x694647"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6945f8 | 0x694617 | 8 |
| 1 | 0x694618 | 0x69461f | 2 |
| 2 | 0x694620 | 0x694627 | 2 |
| 3 | 0x694628 | 0x69463b | 5 |
| 4 | 0x69463c | 0x694647 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCopPed * |
| parameter | pPed | CCopPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPartner["SetPartner"]
    SetPartner_caller["SetPartner"]
    SetPartner_caller --> SetPartner
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetPartner -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetPartner -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPartner` | `CCopPed` | `0x330550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69461c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x694638` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949358` | — | — | DATA | No | Yes |
| `0x33055c` | CCopPed::SetPartner | CCopPed | COMPUTED_CALL | Yes | Yes |
| `0x87c9f0` | — | — | INDIRECTION | No | Yes |
| `0x8e1ca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCopPed::SetPartner | CCopPed | WRITE | Yes | Yes |

## Class Context: `CCopPed`

```mermaid
classDiagram
    class CCopPed {
        CPed super_CPed
        bool m_bRoadBlockCop
        bool m_bRemoveIfNonVisible
        undefined ?
        undefined ?
        AddCriminalToKill()
        CCopPed()
        SetPartner()
        CCopPed()
        virtual ~CCopPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931c80`
