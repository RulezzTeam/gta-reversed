# Function: `FUN_007d99a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d99a0` |
| **Signature** | `undefined FUN_007d99a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7d99a0\n0x7d99af"]
    BB1["Block 1\n0x7d99b5\n0x7d99be"]
    BB2["Block 2\n0x7d99c4\n0x7d99ca"]
    BB3["Block 3\n0x7d9a6f\n0x7d9a8a"]
    BB4["Block 4\n0x7d9a8a\n0x7d9a8a"]
    BB5["Block 5\n0x7d9a90\n0x7d9a9f"]
    BB6["Block 6\n0x7d9aa6\n0x7d9aa6"]
    BB7["Block 7\n0x7d9aa1\n0x7d9aa4"]
    BB8["Block 8\n0x7d9aa7\n0x7d9ab1"]
    BB9["Block 9\n0x7d99d0\n0x7d99d1"]
    BB10["Block 10\n0x7d9a25\n0x7d9a42"]
    BB11["Block 11\n0x7d9a42\n0x7d9a42"]
    BB12["Block 12\n0x7d9a48\n0x7d9a57"]
    BB13["Block 13\n0x7d9a5e\n0x7d9a5e"]
    BB14["Block 14\n0x7d9a59\n0x7d9a5c"]
    BB15["Block 15\n0x7d9a61\n0x7d9a6b"]
    BB16["Block 16\n0x7d99d3\n0x7d99d6"]
    BB17["Block 17\n0x7d99dc\n0x7d99f1"]
    BB18["Block 18\n0x7d99f1\n0x7d99f1"]
    BB19["Block 19\n0x7d99fb\n0x7d9a0a"]
    BB20["Block 20\n0x7d9a11\n0x7d9a11"]
    BB21["Block 21\n0x7d9a0c\n0x7d9a0f"]
    BB22["Block 22\n0x7d9a14\n0x7d9a1e"]
    BB23["Block 23\n0x7d9ab7\n0x7d9abf"]
    BB24["Block 24\n0x7d9ac2\n0x7d9ac6"]
    BB25["Block 25\n0x7d9acc\n0x7d9ad6"]
    BB26["Block 26\n0x7d9adc\n0x7d9aed"]
    BB27["Block 27\n0x7d9aed\n0x7d9aed"]
    BB28["Block 28\n0x7d9af5\n0x7d9b01"]
    BB29["Block 29\n0x7d9b08\n0x7d9b0f"]
    BB30["Block 30\n0x7d9b03\n0x7d9b06"]
    BB31["Block 31\n0x7d9b11\n0x7d9b46"]
    BB32["Block 32\n0x7d9b4c\n0x7d9b63"]
    BB33["Block 33\n0x7d9b64\n0x7d9b71"]
    BB34["Block 34\n0x7d9b71\n0x7d9b71"]
    BB35["Block 35\n0x7d9b79\n0x7d9bad"]
    BB36["Block 36\n0x7d9bb3\n0x7d9bc3"]
    BB37["Block 37\n0x7d9bc6\n0x7d9bca"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB11
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB18
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB27
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB34
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d99a0 | 0x7d99af | 0 | 2 |
| 1 | 0x7d99b5 | 0x7d99be | 1 | 2 |
| 2 | 0x7d99c4 | 0x7d99ca | 1 | 2 |
| 3 | 0x7d9a6f | 0x7d9a8a | 1 | 1 |
| 4 | 0x7d9a8a | 0x7d9a8a | 2 | 2 |
| 5 | 0x7d9a90 | 0x7d9a9f | 1 | 2 |
| 6 | 0x7d9aa6 | 0x7d9aa6 | 1 | 1 |
| 7 | 0x7d9aa1 | 0x7d9aa4 | 1 | 1 |
| 8 | 0x7d9aa7 | 0x7d9ab1 | 2 | 1 |
| 9 | 0x7d99d0 | 0x7d99d1 | 1 | 2 |
| 10 | 0x7d9a25 | 0x7d9a42 | 1 | 1 |
| 11 | 0x7d9a42 | 0x7d9a42 | 2 | 2 |
| 12 | 0x7d9a48 | 0x7d9a57 | 1 | 2 |
| 13 | 0x7d9a5e | 0x7d9a5e | 1 | 1 |
| 14 | 0x7d9a59 | 0x7d9a5c | 1 | 1 |
| 15 | 0x7d9a61 | 0x7d9a6b | 2 | 1 |
| 16 | 0x7d99d3 | 0x7d99d6 | 1 | 2 |
| 17 | 0x7d99dc | 0x7d99f1 | 1 | 1 |
| 18 | 0x7d99f1 | 0x7d99f1 | 2 | 2 |
| 19 | 0x7d99fb | 0x7d9a0a | 1 | 2 |
| 20 | 0x7d9a11 | 0x7d9a11 | 1 | 1 |
| 21 | 0x7d9a0c | 0x7d9a0f | 1 | 1 |
| 22 | 0x7d9a14 | 0x7d9a1e | 2 | 1 |
| 23 | 0x7d9ab7 | 0x7d9abf | 4 | 1 |
| 24 | 0x7d9ac2 | 0x7d9ac6 | 2 | 2 |
| 25 | 0x7d9acc | 0x7d9ad6 | 1 | 2 |
| 26 | 0x7d9adc | 0x7d9aed | 1 | 1 |
| 27 | 0x7d9aed | 0x7d9aed | 2 | 2 |
| 28 | 0x7d9af5 | 0x7d9b01 | 1 | 2 |
| 29 | 0x7d9b08 | 0x7d9b0f | 1 | 1 |
| 30 | 0x7d9b03 | 0x7d9b06 | 1 | 1 |
| 31 | 0x7d9b11 | 0x7d9b46 | 2 | 1 |
| 32 | 0x7d9b4c | 0x7d9b63 | 1 | 0 |
| 33 | 0x7d9b64 | 0x7d9b71 | 1 | 1 |
| 34 | 0x7d9b71 | 0x7d9b71 | 2 | 2 |
| 35 | 0x7d9b79 | 0x7d9bad | 1 | 1 |
| 36 | 0x7d9bb3 | 0x7d9bc3 | 1 | 1 |
| 37 | 0x7d9bc6 | 0x7d9bca | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar2` | local | 15 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pbVar6` | local | 14 |
| `pbVar8` | local | 12 |
| `puVar3` | local | 2 |
| `puVar4` | local | 6 |
| `uVar5` | local | 11 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000fc, 4) |
| global_write | addr: (unique, 0x100000e6, 4) |
| global_write | addr: (unique, 0x100000da, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000109, 4) |
| global_write | addr: (unique, 0x10000109, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000187, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000116, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001b3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d99a0["FUN_007d99a0"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d99a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d7045` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
