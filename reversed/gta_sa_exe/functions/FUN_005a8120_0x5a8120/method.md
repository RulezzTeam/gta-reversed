# Function: `FUN_005a8120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a8120` |
| **Signature** | `undefined FUN_005a8120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5a8120\n0x5a8148"]
    BB1["Block 1\n0x5a816b\n0x5a8174"]
    BB2["Block 2\n0x5a8191\n0x5a81a9"]
    BB3["Block 3\n0x5a8176\n0x5a8190"]
    BB4["Block 4\n0x5a814a\n0x5a816a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a8120 | 0x5a8148 | 0 | 2 |
| 1 | 0x5a816b | 0x5a8174 | 1 | 2 |
| 2 | 0x5a8191 | 0x5a81a9 | 1 | 0 |
| 3 | 0x5a8176 | 0x5a8190 | 1 | 0 |
| 4 | 0x5a814a | 0x5a816a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a7fb0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a8120["FUN_005a8120"]
    FUN_005a81e0_caller["FUN_005a81e0"]
    FUN_005a81e0_caller --> FUN_005a8120
    FUN_005a7fb0_callee["FUN_005a7fb0"]
    FUN_005a8120 -->|"call"| FUN_005a7fb0_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_005a8120 -->|"call"| FUN_004d3990_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_005a8120 -->|"call"| FUN_004d3990_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_005a8120 -->|"call"| FUN_004087e0_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_005a8120 -->|"call"| FUN_00409c10_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_005a8120 -->|"call"| FUN_004087e0_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_005a8120 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_005a8120 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_005a8120 -->|"call"| FUN_00409c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a81e0` | `—` | `0x5a81e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a7fb0` | `—` | `0x5a7fb0` | `0x5a8123` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x5a812f` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x5a813b` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5a8153` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x5a815f` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5a8179` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x5a8185` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x5a8192` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x5a819e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8235` | FUN_005a81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
