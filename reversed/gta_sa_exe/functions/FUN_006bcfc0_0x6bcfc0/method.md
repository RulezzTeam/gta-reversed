# Function: `FUN_006bcfc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bcfc0` |
| **Signature** | `undefined FUN_006bcfc0(void)` |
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
    BB0["Block 0\n0x6bcfc0\n0x6bcfd1"]
    BB1["Block 1\n0x6bcff0\n0x6bd002"]
    BB2["Block 2\n0x6bcfd3\n0x6bcfee"]
    BB3["Block 3\n0x6bd005\n0x6bd00b"]
    BB4["Block 4\n0x6bd00d\n0x6bd015"]
    BB5["Block 5\n0x6bd01a\n0x6bd089"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bcfc0 | 0x6bcfd1 | 0 | 2 |
| 1 | 0x6bcff0 | 0x6bd002 | 1 | 1 |
| 2 | 0x6bcfd3 | 0x6bcfee | 1 | 1 |
| 3 | 0x6bd005 | 0x6bd00b | 2 | 2 |
| 4 | 0x6bd00d | 0x6bd015 | 1 | 1 |
| 5 | 0x6bd01a | 0x6bd089 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x439a80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6b6740, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006bcfc0["FUN_006bcfc0"]
    FUN_00563280_callee["FUN_00563280"]
    FUN_006bcfc0 -->|"call"| FUN_00563280_callee
    FUN_00439a80_callee["FUN_00439a80"]
    FUN_006bcfc0 -->|"call"| FUN_00439a80_callee
    FUN_006b6740_callee["FUN_006b6740"]
    FUN_006bcfc0 -->|"call"| FUN_006b6740_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_006bcfc0 -->|"call"| FUN_00563220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x6bcfc4` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x6bd015` | No | No |  |
| `FUN_006b6740` | `—` | `0x6b6740` | `0x6bd07a` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6bd080` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871398` | — | — | DATA | No | Yes |
| `0x871560` | — | — | DATA | No | Yes |
