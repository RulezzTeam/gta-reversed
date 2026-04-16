# Function: `FUN_0074eec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74eec0` |
| **Signature** | `undefined FUN_0074eec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x74eec0\n0x74eecd"]
    BB1["Block 1\n0x74eed3\n0x74eed8"]
    BB2["Block 2\n0x74eeda\n0x74eee8"]
    BB3["Block 3\n0x74eeea\n0x74eef0"]
    BB4["Block 4\n0x74eef4\n0x74ef07"]
    BB5["Block 5\n0x74eecf\n0x74eed2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74eec0 | 0x74eecd | 0 | 2 |
| 1 | 0x74eed3 | 0x74eed8 | 1 | 2 |
| 2 | 0x74eeda | 0x74eee8 | 1 | 2 |
| 3 | 0x74eeea | 0x74eef0 | 1 | 1 |
| 4 | 0x74eef4 | 0x74ef07 | 3 | 0 |
| 5 | 0x74eecf | 0x74eed2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x805710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074eec0["FUN_0074eec0"]
    FUN_00805710_callee["FUN_00805710"]
    FUN_0074eec0 -->|"call"| FUN_00805710_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805710` | `—` | `0x805710` | `0x74eef8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74f93c` | FUN_0074f760 | — | DATA | No | Yes |
