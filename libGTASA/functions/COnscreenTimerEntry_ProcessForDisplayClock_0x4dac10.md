# Function: `ProcessForDisplayClock`

> **Qualified Name:** `COnscreenTimerEntry::ProcessForDisplayClock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dac10` |
| **Signature** | `void ProcessForDisplayClock(COnscreenTimerEntry * this)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimerEntry` |
| **Class** | `COnscreenTimerEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4dac10` .. `0x4dac9f` |

## Function Metadata

**Comment:**

onsctime.cpp:41
DWARF DIE: 58e2dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessForDisplayClock(COnscreenTimerEntry * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dac10
 * Qualified namespace: COnscreenTimerEntry
 * Class / struct (namespace): COnscreenTimerEntry
 * Signature: void ProcessForDisplayClock(COnscreenTimerEntry * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: COnscreenTimerEntry * | COnscreenTimerEntry
 */

/* onsctime.cpp:41
   DWARF DIE: 58e2dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessForDisplayClock(COnscreenTimerEntry * this) */

void __thiscall COnscreenTimerEntry::ProcessForDisplayClock(COnscreenTimerEntry *this)

{
                    /* Unresolved local var: Int32 Minutes@[???]
                       Unresolved local var: Int32 TotalSeconds@[???]
                       Unresolved local var: Int32 Seconds@[???] */
  sprintf(this->ClockString,"%02d:%02d",
          (*(int *)(CTheScripts::ScriptSpace + this->ClockIndex) / 60000) % 100,
          (*(int *)(CTheScripts::ScriptSpace + this->ClockIndex) / 1000) % 0x3c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dac14` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 1 | `0x4dac14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4dac14` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4dac14` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4dac28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4dac28` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 6 | `0x4dac28` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4dac28` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x4dac44` | **INT_SDIV** | `(unique, 0x10000031, 4)` | `(unique, 0x4d100, 4), (const, 0xea60, 4)` | Signed integer division |
| 9 | `0x4dac5c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x10000031, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| 10 | `0x4dac7c` | **INT_SDIV** | `(unique, 0x10000041, 4)` | `(unique, 0x4d100, 4), (const, 0x3e8, 4)` | Signed integer division |
| 11 | `0x4dac98` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x10000041, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 12 | `0x4dac9c` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x10000071, 8), (...` | Direct function call |
| 13 | `0x4dac9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4dac9c` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x83e1da, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SDIV | Signed integer division |
| INT_SREM | Signed integer remainder / modulo |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 196 | 197 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimerEntry * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dac10 | — |
| stmt_0 | StmtNode | load | 0x4dac14 | 0 |
| expr_1 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dac14 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x49300, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dac14 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dac14 | 3 |
| expr_7 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dac28 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | load | 0x4dac28 | 5 |
| expr_11 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dac28 | 6 |
| expr_13 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dac28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000091, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dac44 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 4) (unique, 0x4d100, 4), (const, 0xea60, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dac5c | 9 |
| expr_19 | ExprNode | (unique, 0x55700, 4) (unique, 0x10000031, 4), (const, 0x64, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dac7c | 10 |
| expr_21 | ExprNode | (unique, 0x10000041, 4) (unique, 0x4d100, 4), (const, 0x3e8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dac98 | 11 |
| expr_23 | ExprNode | (unique, 0x55700, 4) (unique, 0x10000041, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4dac9c | 12 |
| expr_25 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x10000071, 8), (uni... | — | — |
| stmt_26 | StmtNode | return | 0x4dac9c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dac9c | 14 |
| expr_29 | ExprNode | (unique, 0x10000071, 8) (const, 0x83e1da, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dac14 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 1 | 0x4dac14 | (register, 0x4040, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4040, 8) | (unique, 0x49300, 4) | inferred |
| 2 | 0x4dac14 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 3 | 0x4dac14 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4dac28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4dac28 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 6 | 0x4dac28 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 7 | 0x4dac28 | (unique, 0x10000091, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000091, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x4dac44 | (unique, 0x10000031, 4) = int_sdiv((unique, 0x4d100, 4), (const, 0xea60, 4)) | (unique, 0x10000031, 4) | (unique, 0x4d100, 4), (const, 0xea60, 4) | inferred |
| 9 | 0x4dac5c | (unique, 0x55700, 4) = int_srem((unique, 0x10000031, 4), (const, 0x64, 4)) | (unique, 0x55700, 4) | (unique, 0x10000031, 4), (const, 0x64, 4) | inferred |
| 10 | 0x4dac7c | (unique, 0x10000041, 4) = int_sdiv((unique, 0x4d100, 4), (const, 0x3e8, 4)) | (unique, 0x10000041, 4) | (unique, 0x4d100, 4), (const, 0x3e8, 4) | inferred |
| 11 | 0x4dac98 | (unique, 0x55700, 4) = int_srem((unique, 0x10000041, 4), (const, 0x3c, 4)) | (unique, 0x55700, 4) | (unique, 0x10000041, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x4dac9c | (ram, 0x32ef30, 8)((register, 0x4000, 8), (unique, 0x10000071, 8), (unique, 0x55700, 4), (unique, 0x55700, 4)) |  | (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x10000071, 8),... | inferred |
| 13 | 0x4dac9c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x4dac9c | (unique, 0x10000071, 8) = copy((const, 0x83e1da, 8)) | (unique, 0x10000071, 8) | (const, 0x83e1da, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dac10\n0x4dac9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dac10 | 0x4dac9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x4dac10\n0x4dac9b"]
    BB1["Block 1\n0x4dac9c\n0x4dac9f"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dac10 | 0x4dac9b | 35 |
| 1 | 0x4dac9c | 0x4dac9f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COnscreenTimerEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessForDisplayClock["ProcessForDisplayClock"]
    sprintf_callee["sprintf"]
    ProcessForDisplayClock -->|"call"| sprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4dac9c` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872120` | — | — | INDIRECTION | No | Yes |
| `0x8b64e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | COnscreenTimerEntry::ProcessForDisplayClock | COnscreenTimerEntry | DATA | Yes | Yes |

## Class Context: `COnscreenTimerEntry`

```mermaid
classDiagram
    class COnscreenTimerEntry {
        UInt32 ClockIndex
        Char[10] ClockTextKey
        char[42] ClockString
        bool Clock
        bool bCountDown
        ProcessForDisplayClock()
        Process()
    }
    note "No inheritance relations found"
```

