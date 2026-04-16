# Function: `ClearClock`

> **Qualified Name:** `COnscreenTimer::ClearClock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db290` |
| **Signature** | `void ClearClock(COnscreenTimer * this, UInt32 ClockIndex)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4db290` .. `0x4db2b3` |

## Function Metadata

**Comment:**

onsctime.cpp:396
DWARF DIE: 58ec99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearClock(COnscreenTimer * this, UInt32 ClockIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db290
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void ClearClock(COnscreenTimer * this, UInt32 ClockIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

/* onsctime.cpp:396
   DWARF DIE: 58ec99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearClock(COnscreenTimer * this, UInt32 ClockIndex) */

void __thiscall COnscreenTimer::ClearClock(COnscreenTimer *this,UInt32 ClockIndex)

{
                    /* Unresolved local var: UInt16 loop@[DW_OP_constu: 0; DW_OP_stack_value] */
  if (this->TimerEntry[0].ClockIndex == ClockIndex) {
    this->TimerEntry[0].ClockIndex = 0;
    this->TimerEntry[0].ClockTextKey[0] = '\0';
    this->TimerEntry[0].Clock = false;
    this->TimerEntry[0].bCountDown = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 1 | `0x4db290` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4db290` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4db294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x4db298` | **CBRANCH** | `` | `(ram, 0x4db2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4db2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x4db2a0` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4db2a0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000000d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4db2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x4db2a4` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4db2a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000015, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4db2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x4db2a8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4db2a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000025, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4db2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x4db2ac` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4db2ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4db2b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| ClockIndex | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 55 | 61 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ClockIndex | typedef UInt32 dword | 1 |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db290 | — |
| block_1 | BlockNode | B1 | 0x4db29c | — |
| block_2 | BlockNode | B2 | 0x4db2b0 | — |
| stmt_0 | StmtNode | load | 0x4db290 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db290 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db290 | 2 |
| expr_5 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db294 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4db298 | 4 |
| expr_9 | ExprNode | None (ram, 0x4db2b0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4db2a0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db2a0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db2a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000000d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4db2a4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4db2a4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4db2a4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000015, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4db2a8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db2a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4db2a8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000025, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4db2ac | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4db2ac | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4db2ac | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x39, 8) | — | — |
| stmt_34 | StmtNode | return | 0x4db2b0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db290 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 1 | 0x4db290 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4db290 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4db294 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4db298 | if ((register, 0x108, 1)) goto (ram, 0x4db2b0, 1) |  | (ram, 0x4db2b0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4db2a0 | *((unique, 0x1000004d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 4) | exact |
| 6 | 0x4db2a0 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4db2a0 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000000d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4db2a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x4db2a4 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4db2a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000015, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4db2a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x4db2a8 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4db2a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000025, 8), (const, 0x38, 8) | inferred |
| 14 | 0x4db2ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 15 | 0x4db2ac | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4db2ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x39, 8) | inferred |
| 17 | 0x4db2b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4db290\n0x4db298"]
    BB1["Block 1\n0x4db29c\n0x4db2ac"]
    BB2["Block 2\n0x4db2b0\n0x4db2b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db290 | 0x4db298 | 0 | 2 |
| 1 | 0x4db29c | 0x4db2ac | 1 | 1 |
| 2 | 0x4db2b0 | 0x4db2b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4db290\n0x4db29b"]
    BB1["Block 1\n0x4db29c\n0x4db2af"]
    BB2["Block 2\n0x4db2b0\n0x4db2b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db290 | 0x4db29b | 3 |
| 1 | 0x4db29c | 0x4db2af | 5 |
| 2 | 0x4db2b0 | 0x4db2b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ClockIndex | typedef UInt32 dword |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearClock["ClearClock"]
    ClearClock_caller["ClearClock"]
    ClearClock_caller --> ClearClock
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearClock` | `COnscreenTimer` | `0x31d6c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc10` | — | — | DATA | No | Yes |
| `0x31d6cc` | COnscreenTimer::ClearClock | COnscreenTimer | COMPUTED_CALL | Yes | Yes |
| `0x872170` | — | — | INDIRECTION | No | Yes |
| `0x8b65f0` | — | — | DATA | No | Yes |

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

