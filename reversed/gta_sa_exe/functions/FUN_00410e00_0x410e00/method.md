# Function: `FUN_00410e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410e00` |
| **Signature** | `undefined FUN_00410e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x410e00\n0x410e18"]
    BB1["Block 1\n0x410e20\n0x410e27"]
    BB2["Block 2\n0x410e29\n0x410e31"]
    BB3["Block 3\n0x410e33\n0x410e36"]
    BB4["Block 4\n0x410e38\n0x410e49"]
    BB5["Block 5\n0x410e4c\n0x410e59"]
    BB6["Block 6\n0x410e5b\n0x410e5f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410e00 | 0x410e18 | 0 | 1 |
| 1 | 0x410e20 | 0x410e27 | 2 | 2 |
| 2 | 0x410e29 | 0x410e31 | 1 | 2 |
| 3 | 0x410e33 | 0x410e36 | 1 | 2 |
| 4 | 0x410e38 | 0x410e49 | 1 | 1 |
| 5 | 0x410e4c | 0x410e59 | 4 | 2 |
| 6 | 0x410e5b | 0x410e5f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar4` | local | 3 |
| `pbVar3` | local | 3 |
| `piVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00410e00["FUN_00410e00"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_00410e00
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00410e00 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x410e3f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9321` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
