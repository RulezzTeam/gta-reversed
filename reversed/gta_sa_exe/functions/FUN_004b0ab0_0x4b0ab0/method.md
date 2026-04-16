# Function: `FUN_004b0ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0ab0` |
| **Signature** | `undefined FUN_004b0ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0ab0\n0x4b0ab9"]
    BB1["Block 1\n0x4b0add\n0x4b0ae3"]
    BB2["Block 2\n0x4b0abb\n0x4b0ac0"]
    BB3["Block 3\n0x4b0ac2\n0x4b0acc"]
    BB4["Block 4\n0x4b0ad4\n0x4b0ada"]
    BB5["Block 5\n0x4b0ace\n0x4b0ad1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0ab0 | 0x4b0ab9 | 0 | 2 |
| 1 | 0x4b0add | 0x4b0ae3 | 1 | 0 |
| 2 | 0x4b0abb | 0x4b0ac0 | 1 | 2 |
| 3 | 0x4b0ac2 | 0x4b0acc | 1 | 2 |
| 4 | 0x4b0ad4 | 0x4b0ada | 2 | 0 |
| 5 | 0x4b0ace | 0x4b0ad1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0ab0["FUN_004b0ab0"]
    None_callee[""]
    FUN_004b0ab0 --->|"indirect"| None_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b0ab0 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0ac6` | Yes | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b0add` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b3b0` | — | — | DATA | No | Yes |
