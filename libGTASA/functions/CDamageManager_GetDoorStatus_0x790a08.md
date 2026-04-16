# Function: `GetDoorStatus`

> **Qualified Name:** `CDamageManager::GetDoorStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790a08` |
| **Signature** | `uint32 GetDoorStatus(CDamageManager * this, eDoors DoorID)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x790a08` .. `0x790a23` |

## Function Metadata

**Comment:**

DamageMgr.cpp:219
DWARF DIE: 1127595
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetDoorStatus(CDamageManager * this, eDoors DoorID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790a08
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetDoorStatus(CDamageManager * this, eDoors DoorID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eDoors | eDoors
 * TYPE: CDamageManager * | CDamageManager
 */

/* DamageMgr.cpp:219
   DWARF DIE: 1127595
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetDoorStatus(CDamageManager * this, eDoors DoorID) */

uint32 __thiscall CDamageManager::GetDoorStatus(CDamageManager *this,eDoors DoorID)

{
  if (DoorID < MAX_DOORS) {
    return (uint32)this->m_Door[DoorID];
  }
  return 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790a0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 1 | `0x790a0c` | **CBRANCH** | `` | `(ram, 0x790a1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x790a10` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x790a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x790a14` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x790a14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x790a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x790a18` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x790a20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x790a20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DoorID | (register, 0x4008, 4) | ? | — | 11 | 13 | 2 |
| this | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DoorID | eDoors | 1 |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790a08 | — |
| block_1 | BlockNode | B1 | 0x790a1c | — |
| block_2 | BlockNode | B2 | 0x790a10 | — |
| stmt_0 | StmtNode | assignment | 0x790a0c | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x790a0c | 1 |
| expr_3 | ExprNode | None (ram, 0x790a1c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x790a10 | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x790a14 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x790a14 | 4 |
| expr_9 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x790a14 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | return | 0x790a18 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x790a18 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | return | 0x790a20 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x790a20 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790a0c | (unique, 0x1d00, 1) = int_less((register, 0x4008, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 1 | 0x790a0c | if ((unique, 0x1d00, 1)) goto (ram, 0x790a1c, 1) |  | (ram, 0x790a1c, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x790a10 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x790a14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x790a14 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 5 | 0x790a14 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x790a18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x790a18 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x790a20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x790a20 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x790a08\n0x790a0c"]
    BB1["Block 1\n0x790a1c\n0x790a20"]
    BB2["Block 2\n0x790a10\n0x790a18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790a08 | 0x790a0c | 0 | 2 |
| 1 | 0x790a1c | 0x790a20 | 1 | 0 |
| 2 | 0x790a10 | 0x790a18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x790a08\n0x790a0f"]
    BB1["Block 1\n0x790a10\n0x790a1b"]
    BB2["Block 2\n0x790a1c\n0x790a23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790a08 | 0x790a0f | 2 |
| 1 | 0x790a10 | 0x790a1b | 3 |
| 2 | 0x790a1c | 0x790a23 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DoorID | eDoors |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDoorStatus["GetDoorStatus"]
    GetDoorStatus_caller["GetDoorStatus"]
    GetDoorStatus_caller --> GetDoorStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940eb8` | — | — | DATA | No | Yes |
| `0x31fc1c` | CDamageManager::GetDoorStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885100` | — | — | INDIRECTION | No | Yes |
| `0x904ab0` | — | — | DATA | No | Yes |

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

