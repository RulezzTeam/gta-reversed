# Function: `FUN_006d3300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3300` |
| **Signature** | `undefined FUN_006d3300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3300\n0x6d3312"]
    BB1["Block 1\n0x6d3314\n0x6d332f"]
    BB2["Block 2\n0x6d3331\n0x6d3334"]
    BB3["Block 3\n0x6d3336\n0x6d335e"]
    BB4["Block 4\n0x6d3360\n0x6d3362"]
    BB5["Block 5\n0x6d3367\n0x6d336b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3300 | 0x6d3312 | 0 | 2 |
| 1 | 0x6d3314 | 0x6d332f | 1 | 2 |
| 2 | 0x6d3331 | 0x6d3334 | 1 | 2 |
| 3 | 0x6d3336 | 0x6d335e | 1 | 2 |
| 4 | 0x6d3360 | 0x6d3362 | 1 | 1 |
| 5 | 0x6d3367 | 0x6d336b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732370, 8) |
| call_arg | callee: (ram, 0x732260, 8) |
| call_arg | callee: (ram, 0x732260, 8) |
| call_arg | callee: (ram, 0x74a4c0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3300["FUN_006d3300"]
    FUN_00732370_callee["FUN_00732370"]
    FUN_006d3300 -->|"call"| FUN_00732370_callee
    FUN_00732260_callee["FUN_00732260"]
    FUN_006d3300 -->|"call"| FUN_00732260_callee
    FUN_00732260_callee["FUN_00732260"]
    FUN_006d3300 -->|"call"| FUN_00732260_callee
    FUN_0074a4c0_callee["FUN_0074a4c0"]
    FUN_006d3300 -->|"call"| FUN_0074a4c0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_006d3300 -->|"call"| FUN_00749dc0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_006d3300 -->|"call"| FUN_007f05a0_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_006d3300 -->|"call"| FUN_004c4bb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732370` | `—` | `0x732370` | `0x6d3307` | No | No |  |
| `FUN_00732260` | `—` | `0x732260` | `0x6d3315` | No | No |  |
| `FUN_00732260` | `—` | `0x732260` | `0x6d3338` | No | No |  |
| `FUN_0074a4c0` | `—` | `0x74a4c0` | `0x6d3347` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x6d334d` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x6d3353` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x6d3362` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3638` | FUN_006d3630 | — | DATA | No | Yes |
| `0x6df9ee` | FUN_006df930 | — | DATA | No | Yes |
| `0x6df9b4` | FUN_006df930 | — | DATA | No | Yes |
| `0x6dfa65` | FUN_006dfa20 | — | DATA | No | Yes |
