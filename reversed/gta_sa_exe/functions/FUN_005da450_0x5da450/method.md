# Function: `FUN_005da450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da450` |
| **Signature** | `undefined FUN_005da450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5da450\n0x5da475"]
    BB1["Block 1\n0x5da47b\n0x5da499"]
    BB2["Block 2\n0x5da4a8\n0x5da4fd"]
    BB3["Block 3\n0x5da4ff\n0x5da524"]
    BB4["Block 4\n0x5da526\n0x5da544"]
    BB5["Block 5\n0x5da553\n0x5da558"]
    BB6["Block 6\n0x5da546\n0x5da546"]
    BB7["Block 7\n0x5da550\n0x5da552"]
    BB8["Block 8\n0x5da49b\n0x5da4a7"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da450 | 0x5da475 | 0 | 2 |
| 1 | 0x5da47b | 0x5da499 | 1 | 2 |
| 2 | 0x5da4a8 | 0x5da4fd | 1 | 2 |
| 3 | 0x5da4ff | 0x5da524 | 1 | 2 |
| 4 | 0x5da526 | 0x5da544 | 1 | 2 |
| 5 | 0x5da553 | 0x5da558 | 1 | 0 |
| 6 | 0x5da546 | 0x5da546 | 1 | 1 |
| 7 | 0x5da550 | 0x5da552 | 4 | 0 |
| 8 | 0x5da49b | 0x5da4a7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74dbf0, 8) |
| call_arg | callee: (ram, 0x74dc20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74bda0, 8) |
| call_arg | callee: (ram, 0x74dbf0, 8) |
| call_arg | callee: (ram, 0x74dc20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005da450["FUN_005da450"]
    FUN_005d5b00_caller["FUN_005d5b00"]
    FUN_005d5b00_caller --> FUN_005da450
    FUN_0074dbf0_callee["FUN_0074dbf0"]
    FUN_005da450 -->|"call"| FUN_0074dbf0_callee
    FUN_0074dc20_callee["FUN_0074dc20"]
    FUN_005da450 -->|"call"| FUN_0074dc20_callee
    FUN_0074bda0_callee["FUN_0074bda0"]
    FUN_005da450 -->|"call"| FUN_0074bda0_callee
    FUN_0074dbf0_callee["FUN_0074dbf0"]
    FUN_005da450 -->|"call"| FUN_0074dbf0_callee
    FUN_0074dc20_callee["FUN_0074dc20"]
    FUN_005da450 -->|"call"| FUN_0074dc20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d5b00` | `—` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074dbf0` | `—` | `0x74dbf0` | `0x5da466` | No | No |  |
| `FUN_0074dc20` | `—` | `0x74dc20` | `0x5da48f` | No | No |  |
| `FUN_0074bda0` | `—` | `0x74bda0` | `0x5da4ee` | No | No |  |
| `FUN_0074dbf0` | `—` | `0x74dbf0` | `0x5da515` | No | No |  |
| `FUN_0074dc20` | `—` | `0x74dc20` | `0x5da53a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b00` | FUN_005d5b00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d9600` | — | FUN_005da450 | — | DATA | Yes | Yes |
