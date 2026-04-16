# Function: `FUN_007b679a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b679a` |
| **Signature** | `undefined FUN_007b679a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7b679a\n0x7b67ad"]
    BB1["Block 1\n0x7b67af\n0x7b67be"]
    BB2["Block 2\n0x7b67c1\n0x7b67e5"]
    BB3["Block 3\n0x7b67e7\n0x7b67f8"]
    BB4["Block 4\n0x7b67fb\n0x7b6800"]
    BB5["Block 5\n0x7b6807\n0x7b6833"]
    BB6["Block 6\n0x7b6835\n0x7b6835"]
    BB7["Block 7\n0x7b6837\n0x7b6862"]
    BB8["Block 8\n0x7b6864\n0x7b686b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b679a | 0x7b67ad | 0 | 2 |
| 1 | 0x7b67af | 0x7b67be | 1 | 1 |
| 2 | 0x7b67c1 | 0x7b67e5 | 2 | 2 |
| 3 | 0x7b67e7 | 0x7b67f8 | 1 | 1 |
| 4 | 0x7b67fb | 0x7b6800 | 2 | 2 |
| 5 | 0x7b6807 | 0x7b6833 | 2 | 2 |
| 6 | 0x7b6835 | 0x7b6835 | 1 | 1 |
| 7 | 0x7b6837 | 0x7b6862 | 2 | 2 |
| 8 | 0x7b6864 | 0x7b686b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `extraout_EDX` | local | 1 |
| `iVar2` | local | 1 |
| `in_XMM0_Qa` | local | 3 |
| `in_XMM0_Qb` | local | 3 |
| `in_XMM3_Qa` | local | 3 |
| `in_XMM3_Qb` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b6670, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b679a["FUN_007b679a"]
    FUN_007b6670_callee["FUN_007b6670"]
    FUN_007b679a -->|"call"| FUN_007b6670_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b6670` | `—` | `0x7b6670` | `0x7b67cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac548` | FUN_007ac441 | — | DATA | No | Yes |
