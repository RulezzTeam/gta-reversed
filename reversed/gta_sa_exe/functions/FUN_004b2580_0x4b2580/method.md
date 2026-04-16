# Function: `FUN_004b2580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2580` |
| **Signature** | `undefined FUN_004b2580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2580\n0x4b258e"]
    BB1["Block 1\n0x4b2590\n0x4b2599"]
    BB2["Block 2\n0x4b25a1\n0x4b25a9"]
    BB3["Block 3\n0x4b25ab\n0x4b25b8"]
    BB4["Block 4\n0x4b25ba\n0x4b25c3"]
    BB5["Block 5\n0x4b25ce\n0x4b25d1"]
    BB6["Block 6\n0x4b25c5\n0x4b25cb"]
    BB7["Block 7\n0x4b259b\n0x4b259e"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2580 | 0x4b258e | 0 | 2 |
| 1 | 0x4b2590 | 0x4b2599 | 1 | 2 |
| 2 | 0x4b25a1 | 0x4b25a9 | 1 | 2 |
| 3 | 0x4b25ab | 0x4b25b8 | 1 | 2 |
| 4 | 0x4b25ba | 0x4b25c3 | 1 | 2 |
| 5 | 0x4b25ce | 0x4b25d1 | 2 | 0 |
| 6 | 0x4b25c5 | 0x4b25cb | 2 | 0 |
| 7 | 0x4b259b | 0x4b259e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2580["FUN_004b2580"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b2580 -->|"call"| FUN_005e0170_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b2580 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b2587` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b2592` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cd14` | — | — | DATA | No | Yes |
