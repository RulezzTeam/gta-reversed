# Function: `FUN_004a1150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1150` |
| **Signature** | `undefined FUN_004a1150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1150\n0x4a1157"]
    BB1["Block 1\n0x4a115e\n0x4a115e"]
    BB2["Block 2\n0x4a1159\n0x4a115c"]
    BB3["Block 3\n0x4a1163\n0x4a1198"]
    BB4["Block 4\n0x4a119a\n0x4a11b0"]
    BB5["Block 5\n0x4a11b2\n0x4a11b4"]
    BB6["Block 6\n0x4a11b9\n0x4a11b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1150 | 0x4a1157 | 0 | 2 |
| 1 | 0x4a115e | 0x4a115e | 1 | 1 |
| 2 | 0x4a1159 | 0x4a115c | 1 | 1 |
| 3 | 0x4a1163 | 0x4a1198 | 2 | 2 |
| 4 | 0x4a119a | 0x4a11b0 | 1 | 2 |
| 5 | 0x4a11b2 | 0x4a11b4 | 1 | 1 |
| 6 | 0x4a11b9 | 0x4a11b9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| call_arg | callee: (ram, 0x4aa3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a1150["FUN_004a1150"]
    FUN_005e5380_caller["FUN_005e5380"]
    FUN_005e5380_caller --> FUN_004a1150
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_004a1150 -->|"call"| FUN_004a9be0_callee
    FUN_004aa3d0_callee["FUN_004aa3d0"]
    FUN_004a1150 -->|"call"| FUN_004aa3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e5380` | `—` | `0x5e5380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x4a11a9` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x4a11b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e57c2` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_004a1150 | — | READ | Yes | Yes |
