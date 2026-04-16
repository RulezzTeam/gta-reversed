# Function: `SetDoorStatus`

> **Qualified Name:** `CDamageManager::SetDoorStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7909d0` |
| **Signature** | `void SetDoorStatus(CDamageManager * this, eDoors DoorID, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7909d0` .. `0x7909e3` |

## Function Metadata

**Comment:**

DamageMgr.cpp:185
DWARF DIE: 11274e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetDoorStatus(CDamageManager * this, eDoors DoorID, uint32 Status)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7909d0
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetDoorStatus(CDamageManager * this, eDoors DoorID, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: eDoors | eDoors
 * TYPE: CDamageManager * | CDamageManager
 */

/* DamageMgr.cpp:185
   DWARF DIE: 11274e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetDoorStatus(CDamageManager * this, eDoors DoorID, uint32 Status)
    */

void __thiscall CDamageManager::SetDoorStatus(CDamageManager *this,eDoors DoorID,uint32 Status)

{
  if (DoorID < MAX_DOORS) {
    this->m_Door[DoorID] = (uint8)Status;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7909d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 1 | `0x7909d4` | **CBRANCH** | `` | `(ram, 0x7909e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7909d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7909dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4 | `0x7909dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7909dc` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7909dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7909e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Status | (register, 0x4010, 4) | ? | — | 35 | 35 | 0 |
| DoorID | (register, 0x4008, 4) | ? | — | 11 | 13 | 2 |
| this | (register, 0x4000, 8) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Status | typedef uint32 dword | 1 |
| DoorID | eDoors | 1 |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7909d0 | — |
| block_1 | BlockNode | B1 | 0x7909d8 | — |
| block_2 | BlockNode | B2 | 0x7909e0 | — |
| stmt_0 | StmtNode | assignment | 0x7909d4 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7909d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7909e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7909d8 | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | store | 0x7909dc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7909dc | 4 |
| expr_9 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7909dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7909dc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_14 | StmtNode | return | 0x7909e0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7909d4 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 1 | 0x7909d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x7909e0, 1) |  | (ram, 0x7909e0, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x7909d8 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x7909dc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 4 | 0x7909dc | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 5 | 0x7909dc | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 6 | 0x7909dc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7909e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7909d0\n0x7909d4"]
    BB1["Block 1\n0x7909d8\n0x7909dc"]
    BB2["Block 2\n0x7909e0\n0x7909e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7909d0 | 0x7909d4 | 0 | 2 |
| 1 | 0x7909d8 | 0x7909dc | 1 | 1 |
| 2 | 0x7909e0 | 0x7909e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7909d0\n0x7909d7"]
    BB1["Block 1\n0x7909d8\n0x7909df"]
    BB2["Block 2\n0x7909e0\n0x7909e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7909d0 | 0x7909d7 | 2 |
| 1 | 0x7909d8 | 0x7909df | 2 |
| 2 | 0x7909e0 | 0x7909e3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Status | typedef uint32 dword |
| parameter | DoorID | eDoors |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDoorStatus["SetDoorStatus"]
    SetDoorStatus_caller["SetDoorStatus"]
    SetDoorStatus_caller --> SetDoorStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d08` | — | — | DATA | No | Yes |
| `0x32f8bc` | CDamageManager::SetDoorStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x8850f0` | — | — | INDIRECTION | No | Yes |
| `0x904a80` | — | — | DATA | No | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

