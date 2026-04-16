# Function: `FUN_006d34d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d34d0` |
| **Signature** | `undefined FUN_006d34d0(void)` |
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
    BB0["Block 0\n0x6d34d0\n0x6d34e3"]
    BB1["Block 1\n0x6d34e5\n0x6d34fa"]
    BB2["Block 2\n0x6d34ff\n0x6d3503"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d34d0 | 0x6d34e3 | 0 | 2 |
| 1 | 0x6d34e5 | 0x6d34fa | 1 | 1 |
| 2 | 0x6d34ff | 0x6d3503 | 2 | 0 |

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
| call_arg | callee: (ram, 0x732260, 8) |
| call_arg | callee: (ram, 0x74a4c0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d34d0["FUN_006d34d0"]
    FUN_00732260_callee["FUN_00732260"]
    FUN_006d34d0 -->|"call"| FUN_00732260_callee
    FUN_0074a4c0_callee["FUN_0074a4c0"]
    FUN_006d34d0 -->|"call"| FUN_0074a4c0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_006d34d0 -->|"call"| FUN_00749dc0_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_006d34d0 -->|"call"| FUN_004c4bb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732260` | `—` | `0x732260` | `0x6d34d7` | No | No |  |
| `FUN_0074a4c0` | `—` | `0x74a4c0` | `0x6d34ea` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x6d34f0` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x6d34fa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3ab9` | FUN_006d3ab0 | — | DATA | No | Yes |
| `0x6d644e` | FUN_006d6410 | — | DATA | No | Yes |
