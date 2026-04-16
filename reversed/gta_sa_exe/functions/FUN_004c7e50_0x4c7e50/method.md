# Function: `FUN_004c7e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7e50` |
| **Signature** | `undefined FUN_004c7e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7e50\n0x4c7ea3"]
    BB1["Block 1\n0x4c7ea5\n0x4c7eaa"]
    BB2["Block 2\n0x4c7eac\n0x4c7eb0"]
    BB3["Block 3\n0x4c7eb2\n0x4c7eb6"]
    BB4["Block 4\n0x4c7eb8\n0x4c7ebc"]
    BB5["Block 5\n0x4c7ebe\n0x4c7ec2"]
    BB6["Block 6\n0x4c7ec4\n0x4c7ec7"]
    BB7["Block 7\n0x4c7ec9\n0x4c7ed2"]
    BB8["Block 8\n0x4c7ed3\n0x4c7ed9"]
    BB9["Block 9\n0x4c7edb\n0x4c7edb"]
    BB10["Block 10\n0x4c7edf\n0x4c7ee8"]
    BB11["Block 11\n0x4c7eea\n0x4c7eea"]
    BB12["Block 12\n0x4c7eee\n0x4c7ef7"]
    BB13["Block 13\n0x4c7ef9\n0x4c7ef9"]
    BB14["Block 14\n0x4c7efd\n0x4c7f04"]
    BB15["Block 15\n0x4c7f06\n0x4c7f09"]
    BB16["Block 16\n0x4c7f0b\n0x4c7f0f"]
    BB17["Block 17\n0x4c7f11\n0x4c7f15"]
    BB18["Block 18\n0x4c7f17\n0x4c7f1b"]
    BB19["Block 19\n0x4c7f1d\n0x4c7f21"]
    BB20["Block 20\n0x4c7f23\n0x4c7f2c"]
    BB21["Block 21\n0x4c7f2e\n0x4c7f2e"]
    BB22["Block 22\n0x4c7f32\n0x4c7f3b"]
    BB23["Block 23\n0x4c7f3d\n0x4c7f3d"]
    BB24["Block 24\n0x4c7f41\n0x4c7f48"]
    BB25["Block 25\n0x4c7f4a\n0x4c7f4a"]
    BB26["Block 26\n0x4c7f4e\n0x4c7f56"]
    BB27["Block 27\n0x4c7f60\n0x4c7f64"]
    BB28["Block 28\n0x4c7f66\n0x4c7f6b"]
    BB29["Block 29\n0x4c7f6c\n0x4c7f6f"]
    BB30["Block 30\n0x4c7f71\n0x4c7f78"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7e50 | 0x4c7ea3 | 0 | 2 |
| 1 | 0x4c7ea5 | 0x4c7eaa | 1 | 2 |
| 2 | 0x4c7eac | 0x4c7eb0 | 1 | 2 |
| 3 | 0x4c7eb2 | 0x4c7eb6 | 1 | 2 |
| 4 | 0x4c7eb8 | 0x4c7ebc | 1 | 2 |
| 5 | 0x4c7ebe | 0x4c7ec2 | 1 | 2 |
| 6 | 0x4c7ec4 | 0x4c7ec7 | 5 | 2 |
| 7 | 0x4c7ec9 | 0x4c7ed2 | 1 | 0 |
| 8 | 0x4c7ed3 | 0x4c7ed9 | 1 | 2 |
| 9 | 0x4c7edb | 0x4c7edb | 1 | 1 |
| 10 | 0x4c7edf | 0x4c7ee8 | 2 | 2 |
| 11 | 0x4c7eea | 0x4c7eea | 1 | 1 |
| 12 | 0x4c7eee | 0x4c7ef7 | 2 | 2 |
| 13 | 0x4c7ef9 | 0x4c7ef9 | 1 | 1 |
| 14 | 0x4c7efd | 0x4c7f04 | 4 | 2 |
| 15 | 0x4c7f06 | 0x4c7f09 | 1 | 2 |
| 16 | 0x4c7f0b | 0x4c7f0f | 1 | 2 |
| 17 | 0x4c7f11 | 0x4c7f15 | 1 | 2 |
| 18 | 0x4c7f17 | 0x4c7f1b | 1 | 2 |
| 19 | 0x4c7f1d | 0x4c7f21 | 1 | 2 |
| 20 | 0x4c7f23 | 0x4c7f2c | 5 | 2 |
| 21 | 0x4c7f2e | 0x4c7f2e | 1 | 1 |
| 22 | 0x4c7f32 | 0x4c7f3b | 2 | 2 |
| 23 | 0x4c7f3d | 0x4c7f3d | 1 | 1 |
| 24 | 0x4c7f41 | 0x4c7f48 | 2 | 2 |
| 25 | 0x4c7f4a | 0x4c7f4a | 1 | 1 |
| 26 | 0x4c7f4e | 0x4c7f56 | 4 | 2 |
| 27 | 0x4c7f60 | 0x4c7f64 | 2 | 2 |
| 28 | 0x4c7f66 | 0x4c7f6b | 1 | 1 |
| 29 | 0x4c7f6c | 0x4c7f6f | 2 | 2 |
| 30 | 0x4c7f71 | 0x4c7f78 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 1 |
| `iVar1` | local | 5 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7e50["FUN_004c7e50"]
    FUN_004c8040_caller["FUN_004c8040"]
    FUN_004c8040_caller --> FUN_004c7e50
    FUN_004c8120_caller["FUN_004c8120"]
    FUN_004c8120_caller --> FUN_004c7e50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8040` | `—` | `0x4c8040` |
| `FUN_004c8120` | `—` | `0x4c8120` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c80f3` | FUN_004c8040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c81d2` | FUN_004c8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
