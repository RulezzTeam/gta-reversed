# Function: `Set`

> **Qualified Name:** `CInformGroupEvent::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541b8c` |
| **Signature** | `void Set(CInformGroupEvent * this, CPed * pPed, CPedGroup * pGroup, CEvent * pEvent, int iTime)` |
| **Return Type** | `void` |
| **Namespace** | `CInformGroupEvent` |
| **Class** | `CInformGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x541b8c` .. `0x541be7` |

## Function Metadata

**Comment:**

Events.cpp:341
DWARF DIE: 7ad4f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Set(CInformGroupEvent * this, CPed * pPed, CPedGroup * pGroup, CEvent * pEvent, int iTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541b8c
 * Qualified namespace: CInformGroupEvent
 * Class / struct (namespace): CInformGroupEvent
 * Signature: void Set(CInformGroupEvent * this, CPed * pPed, CPedGroup * pGroup, CEvent * pEvent, int iTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: CInformGroupEvent * | CInformGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:341
   DWARF DIE: 7ad4f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Set(CInformGroupEvent * this, CPed * pPed, CPedGroup * pGroup,
   CEvent * pEvent, int iTime) */

void __thiscall
CInformGroupEvent::Set
          (CInformGroupEvent *this,CPed *pPed,CPedGroup *pGroup,CEvent *pEvent,int iTime)

{
  this->m_pPedWhoInformed = pPed;
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)this);
  }
  this->m_pPedWhoInformedGroup = pGroup;
  this->m_pEvent = pEvent;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_informTime = CTimer::m_snTimeInMilliseconds + iTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x541bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x541bac` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x541bb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x541bb0` | **CBRANCH** | `` | `(ram, 0x541bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x541bbc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Direct function call |
| 6 | `0x541bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x541bbc` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x541bbc` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x541bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8)` | Store value to memory address |
| 10 | `0x541bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8)` | Store value to memory address |
| 11 | `0x541bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x541bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x541bc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x541bc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x541bc0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x541bd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4020, 4)` | Integer addition |
| 17 | `0x541bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 18 | `0x541bd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x541bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x541be4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x541be4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGroup | (register, 0x4010, 8) | ? | — | 40 | 40 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 139 | 109 |
| iTime | (register, 0x4020, 4) | ? | — | 52 | 52 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | 42 | 42 | 0 |
| this | (register, 0x4000, 8) | ? | — | 135 | 140 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGroup | CPedGroup * | 1 |
| pPed | CPed * | 1 |
| iTime | int | 1 |
| pEvent | CEvent * | 1 |
| this | CInformGroupEvent * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541b8c | — |
| block_1 | BlockNode | B1 | 0x541bb4 | — |
| block_2 | BlockNode | B2 | 0x541bc0 | — |
| stmt_0 | StmtNode | store | 0x541bac | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000a, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x541bac | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x541bac | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x541bb0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x541bb0 | 4 |
| expr_9 | ExprNode | None (ram, 0x541bc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x541bbc | 5 |
| expr_11 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x541bbc | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x541bbc | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x541bbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x541bc0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | store | 0x541bc0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x541bc0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x541bc0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x541bc0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x541bc0 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x541bc0 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x541bd0 | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4020, 4) | — | — |
| stmt_34 | StmtNode | store | 0x541bd4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x541bd4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x541bd4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | return | 0x541be4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x541be4 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541bac | *((unique, 0x1000000a, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000000a, 8), (register, 0x4008, 8) | exact |
| 1 | 0x541bac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x541bac | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x541bb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x541bb0 | if ((unique, 0x31600, 1)) goto (ram, 0x541bc0, 1) |  | (ram, 0x541bc0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x541bbc | (ram, 0x325aa0, 8)((unique, 0x1000002a, 8), (unique, 0x10000032, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | inferred |
| 6 | 0x541bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 7 | 0x541bbc | (unique, 0x1000002a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x541bbc | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x541bc0 | *((unique, 0xef00, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | exact |
| 10 | 0x541bc0 | *((unique, 0x74100, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | exact |
| 11 | 0x541bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 12 | 0x541bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x541bc0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 14 | 0x541bc0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x541bc0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x541bd0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4020, 4) | exact |
| 17 | 0x541bd4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 18 | 0x541bd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 19 | 0x541bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x541be4 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x541be4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x541b8c\n0x541bb0"]
    BB1["Block 1\n0x541bb4\n0x541bbc"]
    BB2["Block 2\n0x541bc0\n0x541be4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541b8c | 0x541bb0 | 0 | 2 |
| 1 | 0x541bb4 | 0x541bbc | 1 | 1 |
| 2 | 0x541bc0 | 0x541be4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x541b8c\n0x541bb3"]
    BB1["Block 1\n0x541bb4\n0x541bbf"]
    BB2["Block 2\n0x541bc0\n0x541be7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541b8c | 0x541bb3 | 10 |
| 1 | 0x541bb4 | 0x541bbf | 3 |
| 2 | 0x541bc0 | 0x541be7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroup | CPedGroup * |
| parameter | pPed | CPed * |
| parameter | iTime | int |
| parameter | pEvent | CEvent * |
| parameter | this | CInformGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    RegisterReference_callee["RegisterReference"]
    Set -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x541bbc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8740a8` | — | — | INDIRECTION | No | Yes |
| `0x8be8e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CInformGroupEvent::Set | CInformGroupEvent | WRITE | Yes | Yes |

## Class Context: `CInformGroupEvent`

```mermaid
classDiagram
    class CInformGroupEvent {
        CPed * m_pPedWhoInformed
        CPedGroup * m_pPedWhoInformedGroup
        CEvent * m_pEvent
        int m_informTime
        CInformGroupEvent()
        ~CInformGroupEvent()
        Flush()
        Set()
        Process()
    }
    note "No inheritance relations found"
```

