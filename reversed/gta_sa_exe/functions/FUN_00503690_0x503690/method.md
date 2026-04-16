# Function: `FUN_00503690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x503690` |
| **Signature** | `undefined FUN_00503690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x503690\n0x5036a5"]
    BB1["Block 1\n0x5036ab\n0x5036be"]
    BB2["Block 2\n0x5036c0\n0x5036cc"]
    BB3["Block 3\n0x5036d2\n0x5036e8"]
    BB4["Block 4\n0x503830\n0x503835"]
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
| 0 | 0x503690 | 0x5036a5 | 0 | 2 |
| 1 | 0x5036ab | 0x5036be | 1 | 2 |
| 2 | 0x5036c0 | 0x5036cc | 1 | 2 |
| 3 | 0x5036d2 | 0x5036e8 | 1 | 0 |
| 4 | 0x503830 | 0x503835 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00503690["FUN_00503690"]
    FUN_004dfaa0_caller["FUN_004dfaa0"]
    FUN_004dfaa0_caller --> FUN_00503690
    FUN_004e69f0_caller["FUN_004e69f0"]
    FUN_004e69f0_caller --> FUN_00503690
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00503690 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_00503690 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00503690 -->|"call"| FUN_004d88a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dfaa0` | `—` | `0x4dfaa0` |
| `FUN_004e69f0` | `—` | `0x4e69f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5036b7` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x5036c5` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5036de` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6a5b` | FUN_004e69f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfad6` | FUN_004dfaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
