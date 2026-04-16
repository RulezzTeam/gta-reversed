# Function: `FUN_006d5cf6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5cf6` |
| **Signature** | `undefined FUN_006d5cf6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5cf6\n0x6d5d03"]
    BB1["Block 1\n0x6d5d26\n0x6d5d29"]
    BB2["Block 2\n0x6d5d2b\n0x6d5d2e"]
    BB3["Block 3\n0x6d5d30\n0x6d5d33"]
    BB4["Block 4\n0x6d5d35\n0x6d5d38"]
    BB5["Block 5\n0x6d5d3a\n0x6d5d3d"]
    BB6["Block 6\n0x6d5d3f\n0x6d5d48"]
    BB7["Block 7\n0x6d5d4a\n0x6d5d4d"]
    BB8["Block 8\n0x6d5d4f\n0x6d5d52"]
    BB9["Block 9\n0x6d5d54\n0x6d5d57"]
    BB10["Block 10\n0x6d5d5e\n0x6d5d60"]
    BB11["Block 11\n0x6d5d59\n0x6d5d5b"]
    BB12["Block 12\n0x6d5d05\n0x6d5d0f"]
    BB13["Block 13\n0x6d5d11\n0x6d5d17"]
    BB14["Block 14\n0x6d5d1e\n0x6d5d23"]
    BB15["Block 15\n0x6d5d19\n0x6d5d1b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5cf6 | 0x6d5d03 | 0 | 2 |
| 1 | 0x6d5d26 | 0x6d5d29 | 1 | 2 |
| 2 | 0x6d5d2b | 0x6d5d2e | 1 | 2 |
| 3 | 0x6d5d30 | 0x6d5d33 | 1 | 2 |
| 4 | 0x6d5d35 | 0x6d5d38 | 1 | 2 |
| 5 | 0x6d5d3a | 0x6d5d3d | 1 | 2 |
| 6 | 0x6d5d3f | 0x6d5d48 | 1 | 2 |
| 7 | 0x6d5d4a | 0x6d5d4d | 1 | 2 |
| 8 | 0x6d5d4f | 0x6d5d52 | 1 | 2 |
| 9 | 0x6d5d54 | 0x6d5d57 | 1 | 2 |
| 10 | 0x6d5d5e | 0x6d5d60 | 9 | 0 |
| 11 | 0x6d5d59 | 0x6d5d5b | 1 | 0 |
| 12 | 0x6d5d05 | 0x6d5d0f | 1 | 2 |
| 13 | 0x6d5d11 | 0x6d5d17 | 1 | 2 |
| 14 | 0x6d5d1e | 0x6d5d23 | 2 | 0 |
| 15 | 0x6d5d19 | 0x6d5d1b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d5cf6["FUN_006d5cf6"]
    FUN_004011cd_caller["FUN_004011cd"]
    FUN_004011cd_caller --> FUN_006d5cf6
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004011cd` | `—` | `0x4011cd` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4011d3` | FUN_004011cd | — | UNCONDITIONAL_CALL | Yes | Yes |
