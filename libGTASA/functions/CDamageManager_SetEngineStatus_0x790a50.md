# Function: `SetEngineStatus`

> **Qualified Name:** `CDamageManager::SetEngineStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790a50` |
| **Signature** | `void SetEngineStatus(CDamageManager * this, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x790a50` .. `0x790a63` |

## Function Metadata

**Comment:**

DamageMgr.cpp:256
DWARF DIE: 1127643
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEngineStatus(CDamageManager * this, uint32 Status)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790a50
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetEngineStatus(CDamageManager * this, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* DamageMgr.cpp:256
   DWARF DIE: 1127643
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEngineStatus(CDamageManager * this, uint32 Status) */

void __thiscall CDamageManager::SetEngineStatus(CDamageManager *this,uint32 Status)

{
  if (0xf9 < Status) {
    Status = 0xfa;
  }
  this->m_Engine = (uint8)Status;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790a50` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf9, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 1 | `0x790a58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2 | `0x790a58` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xfa, 4)` | Direct copy/assignment of a value |
| 3 | `0x790a58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x790a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 5 | `0x790a5c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x790a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x790a60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| Status | (unique, 0x3b200, 4) | ? | — | 22 | 23 | 1 |
| Status | (unique, 0x3b200, 4) | ? | — | 14 | 22 | 8 |
| Status | (register, 0x4008, 4) | ? | — | 1 | 22 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| Status | typedef uint32 dword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Status | (unique, 0x3b200, 4) | 0x790a58 | SUBPIECE@0x790a5c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790a50 | — |
| block_1 | BlockNode | B1 | 0x790a58 | — |
| block_2 | BlockNode | B2 | 0x790a58 | — |
| stmt_0 | StmtNode | assignment | 0x790a50 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0xf9, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x790a58 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x790a58 | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (const, 0xfa, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x790a58 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (register, 0x4008, 4), (unique, 0x3b200, 4) | — | — |
| stmt_8 | StmtNode | store | 0x790a5c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x790a5c | 5 |
| expr_11 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x790a5c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | return | 0x790a60 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790a50 | (register, 0x105, 1) = int_less((const, 0xf9, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (const, 0xf9, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x790a58 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 2 | 0x790a58 | (unique, 0x3b200, 4) = copy((const, 0xfa, 4)) | (unique, 0x3b200, 4) | (const, 0xfa, 4) | inferred |
| 3 | 0x790a58 | (unique, 0x3b200, 4) = phi((register, 0x4008, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 4 | 0x790a5c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 5 | 0x790a5c | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 6 | 0x790a5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x790a60 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x790a50\n0x790a58"]
    BB1["Block 1\n0x790a58\n0x790a58"]
    BB2["Block 2\n0x790a58\n0x790a60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790a50 | 0x790a58 | 0 | 2 |
| 1 | 0x790a58 | 0x790a58 | 1 | 1 |
| 2 | 0x790a58 | 0x790a60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790a50\n0x790a63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790a50 | 0x790a63 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | Status | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEngineStatus["SetEngineStatus"]
    SetEngineStatus_caller["SetEngineStatus"]
    SetEngineStatus_caller --> SetEngineStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEngineStatus` | `CDamageManager` | `0x320f40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941850` | — | — | DATA | No | Yes |
| `0x320f4c` | CDamageManager::SetEngineStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885110` | — | — | INDIRECTION | No | Yes |
| `0x904ae0` | — | — | DATA | No | Yes |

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

