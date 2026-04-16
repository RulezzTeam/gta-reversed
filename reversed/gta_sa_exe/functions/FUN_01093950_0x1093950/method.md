# Function: `FUN_01093950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093950` |
| **Signature** | `undefined FUN_01093950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x1093950\n0x1093971"]
    BB1["Block 1\n0x10939cc\n0x10939e1"]
    BB2["Block 2\n0x10939c5\n0x10939ca"]
    BB3["Block 3\n0x10939be\n0x10939c3"]
    BB4["Block 4\n0x10939b7\n0x10939bc"]
    BB5["Block 5\n0x10939b0\n0x10939b5"]
    BB6["Block 6\n0x10939a9\n0x10939ae"]
    BB7["Block 7\n0x10939a2\n0x10939a7"]
    BB8["Block 8\n0x109399b\n0x10939a0"]
    BB9["Block 9\n0x1093994\n0x1093999"]
    BB10["Block 10\n0x109398d\n0x1093992"]
    BB11["Block 11\n0x1093986\n0x109398b"]
    BB12["Block 12\n0x109397f\n0x1093984"]
    BB13["Block 13\n0x1093978\n0x109397d"]
    BB14["Block 14\n0x10939e4\n0x10939e7"]
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093950 | 0x1093971 | 0 | 13 |
| 1 | 0x10939cc | 0x10939e1 | 1 | 1 |
| 2 | 0x10939c5 | 0x10939ca | 1 | 1 |
| 3 | 0x10939be | 0x10939c3 | 1 | 1 |
| 4 | 0x10939b7 | 0x10939bc | 1 | 1 |
| 5 | 0x10939b0 | 0x10939b5 | 1 | 1 |
| 6 | 0x10939a9 | 0x10939ae | 1 | 1 |
| 7 | 0x10939a2 | 0x10939a7 | 1 | 1 |
| 8 | 0x109399b | 0x10939a0 | 1 | 1 |
| 9 | 0x1093994 | 0x1093999 | 1 | 1 |
| 10 | 0x109398d | 0x1093992 | 1 | 1 |
| 11 | 0x1093986 | 0x109398b | 1 | 1 |
| 12 | 0x109397f | 0x1093984 | 1 | 1 |
| 13 | 0x1093978 | 0x109397d | 1 | 1 |
| 14 | 0x10939e4 | 0x10939e7 | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pcVar1` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115affb, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093950["FUN_01093950"]
    _sprintf_callee["_sprintf"]
    FUN_01093950 -->|"call"| _sprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sprintf` | `—` | `0x115affb` | `0x10939d9` | No | No |  |
