# Function: `AddClock`

> **Qualified Name:** `COnscreenTimer::AddClock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db168` |
| **Signature** | `void AddClock(COnscreenTimer * this, UInt32 NewClockIndex, Char * pTextKey, bool bCountdown)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4db168` .. `0x4db19f` |

## Function Metadata

**Comment:**

onsctime.cpp:261
DWARF DIE: 58eb1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddClock(COnscreenTimer * this, UInt32 NewClockIndex, Char * pTextKey, bool bCountdown)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db168
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void AddClock(COnscreenTimer * this, UInt32 NewClockIndex, Char * pTextKey, bool bCountdown)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: Char * | Char
 * TYPE: bool | bool
 * TYPE: COnscreenTimer * | COnscreenTimer
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* onsctime.cpp:261
   DWARF DIE: 58eb1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddClock(COnscreenTimer * this, UInt32 NewClockIndex, Char *
   pTextKey, bool bCountdown) */

void __thiscall
COnscreenTimer::AddClock(COnscreenTimer *this,UInt32 NewClockIndex,Char *pTextKey,bool bCountdown)

{
  Char *__dest;
  
                    /* Unresolved local var: COnscreenTimerEntry * pTempEntry@[DW_OP_reg0(x0)]
                       Unresolved local var: UInt16 loop@[???] */
  if (this->TimerEntry[0].ClockIndex != 0) {
    return;
  }
  this->TimerEntry[0].ClockIndex = NewClockIndex;
  this->TimerEntry[0].bCountDown = bCountdown;
  __dest = this->TimerEntry[0].ClockTextKey;
  if (pTextKey != (Char *)0x0) {
    strncpy((char *)__dest,(char *)pTextKey,10);
    return;
  }
  *__dest = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 1 | `0x4db168` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4db168` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000000b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4db170` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4db170` | **CBRANCH** | `` | `(ram, 0x4db178, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4db174` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4db17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x4db17c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4db17c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4db180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 10 | `0x4db180` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4db180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001b, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4db184` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4db184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4db188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4db188` | **CBRANCH** | `` | `(ram, 0x4db198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4db194` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8),...` | Direct function call |
| 17 | `0x4db194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x4db194` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x4db194` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x4db198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x4db19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x23700, 8) | ? | — | 31 | 77 | 46 |
| bCountdown | (register, 0x4018, 1) | ? | — | 14 | 14 | 0 |
| pTextKey | (register, 0x4010, 8) | ? | — | 22 | 78 | 56 |
| this | (register, 0x4000, 8) | ? | — | 67 | 71 | 4 |
| NewClockIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCountdown | bool | 1 |
| pTextKey | Char * | 1 |
| this | COnscreenTimer * | 1 |
| NewClockIndex | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db168 | — |
| block_1 | BlockNode | B1 | 0x4db178 | — |
| block_2 | BlockNode | B2 | 0x4db198 | — |
| block_3 | BlockNode | B3 | 0x4db18c | — |
| block_4 | BlockNode | B4 | 0x4db174 | — |
| stmt_0 | StmtNode | load | 0x4db168 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db168 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db168 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000000b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db170 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4db170 | 4 |
| expr_9 | ExprNode | None (ram, 0x4db178, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4db174 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4db17c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db17c | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4db17c | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4db180 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4db180 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4db180 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001b, 8), (const, 0x39, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db184 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4db184 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002b, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4db188 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4db188 | 15 |
| expr_31 | ExprNode | None (ram, 0x4db198, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4db194 | 16 |
| expr_33 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (c... | — | — |
| stmt_34 | StmtNode | return | 0x4db194 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4db194 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4db194 | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4db198 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x4db19c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 1 | 0x4db168 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4db168 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000000b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4db170 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4db170 | if ((unique, 0x31500, 1)) goto (ram, 0x4db178, 1) |  | (ram, 0x4db178, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4db174 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4db17c | *((unique, 0x10000043, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4008, 4) | exact |
| 7 | 0x4db17c | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4db17c | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4db180 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 10 | 0x4db180 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4db180 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001b, 8), (const, 0x39, 8) | inferred |
| 12 | 0x4db184 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4db184 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002b, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4db188 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4db188 | if ((unique, 0x31600, 1)) goto (ram, 0x4db198, 1) |  | (ram, 0x4db198, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4db194 | (ram, 0x32f890, 8)((unique, 0x1000005b, 8), (unique, 0x10000063, 8), (const, 0xa, 8)) |  | (ram, 0x32f890, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8... | inferred |
| 17 | 0x4db194 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x4db194 | (unique, 0x1000005b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000005b, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x4db194 | (unique, 0x10000063, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000063, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x4db198 | *((unique, 0x23700, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | exact |
| 21 | 0x4db19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4db168\n0x4db170"]
    BB1["Block 1\n0x4db178\n0x4db188"]
    BB2["Block 2\n0x4db198\n0x4db19c"]
    BB3["Block 3\n0x4db18c\n0x4db194"]
    BB4["Block 4\n0x4db174\n0x4db174"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db168 | 0x4db170 | 0 | 2 |
| 1 | 0x4db178 | 0x4db188 | 1 | 2 |
| 2 | 0x4db198 | 0x4db19c | 1 | 0 |
| 3 | 0x4db18c | 0x4db194 | 1 | 0 |
| 4 | 0x4db174 | 0x4db174 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4db168\n0x4db173"]
    BB1["Block 1\n0x4db174\n0x4db177"]
    BB2["Block 2\n0x4db178\n0x4db18b"]
    BB3["Block 3\n0x4db18c\n0x4db197"]
    BB4["Block 4\n0x4db198\n0x4db19f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db168 | 0x4db173 | 3 |
| 1 | 0x4db174 | 0x4db177 | 1 |
| 2 | 0x4db178 | 0x4db18b | 5 |
| 3 | 0x4db18c | 0x4db197 | 3 |
| 4 | 0x4db198 | 0x4db19f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCountdown | bool |
| parameter | pTextKey | Char * |
| parameter | this | COnscreenTimer * |
| parameter | NewClockIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddClock["AddClock"]
    AddClock_caller["AddClock"]
    AddClock_caller --> AddClock
    strncpy_callee["strncpy"]
    AddClock -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddClock` | `COnscreenTimer` | `0x323530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4db194` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b48` | — | — | DATA | No | Yes |
| `0x32353c` | COnscreenTimer::AddClock | COnscreenTimer | COMPUTED_CALL | Yes | Yes |
| `0x872158` | — | — | INDIRECTION | No | Yes |
| `0x8b6598` | — | — | DATA | No | Yes |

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

