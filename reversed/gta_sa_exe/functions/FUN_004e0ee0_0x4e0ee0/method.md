# Function: `FUN_004e0ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0ee0` |
| **Signature** | `undefined FUN_004e0ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0ee0\n0x4e0ee8"]
    BB1["Block 1\n0x4e0eee\n0x4e0ef6"]
    BB2["Block 2\n0x4e0efc\n0x4e0f04"]
    BB3["Block 3\n0x4e0f0a\n0x4e0f12"]
    BB4["Block 4\n0x4e0f18\n0x4e0f27"]
    BB5["Block 5\n0x4e0fcc\n0x4e0fe3"]
    BB6["Block 6\n0x4e0fe5\n0x4e0fe7"]
    BB7["Block 7\n0x4e0fed\n0x4e100a"]
    BB8["Block 8\n0x4e100c\n0x4e100e"]
    BB9["Block 9\n0x4e1014\n0x4e1031"]
    BB10["Block 10\n0x4e1033\n0x4e1035"]
    BB11["Block 11\n0x4e103b\n0x4e1058"]
    BB12["Block 12\n0x4e105a\n0x4e105c"]
    BB13["Block 13\n0x4e0f2d\n0x4e0f44"]
    BB14["Block 14\n0x4e0f46\n0x4e0f48"]
    BB15["Block 15\n0x4e0f4e\n0x4e0f6b"]
    BB16["Block 16\n0x4e0f6d\n0x4e0f6f"]
    BB17["Block 17\n0x4e0f75\n0x4e0f92"]
    BB18["Block 18\n0x4e0f94\n0x4e0f96"]
    BB19["Block 19\n0x4e0f9c\n0x4e0fb9"]
    BB20["Block 20\n0x4e0fbf\n0x4e0fc7"]
    BB21["Block 21\n0x4e1062\n0x4e107d"]
    BB22["Block 22\n0x4e107f\n0x4e107f"]
    BB23["Block 23\n0x4e1081\n0x4e10a0"]
    BB24["Block 24\n0x4e10a2\n0x4e10a2"]
    BB25["Block 25\n0x4e10a4\n0x4e110f"]
    BB26["Block 26\n0x4e1112\n0x4e1112"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB26
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0ee0 | 0x4e0ee8 | 0 | 2 |
| 1 | 0x4e0eee | 0x4e0ef6 | 1 | 2 |
| 2 | 0x4e0efc | 0x4e0f04 | 1 | 2 |
| 3 | 0x4e0f0a | 0x4e0f12 | 1 | 2 |
| 4 | 0x4e0f18 | 0x4e0f27 | 1 | 2 |
| 5 | 0x4e0fcc | 0x4e0fe3 | 1 | 2 |
| 6 | 0x4e0fe5 | 0x4e0fe7 | 1 | 1 |
| 7 | 0x4e0fed | 0x4e100a | 2 | 2 |
| 8 | 0x4e100c | 0x4e100e | 1 | 1 |
| 9 | 0x4e1014 | 0x4e1031 | 2 | 2 |
| 10 | 0x4e1033 | 0x4e1035 | 1 | 1 |
| 11 | 0x4e103b | 0x4e1058 | 2 | 2 |
| 12 | 0x4e105a | 0x4e105c | 1 | 1 |
| 13 | 0x4e0f2d | 0x4e0f44 | 1 | 2 |
| 14 | 0x4e0f46 | 0x4e0f48 | 1 | 1 |
| 15 | 0x4e0f4e | 0x4e0f6b | 2 | 2 |
| 16 | 0x4e0f6d | 0x4e0f6f | 1 | 1 |
| 17 | 0x4e0f75 | 0x4e0f92 | 2 | 2 |
| 18 | 0x4e0f94 | 0x4e0f96 | 1 | 1 |
| 19 | 0x4e0f9c | 0x4e0fb9 | 2 | 2 |
| 20 | 0x4e0fbf | 0x4e0fc7 | 1 | 1 |
| 21 | 0x4e1062 | 0x4e107d | 4 | 2 |
| 22 | 0x4e107f | 0x4e107f | 1 | 1 |
| 23 | 0x4e1081 | 0x4e10a0 | 2 | 2 |
| 24 | 0x4e10a2 | 0x4e10a2 | 1 | 1 |
| 25 | 0x4e10a4 | 0x4e110f | 2 | 1 |
| 26 | 0x4e1112 | 0x4e1112 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 33 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0ee0["FUN_004e0ee0"]
    FUN_0067ef20_caller["FUN_0067ef20"]
    FUN_0067ef20_caller --> FUN_004e0ee0
    None_callee[""]
    FUN_004e0ee0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067ef20` | `—` | `0x67ef20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x4e106c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67f688` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
