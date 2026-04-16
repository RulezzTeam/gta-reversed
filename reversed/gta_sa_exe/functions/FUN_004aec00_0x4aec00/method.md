# Function: `FUN_004aec00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aec00` |
| **Signature** | `undefined FUN_004aec00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4aec00\n0x4aec11"]
    BB1["Block 1\n0x4aec13\n0x4aec1b"]
    BB2["Block 2\n0x4aec1d\n0x4aec26"]
    BB3["Block 3\n0x4aec28\n0x4aec2b"]
    BB4["Block 4\n0x4aec3a\n0x4aec3e"]
    BB5["Block 5\n0x4aec2d\n0x4aec37"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aec00 | 0x4aec11 | 0 | 2 |
| 1 | 0x4aec13 | 0x4aec1b | 1 | 2 |
| 2 | 0x4aec1d | 0x4aec26 | 1 | 2 |
| 3 | 0x4aec28 | 0x4aec2b | 1 | 2 |
| 4 | 0x4aec3a | 0x4aec3e | 4 | 0 |
| 5 | 0x4aec2d | 0x4aec37 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004aec00["FUN_004aec00"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004aec00 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4aec0a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85affc` | — | — | DATA | No | Yes |
