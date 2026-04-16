# Function: `FUN_005d3620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3620` |
| **Signature** | `undefined FUN_005d3620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3620\n0x5d363a"]
    BB1["Block 1\n0x5d3640\n0x5d367e"]
    BB2["Block 2\n0x5d3680\n0x5d3698"]
    BB3["Block 3\n0x5d36a0\n0x5d36de"]
    BB4["Block 4\n0x5d36e0\n0x5d3762"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3620 | 0x5d363a | 0 | 2 |
| 1 | 0x5d3640 | 0x5d367e | 2 | 2 |
| 2 | 0x5d3680 | 0x5d3698 | 2 | 2 |
| 3 | 0x5d36a0 | 0x5d36de | 2 | 2 |
| 4 | 0x5d36e0 | 0x5d3762 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 2 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3620["FUN_005d3620"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3620 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3629` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3650` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d365f` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d366e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3687` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d36b0` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d36bf` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d36ce` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d36e7` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d36f3` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d36ff` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d370b` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3717` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3723` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d372f` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d373b` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d374a` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3756` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1516` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
