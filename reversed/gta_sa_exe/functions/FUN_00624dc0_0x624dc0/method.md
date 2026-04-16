# Function: `FUN_00624dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624dc0` |
| **Signature** | `undefined FUN_00624dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x624dc0\n0x624e10"]
    BB1["Block 1\n0x624e12\n0x624e14"]
    BB2["Block 2\n0x624e16\n0x624e17"]
    BB3["Block 3\n0x624e1c\n0x624e20"]
    BB4["Block 4\n0x624e22\n0x624e25"]
    BB5["Block 5\n0x624e2a\n0x624e2d"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624dc0 | 0x624e10 | 0 | 2 |
| 1 | 0x624e12 | 0x624e14 | 1 | 2 |
| 2 | 0x624e16 | 0x624e17 | 1 | 1 |
| 3 | 0x624e1c | 0x624e20 | 2 | 2 |
| 4 | 0x624e22 | 0x624e25 | 1 | 1 |
| 5 | 0x624e2a | 0x624e2d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_7` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_7 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61dfa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00624dc0["FUN_00624dc0"]
    FUN_0061dfa0_callee["FUN_0061dfa0"]
    FUN_00624dc0 -->|"call"| FUN_0061dfa0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00624dc0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00624dc0 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061dfa0` | `—` | `0x61dfa0` | `0x624df9` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x624e17` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x624e25` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x625413` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
