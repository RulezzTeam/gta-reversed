# Function: `FUN_005d57e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d57e0` |
| **Signature** | `undefined FUN_005d57e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d57e0\n0x5d5821"]
    BB1["Block 1\n0x5d5825\n0x5d5825"]
    BB2["Block 2\n0x5d5827\n0x5d585e"]
    BB3["Block 3\n0x5d5825\n0x5d5825"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d57e0 | 0x5d5821 | 0 | 1 |
| 1 | 0x5d5825 | 0x5d5825 | 2 | 2 |
| 2 | 0x5d5827 | 0x5d585e | 1 | 0 |
| 3 | 0x5d5825 | 0x5d5825 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |
| `uStack_10` | local | 4 |
| `uStack_8c` | local | 4 |
| `uStack_90` | local | 4 |
| `uStack_94` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a8020, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5d5730, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d57e0["FUN_005d57e0"]
    FUN_005a8020_callee["FUN_005a8020"]
    FUN_005d57e0 -->|"call"| FUN_005a8020_callee
    FUN_005d5730_callee["FUN_005d5730"]
    FUN_005d57e0 -->|"call"| FUN_005d5730_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d57e0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d57e0 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a8020` | `—` | `0x5a8020` | `0x5d57fd` | No | No |  |
| `FUN_005d5730` | `—` | `0x5d5730` | `0x5d5833` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d583f` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d584e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d1c8` | — | — | DATA | No | Yes |
