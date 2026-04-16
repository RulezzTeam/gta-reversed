# Function: `FUN_0071e080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e080` |
| **Signature** | `undefined FUN_0071e080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x71e080\n0x71e089"]
    BB1["Block 1\n0x71e08b\n0x71e099"]
    BB2["Block 2\n0x71e09a\n0x71e0a5"]
    BB3["Block 3\n0x71e0a7\n0x71e0ab"]
    BB4["Block 4\n0x71e0b0\n0x71e0b4"]
    BB5["Block 5\n0x71e0b6\n0x71e0bd"]
    BB6["Block 6\n0x71e0c0\n0x71e0dd"]
    BB7["Block 7\n0x71e121\n0x71e127"]
    BB8["Block 8\n0x71e0df\n0x71e108"]
    BB9["Block 9\n0x71e121\n0x71e127"]
    BB10["Block 10\n0x71e10a\n0x71e110"]
    BB11["Block 11\n0x71e112\n0x71e118"]
    BB12["Block 12\n0x71e11a\n0x71e120"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71e080 | 0x71e089 | 0 | 2 |
| 1 | 0x71e08b | 0x71e099 | 1 | 0 |
| 2 | 0x71e09a | 0x71e0a5 | 1 | 2 |
| 3 | 0x71e0a7 | 0x71e0ab | 1 | 1 |
| 4 | 0x71e0b0 | 0x71e0b4 | 2 | 2 |
| 5 | 0x71e0b6 | 0x71e0bd | 1 | 1 |
| 6 | 0x71e0c0 | 0x71e0dd | 2 | 2 |
| 7 | 0x71e121 | 0x71e127 | 1 | 0 |
| 8 | 0x71e0df | 0x71e108 | 1 | 2 |
| 9 | 0x71e121 | 0x71e127 | 1 | 0 |
| 10 | 0x71e10a | 0x71e110 | 1 | 2 |
| 11 | 0x71e112 | 0x71e118 | 2 | 2 |
| 12 | 0x71e11a | 0x71e120 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071e080["FUN_0071e080"]
    FUN_007201c0_caller["FUN_007201c0"]
    FUN_007201c0_caller --> FUN_0071e080
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007201c0` | `—` | `0x7201c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x720475` | FUN_007201c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
