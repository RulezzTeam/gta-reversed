# Function: `FUN_00509a37`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509a37` |
| **Signature** | `undefined FUN_00509a37(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x509a37\n0x509a3d"]
    BB1["Block 1\n0x509a43\n0x509a4c"]
    BB2["Block 2\n0x509a52\n0x509a5b"]
    BB3["Block 3\n0x509a5d\n0x509a66"]
    BB4["Block 4\n0x509a68\n0x509a71"]
    BB5["Block 5\n0x509a73\n0x509a7c"]
    BB6["Block 6\n0x509a7e\n0x509a87"]
    BB7["Block 7\n0x509a89\n0x509a92"]
    BB8["Block 8\n0x509a94\n0x509a9d"]
    BB9["Block 9\n0x509a9f\n0x509aa8"]
    BB10["Block 10\n0x509aaa\n0x509ab3"]
    BB11["Block 11\n0x509ab5\n0x509abe"]
    BB12["Block 12\n0x509ac0\n0x509ac9"]
    BB13["Block 13\n0x509acb\n0x509ad4"]
    BB14["Block 14\n0x509ad9\n0x509ade"]
    BB15["Block 15\n0x509ad6\n0x509ad8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509a37 | 0x509a3d | 0 | 2 |
| 1 | 0x509a43 | 0x509a4c | 1 | 2 |
| 2 | 0x509a52 | 0x509a5b | 1 | 2 |
| 3 | 0x509a5d | 0x509a66 | 1 | 2 |
| 4 | 0x509a68 | 0x509a71 | 1 | 2 |
| 5 | 0x509a73 | 0x509a7c | 1 | 2 |
| 6 | 0x509a7e | 0x509a87 | 1 | 2 |
| 7 | 0x509a89 | 0x509a92 | 1 | 2 |
| 8 | 0x509a94 | 0x509a9d | 1 | 2 |
| 9 | 0x509a9f | 0x509aa8 | 1 | 2 |
| 10 | 0x509aaa | 0x509ab3 | 1 | 2 |
| 11 | 0x509ab5 | 0x509abe | 1 | 2 |
| 12 | 0x509ac0 | 0x509ac9 | 1 | 2 |
| 13 | 0x509acb | 0x509ad4 | 1 | 2 |
| 14 | 0x509ad9 | 0x509ade | 14 | 0 |
| 15 | 0x509ad6 | 0x509ad8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00509a37["FUN_00509a37"]
    FUN_004058ee_caller["FUN_004058ee"]
    FUN_004058ee_caller --> FUN_00509a37
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004058ee` | `—` | `0x4058ee` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4058f5` | FUN_004058ee | — | UNCONDITIONAL_CALL | Yes | Yes |
