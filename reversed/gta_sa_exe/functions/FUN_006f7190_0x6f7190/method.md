# Function: `FUN_006f7190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7190` |
| **Signature** | `undefined FUN_006f7190(void)` |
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
    BB0["Block 0\n0x6f7190\n0x6f71a1"]
    BB1["Block 1\n0x6f71c0\n0x6f71d2"]
    BB2["Block 2\n0x6f71a3\n0x6f71be"]
    BB3["Block 3\n0x6f71d5\n0x6f71db"]
    BB4["Block 4\n0x6f71dd\n0x6f71e5"]
    BB5["Block 5\n0x6f71ea\n0x6f7252"]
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
| 0 | 0x6f7190 | 0x6f71a1 | 0 | 2 |
| 1 | 0x6f71c0 | 0x6f71d2 | 1 | 1 |
| 2 | 0x6f71a3 | 0x6f71be | 1 | 1 |
| 3 | 0x6f71d5 | 0x6f71db | 2 | 2 |
| 4 | 0x6f71dd | 0x6f71e5 | 1 | 1 |
| 5 | 0x6f71ea | 0x6f7252 | 2 | 0 |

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
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f7190["FUN_006f7190"]
    FUN_00563280_callee["FUN_00563280"]
    FUN_006f7190 -->|"call"| FUN_00563280_callee
    FUN_00439a80_callee["FUN_00439a80"]
    FUN_006f7190 -->|"call"| FUN_00439a80_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_006f7190 -->|"call"| FUN_00563220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x6f7194` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x6f71e5` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6f7249` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8723a8` | — | — | DATA | No | Yes |
