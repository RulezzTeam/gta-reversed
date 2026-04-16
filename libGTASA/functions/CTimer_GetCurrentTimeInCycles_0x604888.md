# Function: `GetCurrentTimeInCycles`

> **Qualified Name:** `CTimer::GetCurrentTimeInCycles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604888` |
| **Signature** | `uint32 GetCurrentTimeInCycles(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x604888` .. `0x6048b7` |

## Function Metadata

**Comment:**

Timer.cpp:437
DWARF DIE: aaf9c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604888
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: uint32 GetCurrentTimeInCycles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * TYPE: double | double
 */

/* Timer.cpp:437
   DWARF DIE: aaf9c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint32 CTimer::GetCurrentTimeInCycles(void)

{
  double dVar1;
  
                    /* Begin: inline uint64 GetOSWPerformanceTime(void) */
  dVar1 = OS_TimeAccurate();
  return (int)(long)(dVar1 * 1000000.0) - (int)oldTimerValue;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604890` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 1 | `0x604890` | **INDIRECT** | `(ram, 0xcdc5b0, 4)` | `(ram, 0xcdc5b0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6048a4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x412e848000000000, 8)` | Floating-point multiplication |
| 3 | `0x6048a8` | **TRUNC** | `(register, 0x4048, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 4 | `0x6048ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (ram, 0xcdc5b0, 4)` | Integer subtraction |
| 5 | `0x6048ac` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x6048b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x6048b4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 8 | `0x6048b4` | **COPY** | `(ram, 0xcdc5b0, 4)` | `(ram, 0xcdc5b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | ? | — | 8 | 19 | 11 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604888 | — |
| stmt_0 | StmtNode | call | 0x604890 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604890 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc5b0, 4) (ram, 0xcdc5b0, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6048a4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6048a8 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x5000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6048ac | 4 |
| expr_9 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (ram, 0xcdc5b0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6048ac | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x6048b4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6048b4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6048b4 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc5b0, 4) (ram, 0xcdc5b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604890 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 1 | 0x604890 | (ram, 0xcdc5b0, 4) = indirect((ram, 0xcdc5b0, 4), (const, 0x8, 4)) | (ram, 0xcdc5b0, 4) | (ram, 0xcdc5b0, 4), (const, 0x8, 4) | inferred |
| 2 | 0x6048a4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x412e848000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x412e848000000000, 8) | inferred |
| 3 | 0x6048a8 | (register, 0x4048, 8) = trunc((register, 0x5000, 8)) | (register, 0x4048, 8) | (register, 0x5000, 8) | inferred |
| 4 | 0x6048ac | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (ram, 0xcdc5b0, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (ram, 0xcdc5b0, 4) | exact |
| 5 | 0x6048ac | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 6 | 0x6048b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x6048b4 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |
| 8 | 0x6048b4 | (ram, 0xcdc5b0, 4) = copy((ram, 0xcdc5b0, 4)) | (ram, 0xcdc5b0, 4) | (ram, 0xcdc5b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604888\n0x6048b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604888 | 0x6048b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604888\n0x6048b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604888 | 0x6048b7 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3208d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentTimeInCycles["GetCurrentTimeInCycles"]
    GetCurrentTimeInCycles_caller["GetCurrentTimeInCycles"]
    GetCurrentTimeInCycles_caller --> GetCurrentTimeInCycles
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    GetCurrentTimeInCycles -->|"call"| OS_TimeAccurate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x604890` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948450` | — | — | DATA | No | Yes |
| `0x32e74c` | CTimer::GetCurrentTimeInCycles | CTimer | COMPUTED_CALL | Yes | Yes |
| `0x879a08` | — | — | INDIRECTION | No | Yes |
| `0x8d4908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTimer::GetCurrentTimeInCycles | CTimer | WRITE | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```

