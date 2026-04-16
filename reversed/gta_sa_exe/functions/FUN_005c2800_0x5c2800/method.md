# Function: `FUN_005c2800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2800` |
| **Signature** | `uint FUN_005c2800(int * param_1, undefined4 param_2, uint param_3)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int * | stack[4] |
| 1 | param_2 | undefined4 | stack[8] |
| 2 | param_3 | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2800\n0x5c2809"]
    BB1["Block 1\n0x5c280b\n0x5c2821"]
    BB2["Block 2\n0x5c2824\n0x5c282d"]
    BB3["Block 3\n0x5c2847\n0x5c284c"]
    BB4["Block 4\n0x5c284e\n0x5c2860"]
    BB5["Block 5\n0x5c2863\n0x5c286e"]
    BB6["Block 6\n0x5c2870\n0x5c2874"]
    BB7["Block 7\n0x5c2877\n0x5c2887"]
    BB8["Block 8\n0x5c2889\n0x5c2897"]
    BB9["Block 9\n0x5c289a\n0x5c28ae"]
    BB10["Block 10\n0x5c28b5\n0x5c28bf"]
    BB11["Block 11\n0x5c28b0\n0x5c28b4"]
    BB12["Block 12\n0x5c282f\n0x5c2846"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c2800 | 0x5c2809 | 0 | 2 |
| 1 | 0x5c280b | 0x5c2821 | 1 | 1 |
| 2 | 0x5c2824 | 0x5c282d | 2 | 2 |
| 3 | 0x5c2847 | 0x5c284c | 1 | 2 |
| 4 | 0x5c284e | 0x5c2860 | 1 | 1 |
| 5 | 0x5c2863 | 0x5c286e | 2 | 2 |
| 6 | 0x5c2870 | 0x5c2874 | 1 | 1 |
| 7 | 0x5c2877 | 0x5c2887 | 2 | 2 |
| 8 | 0x5c2889 | 0x5c2897 | 1 | 1 |
| 9 | 0x5c289a | 0x5c28ae | 2 | 2 |
| 10 | 0x5c28b5 | 0x5c28bf | 1 | 0 |
| 11 | 0x5c28b0 | 0x5c28b4 | 1 | 0 |
| 12 | 0x5c282f | 0x5c2846 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c2800["FUN_005c2800"]
    None_callee[""]
    FUN_005c2800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c2800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c2800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c2800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c2800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c2800 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c281f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c283d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c285e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c2871` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c2895` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c28a6` | Yes | No |  |
