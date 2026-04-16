# Function: `GetAeroplaneCompStatus`

> **Qualified Name:** `CDamageManager::GetAeroplaneCompStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790a98` |
| **Signature** | `uint32 GetAeroplaneCompStatus(CDamageManager * this, int32 CompID)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x790a98` .. `0x790ab3` |

## Function Metadata

**Comment:**

DamageMgr.cpp:286
DWARF DIE: 11276dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetAeroplaneCompStatus(CDamageManager * this, int32 CompID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790a98
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetAeroplaneCompStatus(CDamageManager * this, int32 CompID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CDamageManager * | CDamageManager
 */

/* DamageMgr.cpp:286
   DWARF DIE: 11276dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetAeroplaneCompStatus(CDamageManager * this, int32 CompID) */

uint32 __thiscall CDamageManager::GetAeroplaneCompStatus(CDamageManager *this,int32 CompID)

{
                    /* Unresolved local var: uint8 nCompIndex@[???]
                       Unresolved local var: uint8 Shift@[???] */
  return this->m_Panels >> (ulong)(CompID * 2 + 0xe8U & 0x1e) & 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x790a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x790a9c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x790aa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0xe8, 4)` | Integer addition |
| 4 | `0x790aa8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1e, 4)` | Bitwise AND |
| 5 | `0x790aa8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x790aa8` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x48f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 7 | `0x790aac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x790ab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x790ab0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CompID | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | 40 | 40 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CompID | typedef int32 sdword | 1 |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790a98 | — |
| stmt_0 | StmtNode | load | 0x790a98 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x790a98 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x790a9c | 2 |
| expr_5 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x790aa0 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0xe8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x790aa8 | 4 |
| expr_9 | ExprNode | (unique, 0x50000, 4) (unique, 0x22f00, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x790aa8 | 5 |
| expr_11 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x790aa8 | 6 |
| expr_13 | ExprNode | (unique, 0x50400, 4) (unique, 0x48f00, 4), (unique, 0x50200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x790aac | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | return | 0x790ab0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x790ab0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790a98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x790a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x790a9c | (unique, 0x4fd00, 4) = int_mult((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 3 | 0x790aa0 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0xe8, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0xe8, 4) | exact |
| 4 | 0x790aa8 | (unique, 0x50000, 4) = int_and((unique, 0x22f00, 4), (const, 0x1e, 4)) | (unique, 0x50000, 4) | (unique, 0x22f00, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x790aa8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 6 | 0x790aa8 | (unique, 0x50400, 4) = int_right((unique, 0x48f00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x48f00, 4), (unique, 0x50200, 8) | inferred |
| 7 | 0x790aac | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0x3, 4) | inferred |
| 8 | 0x790ab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x790ab0 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790a98\n0x790ab0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790a98 | 0x790ab0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790a98\n0x790ab3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790a98 | 0x790ab3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CompID | typedef int32 sdword |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAeroplaneCompStatus["GetAeroplaneCompStatus"]
    GetAeroplaneCompStatus_caller["GetAeroplaneCompStatus"]
    GetAeroplaneCompStatus_caller --> GetAeroplaneCompStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAeroplaneCompStatus` | `CDamageManager` | `0x32eef0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948828` | — | — | DATA | No | Yes |
| `0x32eefc` | CDamageManager::GetAeroplaneCompStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885128` | — | — | INDIRECTION | No | Yes |
| `0x904b28` | — | — | DATA | No | Yes |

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

