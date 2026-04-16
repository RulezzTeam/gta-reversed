# Function: `FUN_00590990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590990` |
| **Signature** | `undefined FUN_00590990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x590990\n0x5909aa"]
    BB1["Block 1\n0x5909b0\n0x5909c7"]
    BB2["Block 2\n0x5909c9\n0x5909ea"]
    BB3["Block 3\n0x5909ec\n0x5909f4"]
    BB4["Block 4\n0x5909f6\n0x5909f9"]
    BB5["Block 5\n0x5909fb\n0x5909fb"]
    BB6["Block 6\n0x590a00\n0x590a17"]
    BB7["Block 7\n0x590a1a\n0x590a1b"]
    BB8["Block 8\n0x590a1d\n0x590a1d"]
    BB9["Block 9\n0x590a22\n0x590a55"]
    BB10["Block 10\n0x590a57\n0x590a78"]
    BB11["Block 11\n0x590a7a\n0x590a82"]
    BB12["Block 12\n0x590a84\n0x590a87"]
    BB13["Block 13\n0x590a89\n0x590a89"]
    BB14["Block 14\n0x590a8e\n0x590aa5"]
    BB15["Block 15\n0x590aa8\n0x590aa9"]
    BB16["Block 16\n0x590aaf\n0x590ab8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590990 | 0x5909aa | 0 | 1 |
| 1 | 0x5909b0 | 0x5909c7 | 2 | 2 |
| 2 | 0x5909c9 | 0x5909ea | 1 | 2 |
| 3 | 0x5909ec | 0x5909f4 | 1 | 2 |
| 4 | 0x5909f6 | 0x5909f9 | 1 | 2 |
| 5 | 0x5909fb | 0x5909fb | 2 | 1 |
| 6 | 0x590a00 | 0x590a17 | 3 | 1 |
| 7 | 0x590a1a | 0x590a1b | 2 | 2 |
| 8 | 0x590a1d | 0x590a1d | 1 | 1 |
| 9 | 0x590a22 | 0x590a55 | 2 | 2 |
| 10 | 0x590a57 | 0x590a78 | 1 | 2 |
| 11 | 0x590a7a | 0x590a82 | 1 | 2 |
| 12 | 0x590a84 | 0x590a87 | 1 | 2 |
| 13 | 0x590a89 | 0x590a89 | 2 | 1 |
| 14 | 0x590a8e | 0x590aa5 | 3 | 1 |
| 15 | 0x590aa8 | 0x590aa9 | 2 | 2 |
| 16 | 0x590aaf | 0x590ab8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x58ff60, 8) |
| call_arg | callee: (ram, 0x590370, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x58ff60, 8) |
| call_arg | callee: (ram, 0x590370, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00590990["FUN_00590990"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00590990
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00590990 -->|"call"| FUN_007ee190_callee
    FUN_00734750_callee["FUN_00734750"]
    FUN_00590990 -->|"call"| FUN_00734750_callee
    None_callee[""]
    FUN_00590990 --->|"indirect"| None_callee
    FUN_0058ff60_callee["FUN_0058ff60"]
    FUN_00590990 -->|"call"| FUN_0058ff60_callee
    FUN_00590370_callee["FUN_00590370"]
    FUN_00590990 -->|"call"| FUN_00590370_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00590990 -->|"call"| FUN_007ee180_callee
    thunk_FUN_00745240_callee["thunk_FUN_00745240"]
    FUN_00590990 -->|"call"| thunk_FUN_00745240_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00590990 -->|"call"| FUN_00821b40_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00590990 -->|"call"| FUN_007ee190_callee
    FUN_00734750_callee["FUN_00734750"]
    FUN_00590990 -->|"call"| FUN_00734750_callee
    None_callee[""]
    FUN_00590990 --->|"indirect"| None_callee
    FUN_0058ff60_callee["FUN_0058ff60"]
    FUN_00590990 -->|"call"| FUN_0058ff60_callee
    FUN_00590370_callee["FUN_00590370"]
    FUN_00590990 -->|"call"| FUN_00590370_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00590990 -->|"call"| FUN_007ee180_callee
    thunk_FUN_00745240_callee["thunk_FUN_00745240"]
    FUN_00590990 -->|"call"| thunk_FUN_00745240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x5909bd` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x5909c9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5909d8` | Yes | No |  |
| `FUN_0058ff60` | `—` | `0x58ff60` | `0x5909de` | No | No |  |
| `FUN_00590370` | `—` | `0x590370` | `0x5909fb` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x590a07` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x590a12` | No | Yes | FUN_00745240 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x590a3a` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x590a4b` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x590a57` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x590a66` | Yes | No |  |
| `FUN_0058ff60` | `—` | `0x58ff60` | `0x590a6c` | No | No |  |
| `FUN_00590370` | `—` | `0x590370` | `0x590a89` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x590a94` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x590aa0` | No | Yes | FUN_00745240 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748c9a` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
