# Function: `FUN_005d3cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3cd0` |
| **Signature** | `undefined FUN_005d3cd0(void)` |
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
    BB0["Block 0\n0x5d3cd0\n0x5d3cd3"]
    BB1["Block 1\n0x5d3cd5\n0x5d3cd5"]
    BB2["Block 2\n0x5d3cd7\n0x5d3cfc"]
    BB3["Block 3\n0x5d3cfe\n0x5d3d07"]
    BB4["Block 4\n0x5d3d09\n0x5d3d0e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3cd0 | 0x5d3cd3 | 0 | 1 |
| 1 | 0x5d3cd5 | 0x5d3cd5 | 2 | 1 |
| 2 | 0x5d3cd7 | 0x5d3cfc | 2 | 2 |
| 3 | 0x5d3cfe | 0x5d3d07 | 1 | 2 |
| 4 | 0x5d3d09 | 0x5d3d0e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 6 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3cd0["FUN_005d3cd0"]
    FUN_00608970_callee["FUN_00608970"]
    FUN_005d3cd0 -->|"call"| FUN_00608970_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3cd0 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00608970` | `—` | `0x608970` | `0x5d3ce0` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3cf0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d156e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
