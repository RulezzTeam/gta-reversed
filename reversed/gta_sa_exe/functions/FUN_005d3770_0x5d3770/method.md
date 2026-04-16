# Function: `FUN_005d3770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3770` |
| **Signature** | `undefined FUN_005d3770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3770\n0x5d378f"]
    BB1["Block 1\n0x5d3791\n0x5d37cf"]
    BB2["Block 2\n0x5d37d1\n0x5d37e9"]
    BB3["Block 3\n0x5d37f0\n0x5d382e"]
    BB4["Block 4\n0x5d3830\n0x5d38b2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3770 | 0x5d378f | 0 | 2 |
| 1 | 0x5d3791 | 0x5d37cf | 2 | 2 |
| 2 | 0x5d37d1 | 0x5d37e9 | 2 | 2 |
| 3 | 0x5d37f0 | 0x5d382e | 2 | 2 |
| 4 | 0x5d3830 | 0x5d38b2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 2 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x460630, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3770["FUN_005d3770"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d3770
    thunk_FUN_015658e0_callee["thunk_FUN_015658e0"]
    FUN_005d3770 -->|"call"| thunk_FUN_015658e0_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3770 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015658e0` | `—` | `0x460630` | `0x5d3772` | No | Yes | FUN_015658e0 |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d377e` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d37a1` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d37b0` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d37bf` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d37d8` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3800` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d380f` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d381e` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3837` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3843` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d384f` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d385b` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3867` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3873` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d387f` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d388b` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d389a` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d38a6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d193e` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
