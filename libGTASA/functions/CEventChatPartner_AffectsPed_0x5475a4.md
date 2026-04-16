# Function: `AffectsPed`

> **Qualified Name:** `CEventChatPartner::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5475a4` |
| **Signature** | `bool AffectsPed(CEventChatPartner * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventChatPartner` |
| **Class** | `CEventChatPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5475a4` .. `0x5475df` |

## Function Metadata

**Comment:**

Events.cpp:4240
DWARF DIE: 7b7403
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventChatPartner * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5475a4
 * Qualified namespace: CEventChatPartner
 * Class / struct (namespace): CEventChatPartner
 * Signature: bool AffectsPed(CEventChatPartner * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CEventChatPartner * | CEventChatPartner
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventChatPartner": ignoring overlapping field "m_bIsLeader" */
/* Events.cpp:4240
   DWARF DIE: 7b7403
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventChatPartner * this, CPed * pPed) */

bool __thiscall CEventChatPartner::AffectsPed(CEventChatPartner *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = CPed::IsAlive(pPed);
  if (bVar1) {
    bVar1 = this->m_pOtherPed != (CPed *)0x0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5475b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x5475bc` | **CBRANCH** | `` | `(ram, 0x5475d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5475c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5475c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5475c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5475cc` | **BRANCH** | `` | `(ram, 0x5475d4, 1)` | Unconditional jump to target address |
| 6 | `0x5475d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x5475d4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5475dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x5475dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| this | (register, 0x4000, 8) | ? | — | 96 | 96 | 0 |
| bVar1 | (register, 0x108, 1) | ? | — | 32 | 90 | 58 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 78 | 90 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 90 | 91 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventChatPartner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5475d4 | COPY@0x5475dc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5475a4 | — |
| block_1 | BlockNode | B1 | 0x5475d0 | — |
| block_2 | BlockNode | B2 | 0x5475c0 | — |
| block_3 | BlockNode | B3 | 0x5475d4 | — |
| stmt_0 | StmtNode | call | 0x5475b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5475bc | 1 |
| expr_3 | ExprNode | None (ram, 0x5475d0, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5475c0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5475c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5475c4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5475cc | 5 |
| expr_11 | ExprNode | None (ram, 0x5475d4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5475d0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5475d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | return | 0x5475dc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5475dc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5475b8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x5475bc | if ((register, 0x4000, 1)) goto (ram, 0x5475d0, 1) |  | (ram, 0x5475d0, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x5475c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5475c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5475c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5475cc | branch((ram, 0x5475d4, 1)) |  | (ram, 0x5475d4, 1) | inferred |
| 6 | 0x5475d0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x5475d4 | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x5475dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x5475dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5475a4\n0x5475bc"]
    BB1["Block 1\n0x5475d0\n0x5475d0"]
    BB2["Block 2\n0x5475c0\n0x5475cc"]
    BB3["Block 3\n0x5475d4\n0x5475dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5475a4 | 0x5475bc | 0 | 2 |
| 1 | 0x5475d0 | 0x5475d0 | 1 | 1 |
| 2 | 0x5475c0 | 0x5475cc | 1 | 1 |
| 3 | 0x5475d4 | 0x5475dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5475a4\n0x5475bf"]
    BB1["Block 1\n0x5475c0\n0x5475cf"]
    BB2["Block 2\n0x5475d0\n0x5475d3"]
    BB3["Block 3\n0x5475d4\n0x5475df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5475a4 | 0x5475bf | 7 |
| 1 | 0x5475c0 | 0x5475cf | 4 |
| 2 | 0x5475d0 | 0x5475d3 | 1 |
| 3 | 0x5475d4 | 0x5475df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventChatPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x5475b8` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8744a0` | — | — | INDIRECTION | No | Yes |
| `0x8bf870` | — | — | DATA | No | Yes |
| `0x92d770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventChatPartner::AffectsPed | CEventChatPartner | WRITE | Yes | Yes |

## Class Context: `CEventChatPartner`

```mermaid
classDiagram
    class CEventChatPartner {
        CEvent super_CEvent
        bool m_bIsLeader
        undefined ?
        undefined ?
        CPed * m_pOtherPed
        CEventChatPartner()
        ~CEventChatPartner()
        CEventChatPartner()
        virtual ~CEventChatPartner()
        virtual ~CEventChatPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d730`
