# Function: `GetOSWPerformanceTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60432c` |
| **Signature** | `uint64 GetOSWPerformanceTime(void)` |
| **Return Type** | `typedef uint64 qword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x60432c` .. `0x60434f` |

## Function Metadata

**Comment:**

Timer.cpp:132
DWARF DIE: aaf511
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60432c
 * Signature: uint64 GetOSWPerformanceTime(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * TYPE: double | double
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Timer.cpp:132
   DWARF DIE: aaf511
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint64 GetOSWPerformanceTime(void)

{
  double dVar1;
  
  dVar1 = OS_TimeAccurate();
  return (long)(dVar1 * 1000000.0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604334` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 1 | `0x604340` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x412e848000000000, 8)` | Floating-point multiplication |
| 2 | `0x604344` | **TRUNC** | `(register, 0x4000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 3 | `0x60434c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | ? | — | 8 | 15 | 7 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60432c | — |
| stmt_0 | StmtNode | call | 0x604334 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604340 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x604344 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x5000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x60434c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604334 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 1 | 0x604340 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x412e848000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x412e848000000000, 8) | inferred |
| 2 | 0x604344 | (register, 0x4000, 8) = trunc((register, 0x5000, 8)) | (register, 0x4000, 8) | (register, 0x5000, 8) | inferred |
| 3 | 0x60434c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x60432c\n0x60434c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60432c | 0x60434c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x60432c\n0x60434f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60432c | 0x60434f | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3208d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetOSWPerformanceTime["GetOSWPerformanceTime"]
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    GetOSWPerformanceTime -->|"call"| OS_TimeAccurate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x604334` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9505a8` | — | — | DATA | No | Yes |
| `0x8799b0` | — | — | INDIRECTION | No | Yes |
| `0x8d47d0` | — | — | DATA | No | Yes |
| `0x604478` | CTimer::Initialise | CTimer | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | GetOSWPerformanceTime | — | WRITE | Yes | Yes |
