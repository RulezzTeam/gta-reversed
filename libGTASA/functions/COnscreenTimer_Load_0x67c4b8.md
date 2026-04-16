# Function: `Load`

> **Qualified Name:** `COnscreenTimer::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c4b8` |
| **Signature** | `void Load(COnscreenTimer * this)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x67c4b8` .. `0x67c4e3` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4422
DWARF DIE: cef19b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(COnscreenTimer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67c4b8
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void Load(COnscreenTimer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

/* savegame_overlay.cpp:4422
   DWARF DIE: cef19b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(COnscreenTimer * this) */

void __thiscall COnscreenTimer::Load(COnscreenTimer *this)

{
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<COnscreenTimerEntry>(COnscreenTimerEntry * pData,
                       int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(this,0x40);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<COnscreenCounterEntry>(COnscreenCounterEntry * pData,
                       int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(this->CounterEntry,0x110);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67c4cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x40, 4)` | Direct function call |
| 1 | `0x67c4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67c4e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x110, 4)` | Direct function call |
| 3 | `0x67c4e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 19 | 71 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67c4b8 | — |
| stmt_0 | StmtNode | call | 0x67c4cc | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x40, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x67c4d4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | call | 0x67c4e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x110, 4) | — | — |
| stmt_6 | StmtNode | return | 0x67c4e0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67c4cc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x40, 4) | inferred |
| 1 | 0x67c4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x67c4e0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x110, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x110, 4) | inferred |
| 3 | 0x67c4e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67c4b8\n0x67c4e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c4b8 | 0x67c4e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67c4b8\n0x67c4e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67c4b8 | 0x67c4e3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c4cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c4e0` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0f0` | — | — | INDIRECTION | No | Yes |
| `0x8df688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | COnscreenTimer::Load | COnscreenTimer | WRITE | Yes | Yes |

## Class Context: `COnscreenTimer`

```mermaid
classDiagram
    class COnscreenTimer {
        COnscreenTimerEntry[1] TimerEntry
        COnscreenCounterEntry[4] CounterEntry
        Bool8 ClockOrCountersToDisplay
        Bool8 FreezeTimers
        Init()
        ClearCounter()
        ClearClock()
        ProcessForDisplay()
        AddCounter()
    }
    note "No inheritance relations found"
```

