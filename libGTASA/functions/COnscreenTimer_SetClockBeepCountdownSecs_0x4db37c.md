# Function: `SetClockBeepCountdownSecs`

> **Qualified Name:** `COnscreenTimer::SetClockBeepCountdownSecs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db37c` |
| **Signature** | `void SetClockBeepCountdownSecs(COnscreenTimer * this, UInt32 TimerIndex, UInt32 Secs)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x4db37c` .. `0x4db38f` |

## Function Metadata

**Comment:**

onsctime.cpp:454
DWARF DIE: 58ed6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetClockBeepCountdownSecs(COnscreenTimer * this, UInt32 TimerIndex, UInt32 Secs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db37c
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void SetClockBeepCountdownSecs(COnscreenTimer * this, UInt32 TimerIndex, UInt32 Secs)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: COnscreenTimer * | COnscreenTimer
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* onsctime.cpp:454
   DWARF DIE: 58ed6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetClockBeepCountdownSecs(COnscreenTimer * this, UInt32
   TimerIndex, UInt32 Secs) */

void __thiscall
COnscreenTimer::SetClockBeepCountdownSecs(COnscreenTimer *this,UInt32 TimerIndex,UInt32 Secs)

{
                    /* Unresolved local var: UInt16 loop@[DW_OP_constu: 0; DW_OP_stack_value] */
  if (this->TimerEntry[0].ClockIndex == TimerIndex) {
    this->TimerEntry[0].SecsToStartBeeping = Secs;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db37c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 1 | `0x4db37c` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4db37c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4db380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x4db384` | **CBRANCH** | `` | `(ram, 0x4db38c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4db388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 6 | `0x4db388` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4db388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000d, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4db38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |
| Secs | (register, 0x4010, 4) | ? | — | 15 | 15 | 0 |
| TimerIndex | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimer * | 1 |
| Secs | typedef UInt32 dword | 1 |
| TimerIndex | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db37c | — |
| block_1 | BlockNode | B1 | 0x4db388 | — |
| block_2 | BlockNode | B2 | 0x4db38c | — |
| stmt_0 | StmtNode | load | 0x4db37c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db37c | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db37c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db380 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4db384 | 4 |
| expr_9 | ExprNode | None (ram, 0x4db38c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4db388 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db388 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db388 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000d, 8), (const, 0x3c, 8) | — | — |
| stmt_16 | StmtNode | return | 0x4db38c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db37c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 1 | 0x4db37c | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4db37c | (unique, 0x1000001d, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4db380 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4db384 | if ((register, 0x108, 1)) goto (ram, 0x4db38c, 1) |  | (ram, 0x4db38c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4db388 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 6 | 0x4db388 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4db388 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000d, 8), (const, 0x3c, 8) | inferred |
| 8 | 0x4db38c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4db37c\n0x4db384"]
    BB1["Block 1\n0x4db388\n0x4db388"]
    BB2["Block 2\n0x4db38c\n0x4db38c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db37c | 0x4db384 | 0 | 2 |
| 1 | 0x4db388 | 0x4db388 | 1 | 1 |
| 2 | 0x4db38c | 0x4db38c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4db37c\n0x4db387"]
    BB1["Block 1\n0x4db388\n0x4db38b"]
    BB2["Block 2\n0x4db38c\n0x4db38f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db37c | 0x4db387 | 3 |
| 1 | 0x4db388 | 0x4db38b | 1 |
| 2 | 0x4db38c | 0x4db38f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COnscreenTimer * |
| parameter | Secs | typedef UInt32 dword |
| parameter | TimerIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClockBeepCountdownSecs["SetClockBeepCountdownSecs"]
    SetClockBeepCountdownSecs_caller["SetClockBeepCountdownSecs"]
    SetClockBeepCountdownSecs_caller --> SetClockBeepCountdownSecs
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClockBeepCountdownSecs` | `COnscreenTimer` | `0x321640` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941bd0` | — | — | DATA | No | Yes |
| `0x32164c` | COnscreenTimer::SetClockBeepCountdownSecs | COnscreenTimer | COMPUTED_CALL | Yes | Yes |
| `0x872188` | — | — | INDIRECTION | No | Yes |
| `0x8b6638` | — | — | DATA | No | Yes |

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

