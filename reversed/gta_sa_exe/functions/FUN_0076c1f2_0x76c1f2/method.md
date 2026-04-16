# Function: `FUN_0076c1f2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c1f2` |
| **Signature** | `undefined FUN_0076c1f2(void)` |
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
    BB0["Block 0\n0x76c1f2\n0x76c1ff"]
    BB1["Block 1\n0x76c20d\n0x76c210"]
    BB2["Block 2\n0x76c23a\n0x76c23f"]
    BB3["Block 3\n0x76c241\n0x76c244"]
    BB4["Block 4\n0x76c246\n0x76c246"]
    BB5["Block 5\n0x76c248\n0x76c253"]
    BB6["Block 6\n0x76c212\n0x76c217"]
    BB7["Block 7\n0x76c201\n0x76c20b"]
    BB8["Block 8\n0x76c21c\n0x76c239"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c1f2 | 0x76c1ff | 0 | 2 |
| 1 | 0x76c20d | 0x76c210 | 1 | 2 |
| 2 | 0x76c23a | 0x76c23f | 1 | 2 |
| 3 | 0x76c241 | 0x76c244 | 1 | 2 |
| 4 | 0x76c246 | 0x76c246 | 1 | 1 |
| 5 | 0x76c248 | 0x76c253 | 3 | 0 |
| 6 | 0x76c212 | 0x76c217 | 1 | 1 |
| 7 | 0x76c201 | 0x76c20b | 1 | 1 |
| 8 | 0x76c21c | 0x76c239 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pcVar3` | local | 3 |
| `piVar1` | local | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c1f2["FUN_0076c1f2"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076c1f2
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076c1f2 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76c224` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d6b6` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
