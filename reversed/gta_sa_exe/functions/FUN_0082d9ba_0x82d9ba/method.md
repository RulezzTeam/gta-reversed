# Function: `FUN_0082d9ba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82d9ba` |
| **Signature** | `undefined FUN_0082d9ba(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x82d9ba\n0x82d9d2"]
    BB1["Block 1\n0x82d9d4\n0x82d9db"]
    BB2["Block 2\n0x82d9dd\n0x82d9e0"]
    BB3["Block 3\n0x82d9f0\n0x82d9f4"]
    BB4["Block 4\n0x82d9f6\n0x82d9fa"]
    BB5["Block 5\n0x82d9fb\n0x82da08"]
    BB6["Block 6\n0x82da0a\n0x82da0e"]
    BB7["Block 7\n0x82da10\n0x82da14"]
    BB8["Block 8\n0x82da15\n0x82da15"]
    BB9["Block 9\n0x82da16\n0x82da1b"]
    BB10["Block 10\n0x82da4f\n0x82da50"]
    BB11["Block 11\n0x82d9e2\n0x82d9ee"]
    BB12["Block 12\n0x82da1d\n0x82da1f"]
    BB13["Block 13\n0x82da21\n0x82da24"]
    BB14["Block 14\n0x82da26\n0x82da29"]
    BB15["Block 15\n0x82da2b\n0x82da2d"]
    BB16["Block 16\n0x82da2f\n0x82da2f"]
    BB17["Block 17\n0x82da33\n0x82da33"]
    BB18["Block 18\n0x82da37\n0x82da3a"]
    BB19["Block 19\n0x82da40\n0x82da45"]
    BB20["Block 20\n0x82da47\n0x82da4a"]
    BB21["Block 21\n0x82da4c\n0x82da4d"]
    BB22["Block 22\n0x82da52\n0x82da55"]
    BB23["Block 23\n0x82da5b\n0x82da5f"]
    BB24["Block 24\n0x82da61\n0x82da68"]
    BB25["Block 25\n0x82da6a\n0x82da6a"]
    BB26["Block 26\n0x82da6c\n0x82da71"]
    BB27["Block 27\n0x82da75\n0x82da78"]
    BB28["Block 28\n0x82da73\n0x82da74"]
    BB29["Block 29\n0x82da7a\n0x82da7d"]
    BB30["Block 30\n0x82da7f\n0x82da82"]
    BB31["Block 31\n0x82da84\n0x82da88"]
    BB32["Block 32\n0x82da8a\n0x82da90"]
    BB33["Block 33\n0x82da96\n0x82da96"]
    BB34["Block 34\n0x82da98\n0x82daa0"]
    BB35["Block 35\n0x82daa3\n0x82daa3"]
    BB36["Block 36\n0x82daa7\n0x82daa7"]
    BB37["Block 37\n0x82daa9\n0x82daab"]
    BB38["Block 38\n0x82daad\n0x82dab0"]
    BB39["Block 39\n0x82dab1\n0x82dab4"]
    BB40["Block 40\n0x82dab6\n0x82daba"]
    BB41["Block 41\n0x82dabc\n0x82dac0"]
    BB42["Block 42\n0x82dac2\n0x82dac5"]
    BB43["Block 43\n0x82dac7\n0x82daca"]
    BB44["Block 44\n0x82db04\n0x82db06"]
    BB45["Block 45\n0x82db08\n0x82db0b"]
    BB46["Block 46\n0x82db0c\n0x82db11"]
    BB47["Block 47\n0x82dacc\n0x82dace"]
    BB48["Block 48\n0x82dad0\n0x82dad2"]
    BB49["Block 49\n0x82daed\n0x82daf7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB19
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB36
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB18
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82d9ba | 0x82d9d2 | 0 | 2 |
| 1 | 0x82d9d4 | 0x82d9db | 1 | 1 |
| 2 | 0x82d9dd | 0x82d9e0 | 4 | 2 |
| 3 | 0x82d9f0 | 0x82d9f4 | 1 | 2 |
| 4 | 0x82d9f6 | 0x82d9fa | 1 | 1 |
| 5 | 0x82d9fb | 0x82da08 | 2 | 2 |
| 6 | 0x82da0a | 0x82da0e | 1 | 2 |
| 7 | 0x82da10 | 0x82da14 | 1 | 1 |
| 8 | 0x82da15 | 0x82da15 | 2 | 1 |
| 9 | 0x82da16 | 0x82da1b | 2 | 2 |
| 10 | 0x82da4f | 0x82da50 | 1 | 1 |
| 11 | 0x82d9e2 | 0x82d9ee | 1 | 1 |
| 12 | 0x82da1d | 0x82da1f | 2 | 2 |
| 13 | 0x82da21 | 0x82da24 | 1 | 2 |
| 14 | 0x82da26 | 0x82da29 | 1 | 2 |
| 15 | 0x82da2b | 0x82da2d | 2 | 2 |
| 16 | 0x82da2f | 0x82da2f | 1 | 1 |
| 17 | 0x82da33 | 0x82da33 | 3 | 1 |
| 18 | 0x82da37 | 0x82da3a | 2 | 2 |
| 19 | 0x82da40 | 0x82da45 | 2 | 2 |
| 20 | 0x82da47 | 0x82da4a | 1 | 2 |
| 21 | 0x82da4c | 0x82da4d | 2 | 1 |
| 22 | 0x82da52 | 0x82da55 | 1 | 2 |
| 23 | 0x82da5b | 0x82da5f | 1 | 2 |
| 24 | 0x82da61 | 0x82da68 | 1 | 1 |
| 25 | 0x82da6a | 0x82da6a | 2 | 1 |
| 26 | 0x82da6c | 0x82da71 | 2 | 1 |
| 27 | 0x82da75 | 0x82da78 | 2 | 2 |
| 28 | 0x82da73 | 0x82da74 | 1 | 1 |
| 29 | 0x82da7a | 0x82da7d | 1 | 2 |
| 30 | 0x82da7f | 0x82da82 | 1 | 2 |
| 31 | 0x82da84 | 0x82da88 | 1 | 2 |
| 32 | 0x82da8a | 0x82da90 | 1 | 2 |
| 33 | 0x82da96 | 0x82da96 | 2 | 1 |
| 34 | 0x82da98 | 0x82daa0 | 2 | 1 |
| 35 | 0x82daa3 | 0x82daa3 | 2 | 1 |
| 36 | 0x82daa7 | 0x82daa7 | 3 | 2 |
| 37 | 0x82daa9 | 0x82daab | 1 | 2 |
| 38 | 0x82daad | 0x82dab0 | 1 | 1 |
| 39 | 0x82dab1 | 0x82dab4 | 2 | 1 |
| 40 | 0x82dab6 | 0x82daba | 1 | 2 |
| 41 | 0x82dabc | 0x82dac0 | 1 | 2 |
| 42 | 0x82dac2 | 0x82dac5 | 1 | 2 |
| 43 | 0x82dac7 | 0x82daca | 1 | 2 |
| 44 | 0x82db04 | 0x82db06 | 3 | 2 |
| 45 | 0x82db08 | 0x82db0b | 1 | 1 |
| 46 | 0x82db0c | 0x82db11 | 2 | 1 |
| 47 | 0x82dacc | 0x82dace | 2 | 2 |
| 48 | 0x82dad0 | 0x82dad2 | 1 | 2 |
| 49 | 0x82daed | 0x82daf7 | 1 | 2 |
| 50 | 0x82daf9 | 0x82dafa | 1 | 1 |
| 51 | 0x82dad4 | 0x82dade | 1 | 2 |
| 52 | 0x82dae0 | 0x82dae4 | 1 | 1 |
| 53 | 0x82dae6 | 0x82daeb | 2 | 1 |
| 54 | 0x82dafc | 0x82dafc | 3 | 1 |
| 55 | 0x82dafe | 0x82daff | 2 | 1 |
| 56 | 0x82db16 | 0x82db1b | 2 | 2 |
| 57 | 0x82db1d | 0x82db1d | 1 | 1 |
| 58 | 0x82db20 | 0x82db25 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 10 |
| `bVar2` | local | 5 |
| `bVar5` | local | 4 |
| `in_EAX` | local | 5 |
| `in_ECX` | local | 21 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `pbVar3` | local | 23 |
| `pbVar4` | local | 5 |
| `uVar6` | local | 6 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082d9ba["FUN_0082d9ba"]
    FUN_0082db26_caller["FUN_0082db26"]
    FUN_0082db26_caller --> FUN_0082d9ba
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082db26` | `—` | `0x82db26` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82db7a` | FUN_0082db26 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dbab` | FUN_0082db26 | — | UNCONDITIONAL_CALL | Yes | Yes |
