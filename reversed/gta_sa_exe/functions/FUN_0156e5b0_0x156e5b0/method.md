# Function: `FUN_0156e5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156e5b0` |
| **Signature** | `undefined FUN_0156e5b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x156e5b0\n0x156e5b7"]
    BB1["Block 1\n0x156e5bc\n0x156e5c3"]
    BB2["Block 2\n0x156e5c5\n0x156e5d6"]
    BB3["Block 3\n0x156e5d8\n0x156e5e2"]
    BB4["Block 4\n0x156e5b9\n0x156e5bb"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156e5b0 | 0x156e5b7 | 0 | 2 |
| 1 | 0x156e5bc | 0x156e5c3 | 1 | 2 |
| 2 | 0x156e5c5 | 0x156e5d6 | 1 | 2 |
| 3 | 0x156e5d8 | 0x156e5e2 | 1 | 0 |
| 4 | 0x156e5b9 | 0x156e5bb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0156e5b0["FUN_0156e5b0"]
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_0156e5b0 -->|"call"| FUN_00441c10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00441c10` | `—` | `0x441c10` | `0x156e5b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49d2d0` | thunk_FUN_0156e5b0 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x441c10` | FUN_00441c10 | FUN_0156e5b0 | — | UNCONDITIONAL_CALL | No | Yes |
