# Function: `FUN_004c9910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9910` |
| **Signature** | `undefined FUN_004c9910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9910\n0x4c993b"]
    BB1["Block 1\n0x4c993d\n0x4c994a"]
    BB2["Block 2\n0x4c994c\n0x4c9963"]
    BB3["Block 3\n0x4c996a\n0x4c996b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9910 | 0x4c993b | 0 | 2 |
| 1 | 0x4c993d | 0x4c994a | 1 | 2 |
| 2 | 0x4c994c | 0x4c9963 | 1 | 1 |
| 3 | 0x4c996a | 0x4c996b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4f70, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x4c5400, 8) |
| call_arg | callee: (ram, 0x7348c0, 8) |
| call_arg | callee: (ram, 0x6d2960, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9910["FUN_004c9910"]
    FUN_004c4f70_callee["FUN_004c4f70"]
    FUN_004c9910 -->|"call"| FUN_004c4f70_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c9910 -->|"call"| FUN_00749b70_callee
    FUN_004c5400_callee["FUN_004c5400"]
    FUN_004c9910 -->|"call"| FUN_004c5400_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_004c9910 -->|"call"| FUN_007348c0_callee
    FUN_006d2960_callee["FUN_006d2960"]
    FUN_004c9910 -->|"call"| FUN_006d2960_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4f70` | `—` | `0x4c4f70` | `0x4c9916` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c9926` | No | No |  |
| `FUN_004c5400` | `—` | `0x4c5400` | `0x4c9931` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x4c993e` | No | No |  |
| `FUN_006d2960` | `—` | `0x6d2960` | `0x4c994f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bdb8` | — | — | DATA | No | Yes |
