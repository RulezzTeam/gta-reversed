# Function: `IsDoorMissing`

> **Qualified Name:** `CAutomobile::IsDoorMissing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770ea4` |
| **Signature** | `bool IsDoorMissing(CAutomobile * this, eDoors DoorID)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x770ea4` .. `0x770ec7` |

## Function Metadata

**Comment:**

Automobile.cpp:2352
DWARF DIE: 10cb665
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsDoorMissing(CAutomobile * this, eDoors DoorID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x770ea4
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool IsDoorMissing(CAutomobile * this, eDoors DoorID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: eDoors | eDoors
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:2352
   DWARF DIE: 10cb665
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsDoorMissing(CAutomobile * this, eDoors DoorID) */

bool __thiscall CAutomobile::IsDoorMissing(CAutomobile *this,eDoors DoorID)

{
  uint32 uVar1;
  
                    /* Unresolved local var: uint8 Status@[???] */
  uVar1 = CDamageManager::GetDoorStatus(&this->Damage,DoorID);
  return (uVar1 & 0xff) == 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x770eb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 2 | `0x770eb4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 3 | `0x770eb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x770ec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x770ec4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 72 | 72 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 15 | 16 | 1 |
| DoorID | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| DoorID | eDoors | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x770ea4 | — |
| stmt_0 | StmtNode | assignment | 0x770eac | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x770eb0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x770eb4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x770eb8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | return | 0x770ec4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x770ec4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x770eac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 1 | 0x770eb0 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 2 | 0x770eb4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 3 | 0x770eb8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 4 | 0x770ec4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x770ec4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x770ea4\n0x770ec4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770ea4 | 0x770ec4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x770ea4\n0x770ec7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x770ea4 | 0x770ec7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | DoorID | eDoors |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoorMissing["IsDoorMissing"]
    GetDoorStatus_callee["GetDoorStatus"]
    IsDoorMissing -->|"call"| GetDoorStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x770eb0` | No | Yes | GetDoorStatus |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884910` | — | — | INDIRECTION | No | Yes |
| `0x902888` | — | — | DATA | No | Yes |
| `0x93bc60` | — | — | DATA | No | Yes |
| `0x93c5d8` | — | — | DATA | No | Yes |
| `0x93c828` | — | — | DATA | No | Yes |
| `0x93ca78` | — | — | DATA | No | Yes |
| `0x93ccc8` | — | — | DATA | No | Yes |
| `0x93cf18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAutomobile::IsDoorMissing | CAutomobile | WRITE | Yes | Yes |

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
