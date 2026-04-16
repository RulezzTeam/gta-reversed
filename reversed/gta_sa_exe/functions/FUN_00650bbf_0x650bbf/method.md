# Function: `FUN_00650bbf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650bbf` |
| **Signature** | `undefined FUN_00650bbf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x650bbf\n0x650bfe"]
    BB1["Block 1\n0x650c04\n0x650c07"]
    BB2["Block 2\n0x65105f\n0x651065"]
    BB3["Block 3\n0x651067\n0x65106e"]
    BB4["Block 4\n0x6510bf\n0x6510c6"]
    BB5["Block 5\n0x651070\n0x651076"]
    BB6["Block 6\n0x651078\n0x651087"]
    BB7["Block 7\n0x6510bf\n0x6510c6"]
    BB8["Block 8\n0x651089\n0x6510be"]
    BB9["Block 9\n0x650c0d\n0x650c19"]
    BB10["Block 10\n0x650c1f\n0x650c2a"]
    BB11["Block 11\n0x650cdd\n0x650ce3"]
    BB12["Block 12\n0x650ce5\n0x650ced"]
    BB13["Block 13\n0x650cf3\n0x650cf9"]
    BB14["Block 14\n0x650cfb\n0x650d02"]
    BB15["Block 15\n0x650d04\n0x650d0a"]
    BB16["Block 16\n0x650d0c\n0x650d1b"]
    BB17["Block 17\n0x650d1d\n0x650d49"]
    BB18["Block 18\n0x650d4b\n0x650d4b"]
    BB19["Block 19\n0x650d4e\n0x650d5a"]
    BB20["Block 20\n0x650d61\n0x650d61"]
    BB21["Block 21\n0x650d5c\n0x650d5f"]
    BB22["Block 22\n0x650d64\n0x650d6d"]
    BB23["Block 23\n0x650d71\n0x650d77"]
    BB24["Block 24\n0x650d79\n0x650d81"]
    BB25["Block 25\n0x650d83\n0x650d85"]
    BB26["Block 26\n0x650d87\n0x650d8d"]
    BB27["Block 27\n0x650d8f\n0x650d96"]
    BB28["Block 28\n0x650d98\n0x650d9e"]
    BB29["Block 29\n0x650da0\n0x650daf"]
    BB30["Block 30\n0x650db1\n0x650ddd"]
    BB31["Block 31\n0x650ddf\n0x650ddf"]
    BB32["Block 32\n0x650de2\n0x650dee"]
    BB33["Block 33\n0x650df5\n0x650df5"]
    BB34["Block 34\n0x650df0\n0x650df3"]
    BB35["Block 35\n0x650df8\n0x650dff"]
    BB36["Block 36\n0x650c30\n0x650c36"]
    BB37["Block 37\n0x650c38\n0x650c40"]
    BB38["Block 38\n0x650c46\n0x650c4c"]
    BB39["Block 39\n0x650c4e\n0x650c55"]
    BB40["Block 40\n0x650c5b\n0x650c61"]
    BB41["Block 41\n0x650c63\n0x650c72"]
    BB42["Block 42\n0x650c78\n0x650ca4"]
    BB43["Block 43\n0x650ca6\n0x650ca6"]
    BB44["Block 44\n0x650ca9\n0x650cb5"]
    BB45["Block 45\n0x650cca\n0x650cd8"]
    BB46["Block 46\n0x650cb7\n0x650cc5"]
    BB47["Block 47\n0x650e03\n0x650e03"]
    BB48["Block 48\n0x650e05\n0x650e14"]
    BB49["Block 49\n0x650e1a\n0x650e28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB48
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB48
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB48
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB47
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB48
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB48
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 34 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650bbf | 0x650bfe | 0 | 2 |
| 1 | 0x650c04 | 0x650c07 | 1 | 2 |
| 2 | 0x65105f | 0x651065 | 2 | 2 |
| 3 | 0x651067 | 0x65106e | 1 | 2 |
| 4 | 0x6510bf | 0x6510c6 | 1 | 0 |
| 5 | 0x651070 | 0x651076 | 2 | 2 |
| 6 | 0x651078 | 0x651087 | 1 | 2 |
| 7 | 0x6510bf | 0x6510c6 | 1 | 0 |
| 8 | 0x651089 | 0x6510be | 2 | 0 |
| 9 | 0x650c0d | 0x650c19 | 1 | 2 |
| 10 | 0x650c1f | 0x650c2a | 1 | 2 |
| 11 | 0x650cdd | 0x650ce3 | 2 | 2 |
| 12 | 0x650ce5 | 0x650ced | 1 | 2 |
| 13 | 0x650cf3 | 0x650cf9 | 2 | 2 |
| 14 | 0x650cfb | 0x650d02 | 1 | 2 |
| 15 | 0x650d04 | 0x650d0a | 2 | 2 |
| 16 | 0x650d0c | 0x650d1b | 1 | 2 |
| 17 | 0x650d1d | 0x650d49 | 2 | 2 |
| 18 | 0x650d4b | 0x650d4b | 1 | 1 |
| 19 | 0x650d4e | 0x650d5a | 2 | 2 |
| 20 | 0x650d61 | 0x650d61 | 1 | 1 |
| 21 | 0x650d5c | 0x650d5f | 1 | 1 |
| 22 | 0x650d64 | 0x650d6d | 2 | 1 |
| 23 | 0x650d71 | 0x650d77 | 3 | 2 |
| 24 | 0x650d79 | 0x650d81 | 1 | 2 |
| 25 | 0x650d83 | 0x650d85 | 2 | 2 |
| 26 | 0x650d87 | 0x650d8d | 3 | 2 |
| 27 | 0x650d8f | 0x650d96 | 1 | 2 |
| 28 | 0x650d98 | 0x650d9e | 2 | 2 |
| 29 | 0x650da0 | 0x650daf | 1 | 2 |
| 30 | 0x650db1 | 0x650ddd | 2 | 2 |
| 31 | 0x650ddf | 0x650ddf | 1 | 1 |
| 32 | 0x650de2 | 0x650dee | 2 | 2 |
| 33 | 0x650df5 | 0x650df5 | 1 | 1 |
| 34 | 0x650df0 | 0x650df3 | 1 | 1 |
| 35 | 0x650df8 | 0x650dff | 2 | 1 |
| 36 | 0x650c30 | 0x650c36 | 1 | 2 |
| 37 | 0x650c38 | 0x650c40 | 1 | 2 |
| 38 | 0x650c46 | 0x650c4c | 2 | 2 |
| 39 | 0x650c4e | 0x650c55 | 1 | 2 |
| 40 | 0x650c5b | 0x650c61 | 2 | 2 |
| 41 | 0x650c63 | 0x650c72 | 1 | 2 |
| 42 | 0x650c78 | 0x650ca4 | 2 | 2 |
| 43 | 0x650ca6 | 0x650ca6 | 1 | 1 |
| 44 | 0x650ca9 | 0x650cb5 | 2 | 2 |
| 45 | 0x650cca | 0x650cd8 | 1 | 1 |
| 46 | 0x650cb7 | 0x650cc5 | 1 | 1 |
| 47 | 0x650e03 | 0x650e03 | 3 | 1 |
| 48 | 0x650e05 | 0x650e14 | 7 | 2 |
| 49 | 0x650e1a | 0x650e28 | 1 | 2 |
| 50 | 0x650e2a | 0x650e32 | 1 | 2 |
| 51 | 0x650e38 | 0x650e40 | 1 | 2 |
| 52 | 0x650e46 | 0x650e4c | 2 | 2 |
| 53 | 0x650e4e | 0x650e56 | 1 | 2 |
| 54 | 0x650e58 | 0x650e5e | 2 | 2 |
| 55 | 0x650e60 | 0x650e67 | 1 | 2 |
| 56 | 0x650e69 | 0x650e6f | 2 | 2 |
| 57 | 0x650e71 | 0x650e80 | 1 | 2 |
| 58 | 0x650e82 | 0x650eae | 2 | 2 |
| 59 | 0x650eb0 | 0x650eb0 | 1 | 1 |
| 60 | 0x650eb3 | 0x650ebf | 2 | 2 |
| 61 | 0x650ec6 | 0x650ec6 | 1 | 1 |
| 62 | 0x650ec1 | 0x650ec4 | 1 | 1 |
| 63 | 0x650ec9 | 0x650ed2 | 2 | 1 |
| 64 | 0x650ed6 | 0x650ee4 | 6 | 2 |
| 65 | 0x650ee6 | 0x650eee | 1 | 2 |
| 66 | 0x650ef4 | 0x650efc | 1 | 2 |
| 67 | 0x650f02 | 0x650f08 | 2 | 2 |
| 68 | 0x650f0a | 0x650f12 | 1 | 2 |
| 69 | 0x650f14 | 0x650f1a | 2 | 2 |
| 70 | 0x650f1c | 0x650f23 | 1 | 2 |
| 71 | 0x650f25 | 0x650f2b | 2 | 2 |
| 72 | 0x650f2d | 0x650f3c | 1 | 2 |
| 73 | 0x650f3e | 0x650f6a | 2 | 2 |
| 74 | 0x650f6c | 0x650f6c | 1 | 1 |
| 75 | 0x650f6f | 0x650f7b | 2 | 2 |
| 76 | 0x650f82 | 0x650f82 | 1 | 1 |
| 77 | 0x650f7d | 0x650f80 | 1 | 1 |
| 78 | 0x650f85 | 0x650f8e | 2 | 1 |
| 79 | 0x650f92 | 0x650fea | 7 | 2 |
| 80 | 0x650fec | 0x651011 | 1 | 1 |
| 81 | 0x651014 | 0x65103b | 2 | 2 |
| 82 | 0x65103d | 0x651054 | 1 | 1 |
| 83 | 0x651057 | 0x65105e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 6 |
| `fStack00000008` | local | 28 |
| `fStack0000000c` | local | 28 |
| `fStack00000010` | local | 29 |
| `fStack00000014` | local | 30 |
| `fStack00000018` | local | 28 |
| `fStack0000001c` | local | 28 |
| `iVar1` | local | 1 |
| `iVar4` | local | 17 |
| `in_ECX` | local | 1 |
| `in_stack_00000020` | local | 10 |
| `in_stack_00000024` | local | 10 |
| `in_stack_00000028` | local | 10 |
| `in_stack_0000002c` | local | 28 |
| `in_stack_00000030` | local | 28 |
| `in_stack_00000034` | local | 28 |
| `in_stack_00000038` | local | 27 |
| `in_stack_0000003c` | local | 27 |
| `in_stack_00000040` | local | 27 |
| `in_stack_00000054` | local | 25 |
| `in_stack_0000005c` | local | 26 |
| `in_stack_00000060` | local | 26 |
| `in_stack_00000064` | local | 25 |
| `in_stack_00000068` | local | 25 |
| `in_stack_0000006c` | local | 25 |
| `pfVar3` | local | 21 |
| `uVar5` | local | 11 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6504c0, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x6504c0, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x6504c0, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x6504c0, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x6504c0, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| global_write | addr: (stack, 0x5c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x60, 4) |
| global_write | addr: (stack, 0x60, 4) |
| global_write | addr: (stack, 0x5c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x60, 4) |
| global_write | addr: (stack, 0x5c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x6504c0, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| global_write | addr: (stack, 0x5c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x60, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00650bbf["FUN_00650bbf"]
    FUN_00401896_caller["FUN_00401896"]
    FUN_00401896_caller --> FUN_00650bbf
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00650bbf -->|"call"| FUN_006504c0_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00650bbf -->|"call"| FUN_0064e740_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00650bbf -->|"call"| FUN_006504c0_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00650bbf -->|"call"| FUN_0064e740_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00650bbf -->|"call"| FUN_006504c0_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00650bbf -->|"call"| FUN_0064e740_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00650bbf -->|"call"| FUN_006504c0_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00650bbf -->|"call"| FUN_0064e740_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00650bbf -->|"call"| FUN_006504c0_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00650bbf -->|"call"| FUN_0064e740_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00650bbf -->|"call"| FUN_006504c0_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00650bbf -->|"call"| FUN_0064e740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401896` | `—` | `0x401896` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x650c68` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x650c80` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x650d11` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x650d25` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x650da5` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x650db9` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x650e76` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x650e8a` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x650f32` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x650f46` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x65107d` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x651091` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40189c` | FUN_00401896 | — | UNCONDITIONAL_CALL | Yes | Yes |
