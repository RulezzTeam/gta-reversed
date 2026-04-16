# Function: `SetWheelStatus`

> **Qualified Name:** `CDamageManager::SetWheelStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7909b8` |
| **Signature** | `void SetWheelStatus(CDamageManager * this, int32 WheelID, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x7909b8` .. `0x7909c3` |

## Function Metadata

**Comment:**

DamageMgr.cpp:173
DWARF DIE: 1127490
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWheelStatus(CDamageManager * this, int32 WheelID, uint32 Status)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7909b8
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetWheelStatus(CDamageManager * this, int32 WheelID, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* DamageMgr.cpp:173
   DWARF DIE: 1127490
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWheelStatus(CDamageManager * this, int32 WheelID, uint32
   Status) */

void __thiscall CDamageManager::SetWheelStatus(CDamageManager *this,int32 WheelID,uint32 Status)

{
  this->m_Wheel[WheelID] = (uint8)Status;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7909b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7909bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2 | `0x7909bc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7909bc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7909bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7909c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| WheelID | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| Status | (register, 0x4010, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| WheelID | typedef int32 sdword | 1 |
| Status | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7909b8 | — |
| stmt_0 | StmtNode | assignment | 0x7909b8 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7909bc | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7909bc | 2 |
| expr_5 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7909bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7909bc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | return | 0x7909c0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7909b8 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7909bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 2 | 0x7909bc | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7909bc | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 4 | 0x7909bc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7909c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7909b8\n0x7909c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7909b8 | 0x7909c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7909b8\n0x7909c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7909b8 | 0x7909c3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | WheelID | typedef int32 sdword |
| parameter | Status | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWheelStatus["SetWheelStatus"]
    SetWheelStatus_caller["SetWheelStatus"]
    SetWheelStatus_caller --> SetWheelStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da90` | — | — | DATA | No | Yes |
| `0x3193cc` | CDamageManager::SetWheelStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x8850e0` | — | — | INDIRECTION | No | Yes |
| `0x904a50` | — | — | DATA | No | Yes |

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

