# Function: `FUN_011355a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11355a0` |
| **Signature** | `undefined FUN_011355a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x11355a0\n0x11355b5"]
    BB1["Block 1\n0x11355b7\n0x11355c0"]
    BB2["Block 2\n0x11355c3\n0x11355c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11355a0 | 0x11355b5 | 0 | 2 |
| 1 | 0x11355b7 | 0x11355c0 | 1 | 1 |
| 2 | 0x11355c3 | 0x11355c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011355a0["FUN_011355a0"]
    FUN_01135610_callee["FUN_01135610"]
    FUN_011355a0 -->|"call"| FUN_01135610_callee
    _free_callee["_free"]
    FUN_011355a0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01135610` | `—` | `0x1135610` | `0x11355aa` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x11355bb` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15433ac` | — | — | DATA | No | Yes |
