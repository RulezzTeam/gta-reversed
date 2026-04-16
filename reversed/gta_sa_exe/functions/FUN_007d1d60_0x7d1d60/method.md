# Function: `FUN_007d1d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1d60` |
| **Signature** | `undefined FUN_007d1d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1d60\n0x7d1d69"]
    BB1["Block 1\n0x7d1f2c\n0x7d1f2f"]
    BB2["Block 2\n0x7d1d6f\n0x7d1d75"]
    BB3["Block 3\n0x7d1f2c\n0x7d1f2f"]
    BB4["Block 4\n0x7d1d7b\n0x7d1d86"]
    BB5["Block 5\n0x7d1d88\n0x7d1d8a"]
    BB6["Block 6\n0x7d1d8c\n0x7d1d97"]
    BB7["Block 7\n0x7d1d9a\n0x7d1da0"]
    BB8["Block 8\n0x7d1da2\n0x7d1da8"]
    BB9["Block 9\n0x7d1daa\n0x7d1db5"]
    BB10["Block 10\n0x7d1db8\n0x7d1dbf"]
    BB11["Block 11\n0x7d1dc1\n0x7d1dc4"]
    BB12["Block 12\n0x7d1dc6\n0x7d1dc9"]
    BB13["Block 13\n0x7d1dcb\n0x7d1dce"]
    BB14["Block 14\n0x7d1dd0\n0x7d1dd3"]
    BB15["Block 15\n0x7d1dd5\n0x7d1de4"]
    BB16["Block 16\n0x7d1de7\n0x7d1ded"]
    BB17["Block 17\n0x7d1def\n0x7d1df2"]
    BB18["Block 18\n0x7d1df4\n0x7d1df7"]
    BB19["Block 19\n0x7d1df9\n0x7d1dfc"]
    BB20["Block 20\n0x7d1dfe\n0x7d1e11"]
    BB21["Block 21\n0x7d1e14\n0x7d1e17"]
    BB22["Block 22\n0x7d1e20\n0x7d1e23"]
    BB23["Block 23\n0x7d1e25\n0x7d1e28"]
    BB24["Block 24\n0x7d1e2a\n0x7d1e2d"]
    BB25["Block 25\n0x7d1e2f\n0x7d1e32"]
    BB26["Block 26\n0x7d1e19\n0x7d1e1c"]
    BB27["Block 27\n0x7d1e34\n0x7d1e47"]
    BB28["Block 28\n0x7d1e4a\n0x7d1e4f"]
    BB29["Block 29\n0x7d1e51\n0x7d1e64"]
    BB30["Block 30\n0x7d1e67\n0x7d1e6d"]
    BB31["Block 31\n0x7d1e6f\n0x7d1e82"]
    BB32["Block 32\n0x7d1e85\n0x7d1e8b"]
    BB33["Block 33\n0x7d1e8d\n0x7d1ea0"]
    BB34["Block 34\n0x7d1ea3\n0x7d1ec7"]
    BB35["Block 35\n0x7d1ec9\n0x7d1ecc"]
    BB36["Block 36\n0x7d1ed4\n0x7d1ed4"]
    BB37["Block 37\n0x7d1ece\n0x7d1ed2"]
    BB38["Block 38\n0x7d1ed8\n0x7d1edb"]
    BB39["Block 39\n0x7d1edd\n0x7d1edd"]
    BB40["Block 40\n0x7d1ee0\n0x7d1f01"]
    BB41["Block 41\n0x7d1f03\n0x7d1f1f"]
    BB42["Block 42\n0x7d1f20\n0x7d1f2f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1d60 | 0x7d1d69 | 0 | 2 |
| 1 | 0x7d1f2c | 0x7d1f2f | 1 | 0 |
| 2 | 0x7d1d6f | 0x7d1d75 | 1 | 2 |
| 3 | 0x7d1f2c | 0x7d1f2f | 1 | 0 |
| 4 | 0x7d1d7b | 0x7d1d86 | 1 | 2 |
| 5 | 0x7d1d88 | 0x7d1d8a | 1 | 2 |
| 6 | 0x7d1d8c | 0x7d1d97 | 2 | 1 |
| 7 | 0x7d1d9a | 0x7d1da0 | 2 | 2 |
| 8 | 0x7d1da2 | 0x7d1da8 | 1 | 2 |
| 9 | 0x7d1daa | 0x7d1db5 | 2 | 1 |
| 10 | 0x7d1db8 | 0x7d1dbf | 2 | 2 |
| 11 | 0x7d1dc1 | 0x7d1dc4 | 1 | 2 |
| 12 | 0x7d1dc6 | 0x7d1dc9 | 1 | 2 |
| 13 | 0x7d1dcb | 0x7d1dce | 1 | 2 |
| 14 | 0x7d1dd0 | 0x7d1dd3 | 1 | 2 |
| 15 | 0x7d1dd5 | 0x7d1de4 | 1 | 1 |
| 16 | 0x7d1de7 | 0x7d1ded | 6 | 2 |
| 17 | 0x7d1def | 0x7d1df2 | 1 | 2 |
| 18 | 0x7d1df4 | 0x7d1df7 | 1 | 2 |
| 19 | 0x7d1df9 | 0x7d1dfc | 1 | 2 |
| 20 | 0x7d1dfe | 0x7d1e11 | 4 | 1 |
| 21 | 0x7d1e14 | 0x7d1e17 | 2 | 2 |
| 22 | 0x7d1e20 | 0x7d1e23 | 1 | 2 |
| 23 | 0x7d1e25 | 0x7d1e28 | 1 | 2 |
| 24 | 0x7d1e2a | 0x7d1e2d | 1 | 2 |
| 25 | 0x7d1e2f | 0x7d1e32 | 3 | 2 |
| 26 | 0x7d1e19 | 0x7d1e1c | 1 | 2 |
| 27 | 0x7d1e34 | 0x7d1e47 | 2 | 1 |
| 28 | 0x7d1e4a | 0x7d1e4f | 4 | 2 |
| 29 | 0x7d1e51 | 0x7d1e64 | 1 | 1 |
| 30 | 0x7d1e67 | 0x7d1e6d | 2 | 2 |
| 31 | 0x7d1e6f | 0x7d1e82 | 1 | 1 |
| 32 | 0x7d1e85 | 0x7d1e8b | 2 | 2 |
| 33 | 0x7d1e8d | 0x7d1ea0 | 1 | 1 |
| 34 | 0x7d1ea3 | 0x7d1ec7 | 2 | 2 |
| 35 | 0x7d1ec9 | 0x7d1ecc | 1 | 2 |
| 36 | 0x7d1ed4 | 0x7d1ed4 | 2 | 1 |
| 37 | 0x7d1ece | 0x7d1ed2 | 1 | 1 |
| 38 | 0x7d1ed8 | 0x7d1edb | 2 | 2 |
| 39 | 0x7d1edd | 0x7d1edd | 1 | 1 |
| 40 | 0x7d1ee0 | 0x7d1f01 | 2 | 2 |
| 41 | 0x7d1f03 | 0x7d1f1f | 1 | 0 |
| 42 | 0x7d1f20 | 0x7d1f2f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | int |
| parameter | param_9 | int |
| parameter | param_6 | uint |
| parameter | param_7 | int |
| parameter | param_4 | uint |
| parameter | param_5 | int |
| parameter | param_2 | uint * |
| parameter | param_3 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x1000015f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000173, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d1d60["FUN_007d1d60"]
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007d1d60
    FUN_007e1f70_caller["FUN_007e1f70"]
    FUN_007e1f70_caller --> FUN_007d1d60
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d1d60 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d1d60 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d1d60 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d1d60 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d1d60 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d1d60 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d1d60 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d1d60 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007d1d60 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf600` | `—` | `0x7cf600` |
| `FUN_007e1f70` | `—` | `0x7e1f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d1d92` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d1db0` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d1ddb` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d1e08` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d1e3e` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d1e5b` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d1e79` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d1e97` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d1f0d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf77d` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e21ba` | FUN_007e1f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
