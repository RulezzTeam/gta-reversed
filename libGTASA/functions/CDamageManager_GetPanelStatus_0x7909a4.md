# Function: `GetPanelStatus`

> **Qualified Name:** `CDamageManager::GetPanelStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7909a4` |
| **Signature** | `uint32 GetPanelStatus(CDamageManager * this, int32 PanelID)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7909a4` .. `0x7909b7` |

## Function Metadata

**Comment:**

DamageMgr.cpp:161
DWARF DIE: 1127463
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetPanelStatus(CDamageManager * this, int32 PanelID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7909a4
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetPanelStatus(CDamageManager * this, int32 PanelID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CDamageManager * | CDamageManager
 */

/* DamageMgr.cpp:161
   DWARF DIE: 1127463
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetPanelStatus(CDamageManager * this, int32 PanelID) */

uint32 __thiscall CDamageManager::GetPanelStatus(CDamageManager *this,int32 PanelID)

{
                    /* Unresolved local var: uint8 Shift@[???] */
  return this->m_Panels >> (ulong)((PanelID & 7U) << 2) & 0xf;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7909a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7909a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7909ac` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x10000010, 4), (const, 0x2, 4)` | Left bit shift |
| 3 | `0x7909ac` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7909ac` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x48f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 5 | `0x7909ac` | **INT_AND** | `(unique, 0x10000010, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 6 | `0x7909b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0xf, 4)` | Bitwise AND |
| 7 | `0x7909b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x7909b4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PanelID | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| this | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PanelID | typedef int32 sdword | 1 |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7909a4 | — |
| stmt_0 | StmtNode | load | 0x7909a4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7909a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7909ac | 2 |
| expr_5 | ExprNode | (unique, 0x50000, 4) (unique, 0x10000010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7909ac | 3 |
| expr_7 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7909ac | 4 |
| expr_9 | ExprNode | (unique, 0x50400, 4) (unique, 0x48f00, 4), (unique, 0x50200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7909ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 4) (register, 0x4008, 4), (const, 0x7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7909b0 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | return | 0x7909b4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7909b4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7909a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7909a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x7909ac | (unique, 0x50000, 4) = int_left((unique, 0x10000010, 4), (const, 0x2, 4)) | (unique, 0x50000, 4) | (unique, 0x10000010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x7909ac | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 4 | 0x7909ac | (unique, 0x50400, 4) = int_right((unique, 0x48f00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x48f00, 4), (unique, 0x50200, 8) | inferred |
| 5 | 0x7909ac | (unique, 0x10000010, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x10000010, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 6 | 0x7909b0 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0xf, 4) | inferred |
| 7 | 0x7909b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x7909b4 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7909a4\n0x7909b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7909a4 | 0x7909b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7909a4\n0x7909b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7909a4 | 0x7909b7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PanelID | typedef int32 sdword |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPanelStatus["GetPanelStatus"]
    GetPanelStatus_caller["GetPanelStatus"]
    GetPanelStatus_caller --> GetPanelStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPanelStatus` | `CDamageManager` | `0x32d100` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947930` | — | — | DATA | No | Yes |
| `0x32d10c` | CDamageManager::GetPanelStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x8850d8` | — | — | INDIRECTION | No | Yes |
| `0x904a38` | — | — | DATA | No | Yes |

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

