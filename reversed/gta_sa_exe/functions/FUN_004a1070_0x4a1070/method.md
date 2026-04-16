# Function: `FUN_004a1070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1070` |
| **Signature** | `undefined FUN_004a1070(void)` |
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
    BB0["Block 0\n0x4a1070\n0x4a1077"]
    BB1["Block 1\n0x4a107e\n0x4a107e"]
    BB2["Block 2\n0x4a1079\n0x4a107c"]
    BB3["Block 3\n0x4a1083\n0x4a10b8"]
    BB4["Block 4\n0x4a10ba\n0x4a10d0"]
    BB5["Block 5\n0x4a10d2\n0x4a10d4"]
    BB6["Block 6\n0x4a10d9\n0x4a10d9"]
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
| 0 | 0x4a1070 | 0x4a1077 | 0 | 2 |
| 1 | 0x4a107e | 0x4a107e | 1 | 1 |
| 2 | 0x4a1079 | 0x4a107c | 1 | 1 |
| 3 | 0x4a1083 | 0x4a10b8 | 2 | 2 |
| 4 | 0x4a10ba | 0x4a10d0 | 1 | 2 |
| 5 | 0x4a10d2 | 0x4a10d4 | 1 | 1 |
| 6 | 0x4a10d9 | 0x4a10d9 | 3 | 0 |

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
    FUN_004a1070["FUN_004a1070"]
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_004a1070
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_004a1070
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_004a1070 -->|"call"| FUN_004a9be0_callee
    FUN_004aa3d0_callee["FUN_004aa3d0"]
    FUN_004a1070 -->|"call"| FUN_004aa3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_0068aa70` | `—` | `0x68aa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x4a10c9` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x4a10d4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e222e` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ac07` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_004a1070 | — | READ | Yes | Yes |
