# Function: `FUN_00610210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610210` |
| **Signature** | `undefined FUN_00610210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x610210\n0x610228"]
    BB1["Block 1\n0x610230\n0x61023e"]
    BB2["Block 2\n0x610240\n0x610243"]
    BB3["Block 3\n0x610248\n0x61024d"]
    BB4["Block 4\n0x610267\n0x61026d"]
    BB5["Block 5\n0x61024f\n0x610255"]
    BB6["Block 6\n0x610257\n0x61025e"]
    BB7["Block 7\n0x610260\n0x610266"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610210 | 0x610228 | 0 | 1 |
| 1 | 0x610230 | 0x61023e | 2 | 2 |
| 2 | 0x610240 | 0x610243 | 1 | 1 |
| 3 | 0x610248 | 0x61024d | 2 | 2 |
| 4 | 0x610267 | 0x61026d | 1 | 0 |
| 5 | 0x61024f | 0x610255 | 1 | 2 |
| 6 | 0x610257 | 0x61025e | 2 | 2 |
| 7 | 0x610260 | 0x610266 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 5 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00610210["FUN_00610210"]
    FUN_005e4880_caller["FUN_005e4880"]
    FUN_005e4880_caller --> FUN_00610210
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e4880` | `—` | `0x5e4880` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e4915` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4928` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
