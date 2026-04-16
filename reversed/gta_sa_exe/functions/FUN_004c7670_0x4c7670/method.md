# Function: `FUN_004c7670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7670` |
| **Signature** | `undefined FUN_004c7670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7670\n0x4c7688"]
    BB1["Block 1\n0x4c7699\n0x4c769e"]
    BB2["Block 2\n0x4c76a0\n0x4c76a5"]
    BB3["Block 3\n0x4c76a7\n0x4c76bd"]
    BB4["Block 4\n0x4c76c0\n0x4c76c8"]
    BB5["Block 5\n0x4c76ca\n0x4c76cc"]
    BB6["Block 6\n0x4c768a\n0x4c7696"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7670 | 0x4c7688 | 0 | 2 |
| 1 | 0x4c7699 | 0x4c769e | 1 | 1 |
| 2 | 0x4c76a0 | 0x4c76a5 | 2 | 2 |
| 3 | 0x4c76a7 | 0x4c76bd | 1 | 1 |
| 4 | 0x4c76c0 | 0x4c76c8 | 2 | 2 |
| 5 | 0x4c76ca | 0x4c76cc | 1 | 0 |
| 6 | 0x4c768a | 0x4c7696 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `pcVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7670["FUN_004c7670"]
    __stricmp_callee["__stricmp"]
    FUN_004c7670 -->|"call"| __stricmp_callee
    operator_new_callee["operator_new"]
    FUN_004c7670 -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x4c767e` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x4c76ab` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85c5f8` | — | — | DATA | No | Yes |
