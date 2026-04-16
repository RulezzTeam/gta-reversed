# Function: `FUN_00652900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x652900` |
| **Signature** | `undefined FUN_00652900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 132

```mermaid
flowchart TD
    BB0["Block 0\n0x652900\n0x652945"]
    BB1["Block 1\n0x652947\n0x65294e"]
    BB2["Block 2\n0x652950\n0x652957"]
    BB3["Block 3\n0x65295d\n0x65297b"]
    BB4["Block 4\n0x652981\n0x652994"]
    BB5["Block 5\n0x65299a\n0x65299f"]
    BB6["Block 6\n0x6529a1\n0x6529a1"]
    BB7["Block 7\n0x6529a4\n0x6529a9"]
    BB8["Block 8\n0x6529b0\n0x6529b0"]
    BB9["Block 9\n0x6529ab\n0x6529ae"]
    BB10["Block 10\n0x6529b3\n0x6529c7"]
    BB11["Block 11\n0x6529d5\n0x6529d5"]
    BB12["Block 12\n0x6529c9\n0x6529d3"]
    BB13["Block 13\n0x6529d8\n0x6529e5"]
    BB14["Block 14\n0x6529ef\n0x6529fa"]
    BB15["Block 15\n0x6529fc\n0x6529fc"]
    BB16["Block 16\n0x6529e7\n0x6529ed"]
    BB17["Block 17\n0x652a02\n0x652a0f"]
    BB18["Block 18\n0x652a15\n0x652a1e"]
    BB19["Block 19\n0x652a20\n0x652a34"]
    BB20["Block 20\n0x652a36\n0x652a3d"]
    BB21["Block 21\n0x652a3f\n0x652a48"]
    BB22["Block 22\n0x652a4a\n0x652a57"]
    BB23["Block 23\n0x652a59\n0x652a5f"]
    BB24["Block 24\n0x652a61\n0x652a6b"]
    BB25["Block 25\n0x652a6d\n0x652a74"]
    BB26["Block 26\n0x652a76\n0x652a7d"]
    BB27["Block 27\n0x652a7f\n0x652a8e"]
    BB28["Block 28\n0x652a90\n0x652ac7"]
    BB29["Block 29\n0x652ad5\n0x652add"]
    BB30["Block 30\n0x652adf\n0x652adf"]
    BB31["Block 31\n0x652ae2\n0x652af1"]
    BB32["Block 32\n0x652af3\n0x652af3"]
    BB33["Block 33\n0x652af6\n0x652b06"]
    BB34["Block 34\n0x652b08\n0x652b08"]
    BB35["Block 35\n0x652b0b\n0x652b17"]
    BB36["Block 36\n0x652b1e\n0x652b1e"]
    BB37["Block 37\n0x652b19\n0x652b1c"]
    BB38["Block 38\n0x652b21\n0x652b34"]
    BB39["Block 39\n0x652b36\n0x652b61"]
    BB40["Block 40\n0x652b88\n0x652b99"]
    BB41["Block 41\n0x652b9b\n0x652ba3"]
    BB42["Block 42\n0x652b63\n0x652b74"]
    BB43["Block 43\n0x652b76\n0x652b86"]
    BB44["Block 44\n0x652bab\n0x652bb9"]
    BB45["Block 45\n0x652bbf\n0x652bc7"]
    BB46["Block 46\n0x652bcd\n0x652bd5"]
    BB47["Block 47\n0x652bd7\n0x652bdf"]
    BB48["Block 48\n0x652c73\n0x652c7b"]
    BB49["Block 49\n0x652c7d\n0x652c8a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB27
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 33 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x652900 | 0x652945 | 0 | 2 |
| 1 | 0x652947 | 0x65294e | 1 | 2 |
| 2 | 0x652950 | 0x652957 | 2 | 2 |
| 3 | 0x65295d | 0x65297b | 2 | 2 |
| 4 | 0x652981 | 0x652994 | 1 | 2 |
| 5 | 0x65299a | 0x65299f | 1 | 2 |
| 6 | 0x6529a1 | 0x6529a1 | 1 | 1 |
| 7 | 0x6529a4 | 0x6529a9 | 2 | 2 |
| 8 | 0x6529b0 | 0x6529b0 | 1 | 1 |
| 9 | 0x6529ab | 0x6529ae | 1 | 1 |
| 10 | 0x6529b3 | 0x6529c7 | 2 | 2 |
| 11 | 0x6529d5 | 0x6529d5 | 1 | 1 |
| 12 | 0x6529c9 | 0x6529d3 | 1 | 1 |
| 13 | 0x6529d8 | 0x6529e5 | 2 | 2 |
| 14 | 0x6529ef | 0x6529fa | 1 | 2 |
| 15 | 0x6529fc | 0x6529fc | 1 | 1 |
| 16 | 0x6529e7 | 0x6529ed | 1 | 1 |
| 17 | 0x652a02 | 0x652a0f | 3 | 2 |
| 18 | 0x652a15 | 0x652a1e | 1 | 2 |
| 19 | 0x652a20 | 0x652a34 | 1 | 2 |
| 20 | 0x652a36 | 0x652a3d | 1 | 2 |
| 21 | 0x652a3f | 0x652a48 | 3 | 2 |
| 22 | 0x652a4a | 0x652a57 | 1 | 2 |
| 23 | 0x652a59 | 0x652a5f | 1 | 2 |
| 24 | 0x652a61 | 0x652a6b | 1 | 2 |
| 25 | 0x652a6d | 0x652a74 | 1 | 2 |
| 26 | 0x652a76 | 0x652a7d | 5 | 2 |
| 27 | 0x652a7f | 0x652a8e | 3 | 2 |
| 28 | 0x652a90 | 0x652ac7 | 1 | 0 |
| 29 | 0x652ad5 | 0x652add | 6 | 2 |
| 30 | 0x652adf | 0x652adf | 1 | 1 |
| 31 | 0x652ae2 | 0x652af1 | 2 | 2 |
| 32 | 0x652af3 | 0x652af3 | 1 | 1 |
| 33 | 0x652af6 | 0x652b06 | 2 | 2 |
| 34 | 0x652b08 | 0x652b08 | 1 | 1 |
| 35 | 0x652b0b | 0x652b17 | 2 | 2 |
| 36 | 0x652b1e | 0x652b1e | 1 | 1 |
| 37 | 0x652b19 | 0x652b1c | 1 | 1 |
| 38 | 0x652b21 | 0x652b34 | 2 | 2 |
| 39 | 0x652b36 | 0x652b61 | 1 | 2 |
| 40 | 0x652b88 | 0x652b99 | 1 | 2 |
| 41 | 0x652b9b | 0x652ba3 | 1 | 1 |
| 42 | 0x652b63 | 0x652b74 | 1 | 2 |
| 43 | 0x652b76 | 0x652b86 | 1 | 1 |
| 44 | 0x652bab | 0x652bb9 | 5 | 2 |
| 45 | 0x652bbf | 0x652bc7 | 1 | 2 |
| 46 | 0x652bcd | 0x652bd5 | 1 | 2 |
| 47 | 0x652bd7 | 0x652bdf | 1 | 2 |
| 48 | 0x652c73 | 0x652c7b | 3 | 2 |
| 49 | 0x652c7d | 0x652c8a | 1 | 2 |
| 50 | 0x652ce4 | 0x652cec | 2 | 2 |
| 51 | 0x652cee | 0x652cfa | 1 | 2 |
| 52 | 0x652d00 | 0x652d10 | 1 | 2 |
| 53 | 0x652d16 | 0x652d1d | 2 | 2 |
| 54 | 0x652d23 | 0x652d4e | 1 | 2 |
| 55 | 0x652e75 | 0x652e83 | 2 | 2 |
| 56 | 0x652e89 | 0x652e97 | 1 | 2 |
| 57 | 0x652e99 | 0x652ec4 | 1 | 0 |
| 58 | 0x652d54 | 0x652d62 | 1 | 2 |
| 59 | 0x652d68 | 0x652d70 | 1 | 2 |
| 60 | 0x652d72 | 0x652d79 | 1 | 2 |
| 61 | 0x652d7b | 0x652d8d | 1 | 2 |
| 62 | 0x652d8f | 0x652d9b | 1 | 2 |
| 63 | 0x652d9d | 0x652dad | 1 | 2 |
| 64 | 0x652daf | 0x652db6 | 1 | 2 |
| 65 | 0x652db8 | 0x652dc6 | 3 | 2 |
| 66 | 0x652dc8 | 0x652dcf | 5 | 2 |
| 67 | 0x652dd1 | 0x652ddf | 1 | 2 |
| 68 | 0x652e0d | 0x652e38 | 2 | 0 |
| 69 | 0x652de1 | 0x652e0c | 3 | 0 |
| 70 | 0x652e39 | 0x652e47 | 1 | 2 |
| 71 | 0x652e49 | 0x652e74 | 1 | 0 |
| 72 | 0x652c8c | 0x652c95 | 1 | 2 |
| 73 | 0x652c97 | 0x652cb8 | 1 | 0 |
| 74 | 0x652cb9 | 0x652cbc | 1 | 2 |
| 75 | 0x652cc2 | 0x652ce3 | 1 | 0 |
| 76 | 0x652be5 | 0x652be7 | 1 | 2 |
| 77 | 0x652be9 | 0x652bf7 | 1 | 2 |
| 78 | 0x652bf9 | 0x652c24 | 1 | 0 |
| 79 | 0x652c25 | 0x652c2d | 3 | 2 |
| 80 | 0x652c33 | 0x652c41 | 1 | 2 |
| 81 | 0x652c47 | 0x652c72 | 1 | 0 |
| 82 | 0x652ec5 | 0x652ece | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 16 |
| `fStack0000000c` | local | 3 |
| `fStack00000010` | local | 3 |
| `fVar8` | local | 5 |
| `fVar9` | local | 3 |
| `iVar1` | local | 1 |
| `iVar4` | local | 6 |
| `iVar7` | local | 4 |
| `in_stack_00000014` | local | 30 |
| `in_stack_00000018` | local | 30 |
| `in_stack_00000020` | local | 30 |
| `in_stack_00000024` | local | 30 |
| `in_stack_00000028` | local | 30 |
| `in_stack_0000002c` | local | 30 |
| `in_stack_00000030` | local | 30 |
| `in_stack_00000034` | local | 30 |
| `in_stack_0000003c` | local | 29 |
| `in_stack_00000044` | local | 31 |
| `in_stack_00000048` | local | 31 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 10 |
| `piVar3` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6504c0, 8) |
| global_write | addr: (stack, 0x48, 4) |
| call_arg | callee: (ram, 0x64e740, 8) |
| global_write | addr: (stack, 0x44, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x651210, 8) |
| call_arg | callee: (ram, 0x651210, 8) |
| call_arg | callee: (ram, 0x6504c0, 8) |
| global_write | addr: (stack, 0x48, 4) |
| global_write | addr: (stack, 0x44, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6504c0, 8) |
| global_write | addr: (stack, 0x48, 4) |
| global_write | addr: (stack, 0x44, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6504c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00652900["FUN_00652900"]
    FUN_004058ac_caller["FUN_004058ac"]
    FUN_004058ac_caller --> FUN_00652900
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00652900 -->|"call"| FUN_0064e740_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00652900 -->|"call"| FUN_0064e740_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_00652900 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_00652900 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00652900 -->|"call"| None_callee
    None_callee[""]
    FUN_00652900 -->|"call"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00652900 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00652900 -->|"call"| FUN_005df8f0_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00652900 -->|"call"| FUN_006504c0_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00652900 -->|"call"| FUN_0064e740_callee
    FUN_00651210_callee["FUN_00651210"]
    FUN_00652900 -->|"call"| FUN_00651210_callee
    FUN_00651210_callee["FUN_00651210"]
    FUN_00652900 -->|"call"| FUN_00651210_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00652900 -->|"call"| FUN_006504c0_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00652900 -->|"call"| FUN_006504c0_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00652900 -->|"call"| FUN_006504c0_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00652900 -->|"call"| FUN_005f7f40_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_00652900 -->|"call"| FUN_006504c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004058ac` | `—` | `0x4058ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064e740` | `—` | `0x64e740` | `0x652923` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x652930` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x65296a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x652973` | Yes | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6529c5` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6529d1` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x652a17` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x652a41` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652a84` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x652aa2` | No | No |  |
| `FUN_00651210` | `—` | `0x651210` | `0x652b6a` | No | No |  |
| `FUN_00651210` | `—` | `0x651210` | `0x652b8f` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652bed` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652c37` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652c80` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x652cf0` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652d58` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x652d91` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652dbc` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652dd5` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652e3d` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652e79` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x652e8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4058b2` | FUN_004058ac | — | UNCONDITIONAL_CALL | Yes | Yes |
