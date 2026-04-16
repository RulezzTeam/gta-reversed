# Function: `FUN_014c3b5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c3b5c` |
| **Signature** | `undefined FUN_014c3b5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x14c3b5c\n0x14c3b7e"]
    BB1["Block 1\n0x14c3b80\n0x14c3b87"]
    BB2["Block 2\n0x14c3b90\n0x14c3b97"]
    BB3["Block 3\n0x14c3b89\n0x14c3b8e"]
    BB4["Block 4\n0x14c3b99\n0x14c3b9c"]
    BB5["Block 5\n0x14c3ba1\n0x14c3ba6"]
    BB6["Block 6\n0x14c3ba8\n0x14c3ba8"]
    BB7["Block 7\n0x14c3baf\n0x14c3baf"]
    BB8["Block 8\n0x14c3bf4\n0x14c3bf4"]
    BB9["Block 9\n0x14c3bf7\n0x14c3bf9"]
    BB10["Block 10\n0x14c3c79\n0x14c3c7f"]
    BB11["Block 11\n0x14c3bfb\n0x14c3c01"]
    BB12["Block 12\n0x14c3c79\n0x14c3c7f"]
    BB13["Block 13\n0x14c3c03\n0x14c3c07"]
    BB14["Block 14\n0x14c3c49\n0x14c3c4e"]
    BB15["Block 15\n0x14c3c09\n0x14c3c0e"]
    BB16["Block 16\n0x14c3c0f\n0x14c3c12"]
    BB17["Block 17\n0x14c3c14\n0x14c3c16"]
    BB18["Block 18\n0x14c3c39\n0x14c3c3b"]
    BB19["Block 19\n0x14c3c50\n0x14c3c56"]
    BB20["Block 20\n0x14c3c61\n0x14c3c68"]
    BB21["Block 21\n0x14c3c58\n0x14c3c5f"]
    BB22["Block 22\n0x14c3c6a\n0x14c3c6c"]
    BB23["Block 23\n0x14c3c3d\n0x14c3c43"]
    BB24["Block 24\n0x14c3c79\n0x14c3c7f"]
    BB25["Block 25\n0x14c3bb1\n0x14c3bb5"]
    BB26["Block 26\n0x14c3bb7\n0x14c3bbc"]
    BB27["Block 27\n0x14c3bbd\n0x14c3bc0"]
    BB28["Block 28\n0x14c3bc2\n0x14c3bc4"]
    BB29["Block 29\n0x14c3bc6\n0x14c3bc8"]
    BB30["Block 30\n0x14c3c18\n0x14c3c1e"]
    BB31["Block 31\n0x14c3c29\n0x14c3c30"]
    BB32["Block 32\n0x14c3c20\n0x14c3c27"]
    BB33["Block 33\n0x14c3c32\n0x14c3c37"]
    BB34["Block 34\n0x14c3c6f\n0x14c3c7f"]
    BB35["Block 35\n0x14c3bca\n0x14c3bcd"]
    BB36["Block 36\n0x14c3bd4\n0x14c3bda"]
    BB37["Block 37\n0x14c3c79\n0x14c3c7f"]
    BB38["Block 38\n0x14c3bcf\n0x14c3bd2"]
    BB39["Block 39\n0x14c3be7\n0x14c3bea"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB34
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB37
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB37
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB9
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB34
    BB23 -->|"branch false"| BB9
    BB23 -->|"branch true"| BB37
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB7
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB7
    BB39 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c3b5c | 0x14c3b7e | 0 | 2 |
| 1 | 0x14c3b80 | 0x14c3b87 | 1 | 2 |
| 2 | 0x14c3b90 | 0x14c3b97 | 1 | 1 |
| 3 | 0x14c3b89 | 0x14c3b8e | 1 | 1 |
| 4 | 0x14c3b99 | 0x14c3b9c | 2 | 1 |
| 5 | 0x14c3ba1 | 0x14c3ba6 | 1 | 2 |
| 6 | 0x14c3ba8 | 0x14c3ba8 | 1 | 1 |
| 7 | 0x14c3baf | 0x14c3baf | 5 | 2 |
| 8 | 0x14c3bf4 | 0x14c3bf4 | 1 | 1 |
| 9 | 0x14c3bf7 | 0x14c3bf9 | 3 | 2 |
| 10 | 0x14c3c79 | 0x14c3c7f | 1 | 0 |
| 11 | 0x14c3bfb | 0x14c3c01 | 1 | 2 |
| 12 | 0x14c3c79 | 0x14c3c7f | 1 | 0 |
| 13 | 0x14c3c03 | 0x14c3c07 | 1 | 2 |
| 14 | 0x14c3c49 | 0x14c3c4e | 1 | 1 |
| 15 | 0x14c3c09 | 0x14c3c0e | 1 | 1 |
| 16 | 0x14c3c0f | 0x14c3c12 | 2 | 2 |
| 17 | 0x14c3c14 | 0x14c3c16 | 1 | 1 |
| 18 | 0x14c3c39 | 0x14c3c3b | 1 | 2 |
| 19 | 0x14c3c50 | 0x14c3c56 | 1 | 2 |
| 20 | 0x14c3c61 | 0x14c3c68 | 1 | 1 |
| 21 | 0x14c3c58 | 0x14c3c5f | 1 | 1 |
| 22 | 0x14c3c6a | 0x14c3c6c | 2 | 1 |
| 23 | 0x14c3c3d | 0x14c3c43 | 1 | 2 |
| 24 | 0x14c3c79 | 0x14c3c7f | 1 | 0 |
| 25 | 0x14c3bb1 | 0x14c3bb5 | 1 | 2 |
| 26 | 0x14c3bb7 | 0x14c3bbc | 1 | 1 |
| 27 | 0x14c3bbd | 0x14c3bc0 | 2 | 2 |
| 28 | 0x14c3bc2 | 0x14c3bc4 | 1 | 1 |
| 29 | 0x14c3bc6 | 0x14c3bc8 | 1 | 2 |
| 30 | 0x14c3c18 | 0x14c3c1e | 1 | 2 |
| 31 | 0x14c3c29 | 0x14c3c30 | 1 | 1 |
| 32 | 0x14c3c20 | 0x14c3c27 | 1 | 1 |
| 33 | 0x14c3c32 | 0x14c3c37 | 2 | 1 |
| 34 | 0x14c3c6f | 0x14c3c7f | 3 | 0 |
| 35 | 0x14c3bca | 0x14c3bcd | 1 | 2 |
| 36 | 0x14c3bd4 | 0x14c3bda | 1 | 2 |
| 37 | 0x14c3c79 | 0x14c3c7f | 1 | 0 |
| 38 | 0x14c3bcf | 0x14c3bd2 | 1 | 1 |
| 39 | 0x14c3be7 | 0x14c3bea | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `pbVar1` | local | 1 |
| `pbVar2` | local | 5 |
| `pbVar4` | local | 6 |
| `pbVar6` | local | 10 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | uint |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000052, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c3b5c["FUN_014c3b5c"]
    FUN_014c3954_caller["FUN_014c3954"]
    FUN_014c3954_caller --> FUN_014c3b5c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c3954` | `—` | `0x14c3954` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c399e` | FUN_014c3954 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c39ed` | FUN_014c3954 | — | UNCONDITIONAL_CALL | Yes | Yes |
