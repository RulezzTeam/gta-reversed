# Function: `FUN_005c60b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c60b0` |
| **Signature** | `undefined FUN_005c60b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5c60b0\n0x5c60d8"]
    BB1["Block 1\n0x5c60da\n0x5c60dc"]
    BB2["Block 2\n0x5c60e1\n0x5c60ea"]
    BB3["Block 3\n0x5c60f4\n0x5c60f5"]
    BB4["Block 4\n0x5c60ec\n0x5c60ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c60b0 | 0x5c60d8 | 0 | 2 |
| 1 | 0x5c60da | 0x5c60dc | 1 | 1 |
| 2 | 0x5c60e1 | 0x5c60ea | 2 | 2 |
| 3 | 0x5c60f4 | 0x5c60f5 | 1 | 0 |
| 4 | 0x5c60ec | 0x5c60ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c54f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5c5ca0, 8) |
| call_arg | callee: (ram, 0x5c5ec0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c60b0["FUN_005c60b0"]
    FUN_005c54f0_callee["FUN_005c54f0"]
    FUN_005c60b0 -->|"call"| FUN_005c54f0_callee
    FUN_005c5ca0_callee["FUN_005c5ca0"]
    FUN_005c60b0 -->|"call"| FUN_005c5ca0_callee
    FUN_005c5ec0_callee["FUN_005c5ec0"]
    FUN_005c60b0 -->|"call"| FUN_005c5ec0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `—` | `0x5c54f0` | `0x5c60c1` | No | No |  |
| `FUN_005c5ca0` | `—` | `0x5c5ca0` | `0x5c60dc` | No | No |  |
| `FUN_005c5ec0` | `—` | `0x5c5ec0` | `0x5c60ef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c63e8` | FUN_005c63e5 | — | DATA | No | Yes |
