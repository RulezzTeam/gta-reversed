# Function: `IsDoorClosed`

> **Qualified Name:** `CAutomobile::IsDoorClosed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770e94` |
| **Signature** | `bool IsDoorClosed(CAutomobile * this, eDoors DoorID)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x770e94` .. `0x770ea3` |

## Function Metadata

**Comment:**

Automobile.cpp:2339
DWARF DIE: 10cb62e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsDoorClosed(CAutomobile * this, eDoors DoorID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x770e94
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool IsDoorClosed(CAutomobile * this, eDoors DoorID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsClosed @ 0x31dcf0 | CDoor
 * TYPE: eDoors | eDoors
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:2339
   DWARF DIE: 10cb62e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsDoorClosed(CAutomobile * this, eDoors DoorID) */

bool __thiscall CAutomobile::IsDoorClosed(CAutomobile *this,eDoors DoorID)

{
  bool bVar1;
  
  bVar1 = CDoor::IsClosed(this->Door + DoorID);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770e98` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x770e9c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x770e9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000019, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x770ea0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dcf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x770ea0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x770ea0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DoorID | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 14 | 24 | 10 |
| this | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DoorID | eDoors | 1 |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x770e94 | — |
| stmt_0 | StmtNode | assignment | 0x770e98 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x770e9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x770e9c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000019, 8), (unique, 0x83300, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | call | 0x770ea0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x31dcf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | return | 0x770ea0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x770ea0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x770e98 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x770e9c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 2 | 0x770e9c | (unique, 0x23700, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000019, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 3 | 0x770ea0 | (register, 0x4000, 1) = (ram, 0x31dcf0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31dcf0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x770ea0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x770ea0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x770e94\n0x770ea0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770e94 | 0x770ea0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x770e94\n0x770ea3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x770e94 | 0x770ea3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DoorID | eDoors |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31dcf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoorClosed["IsDoorClosed"]
    IsClosed_callee["IsClosed"]
    IsDoorClosed -->|"call"| IsClosed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsClosed` | `CDoor` | `0x31dcf0` | `0x770ea0` | No | Yes | IsClosed |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884908` | — | — | INDIRECTION | No | Yes |
| `0x902870` | — | — | DATA | No | Yes |
| `0x93bc58` | — | — | DATA | No | Yes |
| `0x93c5d0` | — | — | DATA | No | Yes |
| `0x93c820` | — | — | DATA | No | Yes |
| `0x93ca70` | — | — | DATA | No | Yes |
| `0x93ccc0` | — | — | DATA | No | Yes |
| `0x93cf10` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
