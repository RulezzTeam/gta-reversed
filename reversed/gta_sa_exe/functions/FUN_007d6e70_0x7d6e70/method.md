# Function: `FUN_007d6e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6e70` |
| **Signature** | `undefined FUN_007d6e70(int param_1, int * param_2)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | int * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6e70\n0x7d6e81"]
    BB1["Block 1\n0x7d6e83\n0x7d6e88"]
    BB2["Block 2\n0x7d6ea1\n0x7d6ea9"]
    BB3["Block 3\n0x7d6eab\n0x7d6ead"]
    BB4["Block 4\n0x7d6eb0\n0x7d6eb3"]
    BB5["Block 5\n0x7d6e8a\n0x7d6e9f"]
    BB6["Block 6\n0x7d6eb5\n0x7d6eb5"]
    BB7["Block 7\n0x7d6eb8\n0x7d6eb8"]
    BB8["Block 8\n0x7d6ebe\n0x7d6ec4"]
    BB9["Block 9\n0x7d6ec6\n0x7d6eed"]
    BB10["Block 10\n0x7d6ef1\n0x7d6ef7"]
    BB11["Block 11\n0x7d6ef9\n0x7d6f08"]
    BB12["Block 12\n0x7d6f0e\n0x7d6f14"]
    BB13["Block 13\n0x7d6f16\n0x7d6f1a"]
    BB14["Block 14\n0x7d6f1c\n0x7d6f1c"]
    BB15["Block 15\n0x7d6f1f\n0x7d6f23"]
    BB16["Block 16\n0x7d6f25\n0x7d6f2a"]
    BB17["Block 17\n0x7d6f2c\n0x7d6f2e"]
    BB18["Block 18\n0x7d6f30\n0x7d6f38"]
    BB19["Block 19\n0x7d6f3a\n0x7d6f3d"]
    BB20["Block 20\n0x7d6f3f\n0x7d6f3f"]
    BB21["Block 21\n0x7d6f43\n0x7d6f47"]
    BB22["Block 22\n0x7d6f49\n0x7d6f4c"]
    BB23["Block 23\n0x7d6f4e\n0x7d6f4e"]
    BB24["Block 24\n0x7d6f51\n0x7d6f57"]
    BB25["Block 25\n0x7d6f59\n0x7d6f59"]
    BB26["Block 26\n0x7d6f5d\n0x7d6f64"]
    BB27["Block 27\n0x7d6f66\n0x7d6f66"]
    BB28["Block 28\n0x7d6f6a\n0x7d6f6f"]
    BB29["Block 29\n0x7d6f71\n0x7d6f73"]
    BB30["Block 30\n0x7d6f7b\n0x7d6f7b"]
    BB31["Block 31\n0x7d6f75\n0x7d6f79"]
    BB32["Block 32\n0x7d6f7f\n0x7d6f86"]
    BB33["Block 33\n0x7d6f88\n0x7d6f8a"]
    BB34["Block 34\n0x7d6f8d\n0x7d6f92"]
    BB35["Block 35\n0x7d6f94\n0x7d6f94"]
    BB36["Block 36\n0x7d6f97\n0x7d6f9f"]
    BB37["Block 37\n0x7d6fa1\n0x7d6fa3"]
    BB38["Block 38\n0x7d6fa5\n0x7d6fa7"]
    BB39["Block 39\n0x7d6fa9\n0x7d6fa9"]
    BB40["Block 40\n0x7d6fac\n0x7d6fb3"]
    BB41["Block 41\n0x7d6fb5\n0x7d6fbd"]
    BB42["Block 42\n0x7d6fbf\n0x7d6fbf"]
    BB43["Block 43\n0x7d6fc2\n0x7d6fca"]
    BB44["Block 44\n0x7d6fcc\n0x7d6fcc"]
    BB45["Block 45\n0x7d6fcf\n0x7d6fea"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6e70 | 0x7d6e81 | 0 | 2 |
| 1 | 0x7d6e83 | 0x7d6e88 | 1 | 2 |
| 2 | 0x7d6ea1 | 0x7d6ea9 | 1 | 2 |
| 3 | 0x7d6eab | 0x7d6ead | 1 | 1 |
| 4 | 0x7d6eb0 | 0x7d6eb3 | 2 | 2 |
| 5 | 0x7d6e8a | 0x7d6e9f | 1 | 1 |
| 6 | 0x7d6eb5 | 0x7d6eb5 | 2 | 1 |
| 7 | 0x7d6eb8 | 0x7d6eb8 | 2 | 1 |
| 8 | 0x7d6ebe | 0x7d6ec4 | 2 | 2 |
| 9 | 0x7d6ec6 | 0x7d6eed | 1 | 1 |
| 10 | 0x7d6ef1 | 0x7d6ef7 | 2 | 2 |
| 11 | 0x7d6ef9 | 0x7d6f08 | 1 | 1 |
| 12 | 0x7d6f0e | 0x7d6f14 | 2 | 2 |
| 13 | 0x7d6f16 | 0x7d6f1a | 1 | 2 |
| 14 | 0x7d6f1c | 0x7d6f1c | 1 | 1 |
| 15 | 0x7d6f1f | 0x7d6f23 | 3 | 2 |
| 16 | 0x7d6f25 | 0x7d6f2a | 1 | 2 |
| 17 | 0x7d6f2c | 0x7d6f2e | 1 | 2 |
| 18 | 0x7d6f30 | 0x7d6f38 | 2 | 2 |
| 19 | 0x7d6f3a | 0x7d6f3d | 1 | 2 |
| 20 | 0x7d6f3f | 0x7d6f3f | 1 | 1 |
| 21 | 0x7d6f43 | 0x7d6f47 | 5 | 2 |
| 22 | 0x7d6f49 | 0x7d6f4c | 1 | 2 |
| 23 | 0x7d6f4e | 0x7d6f4e | 1 | 1 |
| 24 | 0x7d6f51 | 0x7d6f57 | 3 | 2 |
| 25 | 0x7d6f59 | 0x7d6f59 | 1 | 1 |
| 26 | 0x7d6f5d | 0x7d6f64 | 2 | 2 |
| 27 | 0x7d6f66 | 0x7d6f66 | 1 | 1 |
| 28 | 0x7d6f6a | 0x7d6f6f | 2 | 2 |
| 29 | 0x7d6f71 | 0x7d6f73 | 1 | 2 |
| 30 | 0x7d6f7b | 0x7d6f7b | 2 | 1 |
| 31 | 0x7d6f75 | 0x7d6f79 | 1 | 1 |
| 32 | 0x7d6f7f | 0x7d6f86 | 2 | 2 |
| 33 | 0x7d6f88 | 0x7d6f8a | 1 | 1 |
| 34 | 0x7d6f8d | 0x7d6f92 | 2 | 2 |
| 35 | 0x7d6f94 | 0x7d6f94 | 1 | 1 |
| 36 | 0x7d6f97 | 0x7d6f9f | 2 | 2 |
| 37 | 0x7d6fa1 | 0x7d6fa3 | 1 | 2 |
| 38 | 0x7d6fa5 | 0x7d6fa7 | 1 | 2 |
| 39 | 0x7d6fa9 | 0x7d6fa9 | 2 | 1 |
| 40 | 0x7d6fac | 0x7d6fb3 | 3 | 2 |
| 41 | 0x7d6fb5 | 0x7d6fbd | 1 | 2 |
| 42 | 0x7d6fbf | 0x7d6fbf | 1 | 1 |
| 43 | 0x7d6fc2 | 0x7d6fca | 2 | 2 |
| 44 | 0x7d6fcc | 0x7d6fcc | 1 | 1 |
| 45 | 0x7d6fcf | 0x7d6fea | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ac, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000108, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000012c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000194, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d6e70["FUN_007d6e70"]
    FUN_007d3e20_caller["FUN_007d3e20"]
    FUN_007d3e20_caller --> FUN_007d6e70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3e20` | `—` | `0x7d3e20` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3e3a` | FUN_007d3e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3e58` | FUN_007d3e20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4` | — | FUN_007d6e70 | — | READ | Yes | Yes |
