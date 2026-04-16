# Function: `FUN_005e02e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e02e0` |
| **Signature** | `undefined FUN_005e02e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e02e0\n0x5e02f9"]
    BB1["Block 1\n0x5e02fb\n0x5e0310"]
    BB2["Block 2\n0x5e0312\n0x5e0320"]
    BB3["Block 3\n0x5e0325\n0x5e0329"]
    BB4["Block 4\n0x5e0331\n0x5e0346"]
    BB5["Block 5\n0x5e034e\n0x5e0352"]
    BB6["Block 6\n0x5e0348\n0x5e034d"]
    BB7["Block 7\n0x5e032b\n0x5e0330"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e02e0 | 0x5e02f9 | 0 | 2 |
| 1 | 0x5e02fb | 0x5e0310 | 1 | 2 |
| 2 | 0x5e0312 | 0x5e0320 | 1 | 1 |
| 3 | 0x5e0325 | 0x5e0329 | 3 | 2 |
| 4 | 0x5e0331 | 0x5e0346 | 1 | 2 |
| 5 | 0x5e034e | 0x5e0352 | 1 | 0 |
| 6 | 0x5e0348 | 0x5e034d | 1 | 0 |
| 7 | 0x5e032b | 0x5e0330 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x681740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e02e0["FUN_005e02e0"]
    FUN_005915d0_caller["FUN_005915d0"]
    FUN_005915d0_caller --> FUN_005e02e0
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_005e02e0
    FUN_0043e990_caller["FUN_0043e990"]
    FUN_0043e990_caller --> FUN_005e02e0
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_005e02e0
    FUN_0061af60_caller["FUN_0061af60"]
    FUN_0061af60_caller --> FUN_005e02e0
    FUN_005e4390_caller["FUN_005e4390"]
    FUN_005e4390_caller --> FUN_005e02e0
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e02e0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e02e0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e02e0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e02e0 -->|"call"| FUN_00681740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005915d0` | `—` | `0x5915d0` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0043e990` | `—` | `0x43e990` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_0061af60` | `—` | `0x61af60` |
| `FUN_005e4390` | `—` | `0x5e4390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5e02f2` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e0309` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e0320` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e033f` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5915f4` | FUN_005915d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e43c6` | FUN_005e4390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4404e2` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e995` | FUN_0043e990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61afab` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644af9` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6613fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662634` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6627d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663013` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66316f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
