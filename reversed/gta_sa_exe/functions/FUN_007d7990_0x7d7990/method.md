# Function: `FUN_007d7990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7990` |
| **Signature** | `undefined FUN_007d7990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7990\n0x7d79ad"]
    BB1["Block 1\n0x7d7aa4\n0x7d7aa6"]
    BB2["Block 2\n0x7d7aac\n0x7d7ab1"]
    BB3["Block 3\n0x7d7ab7\n0x7d7ac1"]
    BB4["Block 4\n0x7d7ac3\n0x7d7ad0"]
    BB5["Block 5\n0x7d7ad2\n0x7d7ad2"]
    BB6["Block 6\n0x7d7ad5\n0x7d7aeb"]
    BB7["Block 7\n0x7d7aed\n0x7d7b06"]
    BB8["Block 8\n0x7d7b07\n0x7d7b13"]
    BB9["Block 9\n0x7d7b13\n0x7d7b13"]
    BB10["Block 10\n0x7d7b17\n0x7d7b2e"]
    BB11["Block 11\n0x7d7b30\n0x7d7b46"]
    BB12["Block 12\n0x7d7b47\n0x7d7b49"]
    BB13["Block 13\n0x7d7b4f\n0x7d7b5e"]
    BB14["Block 14\n0x7d7ba6\n0x7d7bad"]
    BB15["Block 15\n0x7d7bad\n0x7d7bad"]
    BB16["Block 16\n0x7d7bb1\n0x7d7be1"]
    BB17["Block 17\n0x7d7b60\n0x7d7b68"]
    BB18["Block 18\n0x7d7b6a\n0x7d7b6a"]
    BB19["Block 19\n0x7d7b6d\n0x7d7b9c"]
    BB20["Block 20\n0x7d7b9e\n0x7d7ba4"]
    BB21["Block 21\n0x7d7be3\n0x7d7bf2"]
    BB22["Block 22\n0x7d79b3\n0x7d79b8"]
    BB23["Block 23\n0x7d79ba\n0x7d79ca"]
    BB24["Block 24\n0x7d79cc\n0x7d79cf"]
    BB25["Block 25\n0x7d79d1\n0x7d79d1"]
    BB26["Block 26\n0x7d79d4\n0x7d79de"]
    BB27["Block 27\n0x7d79e0\n0x7d79f5"]
    BB28["Block 28\n0x7d79f8\n0x7d79f8"]
    BB29["Block 29\n0x7d79fc\n0x7d7a07"]
    BB30["Block 30\n0x7d7a09\n0x7d7a1b"]
    BB31["Block 31\n0x7d7a1c\n0x7d7a1e"]
    BB32["Block 32\n0x7d7a24\n0x7d7a34"]
    BB33["Block 33\n0x7d7a7e\n0x7d7a7e"]
    BB34["Block 34\n0x7d7a84\n0x7d7aa0"]
    BB35["Block 35\n0x7d7a36\n0x7d7a39"]
    BB36["Block 36\n0x7d7a3b\n0x7d7a3e"]
    BB37["Block 37\n0x7d7a42\n0x7d7a5d"]
    BB38["Block 38\n0x7d7a5f\n0x7d7a62"]
    BB39["Block 39\n0x7d7a65\n0x7d7a7b"]
    BB40["Block 40\n0x7d7bf5\n0x7d7bf9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB22
    BB1 -->|"branch false"| BB40
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB12 -->|"branch false"| BB40
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB40
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB28
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7990 | 0x7d79ad | 0 | 2 |
| 1 | 0x7d7aa4 | 0x7d7aa6 | 1 | 2 |
| 2 | 0x7d7aac | 0x7d7ab1 | 1 | 2 |
| 3 | 0x7d7ab7 | 0x7d7ac1 | 1 | 2 |
| 4 | 0x7d7ac3 | 0x7d7ad0 | 1 | 2 |
| 5 | 0x7d7ad2 | 0x7d7ad2 | 1 | 1 |
| 6 | 0x7d7ad5 | 0x7d7aeb | 2 | 2 |
| 7 | 0x7d7aed | 0x7d7b06 | 2 | 0 |
| 8 | 0x7d7b07 | 0x7d7b13 | 1 | 1 |
| 9 | 0x7d7b13 | 0x7d7b13 | 2 | 2 |
| 10 | 0x7d7b17 | 0x7d7b2e | 1 | 1 |
| 11 | 0x7d7b30 | 0x7d7b46 | 1 | 0 |
| 12 | 0x7d7b47 | 0x7d7b49 | 1 | 2 |
| 13 | 0x7d7b4f | 0x7d7b5e | 1 | 2 |
| 14 | 0x7d7ba6 | 0x7d7bad | 1 | 1 |
| 15 | 0x7d7bad | 0x7d7bad | 2 | 2 |
| 16 | 0x7d7bb1 | 0x7d7be1 | 1 | 1 |
| 17 | 0x7d7b60 | 0x7d7b68 | 1 | 2 |
| 18 | 0x7d7b6a | 0x7d7b6a | 1 | 1 |
| 19 | 0x7d7b6d | 0x7d7b9c | 2 | 2 |
| 20 | 0x7d7b9e | 0x7d7ba4 | 2 | 1 |
| 21 | 0x7d7be3 | 0x7d7bf2 | 2 | 1 |
| 22 | 0x7d79b3 | 0x7d79b8 | 1 | 2 |
| 23 | 0x7d79ba | 0x7d79ca | 1 | 2 |
| 24 | 0x7d79cc | 0x7d79cf | 1 | 2 |
| 25 | 0x7d79d1 | 0x7d79d1 | 1 | 1 |
| 26 | 0x7d79d4 | 0x7d79de | 2 | 2 |
| 27 | 0x7d79e0 | 0x7d79f5 | 2 | 0 |
| 28 | 0x7d79f8 | 0x7d79f8 | 2 | 2 |
| 29 | 0x7d79fc | 0x7d7a07 | 1 | 1 |
| 30 | 0x7d7a09 | 0x7d7a1b | 1 | 0 |
| 31 | 0x7d7a1c | 0x7d7a1e | 1 | 2 |
| 32 | 0x7d7a24 | 0x7d7a34 | 1 | 2 |
| 33 | 0x7d7a7e | 0x7d7a7e | 2 | 2 |
| 34 | 0x7d7a84 | 0x7d7aa0 | 1 | 1 |
| 35 | 0x7d7a36 | 0x7d7a39 | 1 | 2 |
| 36 | 0x7d7a3b | 0x7d7a3e | 1 | 1 |
| 37 | 0x7d7a42 | 0x7d7a5d | 2 | 2 |
| 38 | 0x7d7a5f | 0x7d7a62 | 2 | 1 |
| 39 | 0x7d7a65 | 0x7d7a7b | 2 | 0 |
| 40 | 0x7d7bf5 | 0x7d7bf9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `iVar3` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 25 |
| `puVar7` | local | 23 |
| `puVar8` | local | 7 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar6` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d7990["FUN_007d7990"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d7990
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
| `0x7d738f` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
