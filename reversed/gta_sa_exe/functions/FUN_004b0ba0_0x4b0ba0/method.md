# Function: `FUN_004b0ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0ba0` |
| **Signature** | `undefined FUN_004b0ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0ba0\n0x4b0bad"]
    BB1["Block 1\n0x4b0baf\n0x4b0bb9"]
    BB2["Block 2\n0x4b0bbb\n0x4b0bbf"]
    BB3["Block 3\n0x4b0bc2\n0x4b0bc7"]
    BB4["Block 4\n0x4b0bc9\n0x4b0bd3"]
    BB5["Block 5\n0x4b0bbb\n0x4b0bbf"]
    BB6["Block 6\n0x4b0bd5\n0x4b0bf0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0ba0 | 0x4b0bad | 0 | 2 |
| 1 | 0x4b0baf | 0x4b0bb9 | 1 | 2 |
| 2 | 0x4b0bbb | 0x4b0bbf | 1 | 0 |
| 3 | 0x4b0bc2 | 0x4b0bc7 | 1 | 2 |
| 4 | 0x4b0bc9 | 0x4b0bd3 | 1 | 2 |
| 5 | 0x4b0bbb | 0x4b0bbf | 1 | 0 |
| 6 | 0x4b0bd5 | 0x4b0bf0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0ba0["FUN_004b0ba0"]
    None_callee[""]
    FUN_004b0ba0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0ba0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0ba0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0ba0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0bb3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0bcd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0bd9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0be2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b3a4` | — | — | DATA | No | Yes |
