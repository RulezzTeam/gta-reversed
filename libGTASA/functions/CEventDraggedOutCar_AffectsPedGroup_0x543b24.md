# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventDraggedOutCar::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543b24` |
| **Signature** | `bool AffectsPedGroup(CEventDraggedOutCar * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDraggedOutCar` |
| **Class** | `CEventDraggedOutCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x543b24` .. `0x543b57` |

## Function Metadata

**Comment:**

Events.cpp:1722
DWARF DIE: 7b1ef5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventDraggedOutCar * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543b24
 * Qualified namespace: CEventDraggedOutCar
 * Class / struct (namespace): CEventDraggedOutCar
 * Signature: bool AffectsPedGroup(CEventDraggedOutCar * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEventDraggedOutCar * | CEventDraggedOutCar
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1722
   DWARF DIE: 7b1ef5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventDraggedOutCar * this, CPedGroup * pPedGroup)
    */

bool __thiscall CEventDraggedOutCar::AffectsPedGroup(CEventDraggedOutCar *this,CPedGroup *pPedGroup)

{
  CPlayerPed *pCVar1;
  CPlayerPed *pCVar2;
  
  pCVar1 = (CPlayerPed *)CPedGroupMembership::GetLeader(&pPedGroup->m_membership);
  pCVar2 = FindPlayerPed(-1);
  return pCVar1 == pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x543b34` | **CALL** | `(unique, 0x10000022, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x543b34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 3 | `0x543b40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x543b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x543b54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x543b54` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 84 | 84 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4000, 8) | ? | — | 28 | 39 | 11 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 39 | 85 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| this | CEventDraggedOutCar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543b24 | — |
| stmt_0 | StmtNode | assignment | 0x543b30 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x543b34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x543b34 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000022, 8) | — | — |
| stmt_6 | StmtNode | call | 0x543b40 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x543b48 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x543b54 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x543b54 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543b30 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 1 | 0x543b34 | (unique, 0x10000022, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (unique, 0x10000022, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x543b34 | (register, 0x4000, 8) = cast((unique, 0x10000022, 8)) | (register, 0x4000, 8) | (unique, 0x10000022, 8) | inferred |
| 3 | 0x543b40 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x543b48 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x543b54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x543b54 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x543b24\n0x543b54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543b24 | 0x543b54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x543b24\n0x543b57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543b24 | 0x543b57 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CEventDraggedOutCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    GetLeader_callee["GetLeader"]
    AffectsPedGroup -->|"call"| GetLeader_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPedGroup -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x543b34` | No | Yes | GetLeader |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x543b40` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874240` | — | — | INDIRECTION | No | Yes |
| `0x8bef80` | — | — | DATA | No | Yes |
| `0x92d018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDraggedOutCar::AffectsPedGroup | CEventDraggedOutCar | WRITE | Yes | Yes |

## Class Context: `CEventDraggedOutCar`

```mermaid
classDiagram
    class CEventDraggedOutCar {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDraggingPed
        CVehicle * m_pVehicle
        bool m_bWasDriver
        CEventDraggedOutCar()
        ~CEventDraggedOutCar()
        CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cfd0`
