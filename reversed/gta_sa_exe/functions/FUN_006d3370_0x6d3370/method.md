# Function: `FUN_006d3370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3370` |
| **Signature** | `undefined FUN_006d3370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3370\n0x6d3381"]
    BB1["Block 1\n0x6d3383\n0x6d33a0"]
    BB2["Block 2\n0x6d33a9\n0x6d33ac"]
    BB3["Block 3\n0x6d33a2\n0x6d33a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3370 | 0x6d3381 | 0 | 2 |
| 1 | 0x6d3383 | 0x6d33a0 | 1 | 2 |
| 2 | 0x6d33a9 | 0x6d33ac | 2 | 0 |
| 3 | 0x6d33a2 | 0x6d33a8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732370, 8) |
| call_arg | callee: (ram, 0x732260, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3370["FUN_006d3370"]
    FUN_00732370_callee["FUN_00732370"]
    FUN_006d3370 -->|"call"| FUN_00732370_callee
    FUN_00732260_callee["FUN_00732260"]
    FUN_006d3370 -->|"call"| FUN_00732260_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732370` | `—` | `0x732370` | `0x6d3376` | No | No |  |
| `FUN_00732260` | `—` | `0x732260` | `0x6d3384` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3663` | FUN_006d3650 | — | DATA | No | Yes |
