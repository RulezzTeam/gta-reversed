# Function: `parse_cmdline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b31d1` |
| **Signature** | `undefined parse_cmdline(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _parse_cmdline

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x14b31d1\n0x14b31e9"]
    BB1["Block 1\n0x14b31eb\n0x14b31f2"]
    BB2["Block 2\n0x14b31f4\n0x14b31f7"]
    BB3["Block 3\n0x14b3207\n0x14b320b"]
    BB4["Block 4\n0x14b320d\n0x14b3211"]
    BB5["Block 5\n0x14b3212\n0x14b321f"]
    BB6["Block 6\n0x14b3221\n0x14b3225"]
    BB7["Block 7\n0x14b3227\n0x14b322b"]
    BB8["Block 8\n0x14b322c\n0x14b322c"]
    BB9["Block 9\n0x14b322d\n0x14b3232"]
    BB10["Block 10\n0x14b3266\n0x14b3267"]
    BB11["Block 11\n0x14b31f9\n0x14b3205"]
    BB12["Block 12\n0x14b3234\n0x14b3236"]
    BB13["Block 13\n0x14b3238\n0x14b323b"]
    BB14["Block 14\n0x14b323d\n0x14b3240"]
    BB15["Block 15\n0x14b3242\n0x14b3244"]
    BB16["Block 16\n0x14b3246\n0x14b3246"]
    BB17["Block 17\n0x14b324a\n0x14b324a"]
    BB18["Block 18\n0x14b324e\n0x14b3251"]
    BB19["Block 19\n0x14b3257\n0x14b325c"]
    BB20["Block 20\n0x14b325e\n0x14b3261"]
    BB21["Block 21\n0x14b3263\n0x14b3264"]
    BB22["Block 22\n0x14b3269\n0x14b326c"]
    BB23["Block 23\n0x14b3272\n0x14b3276"]
    BB24["Block 24\n0x14b3278\n0x14b327f"]
    BB25["Block 25\n0x14b3281\n0x14b3281"]
    BB26["Block 26\n0x14b3283\n0x14b3288"]
    BB27["Block 27\n0x14b328c\n0x14b328f"]
    BB28["Block 28\n0x14b328a\n0x14b328b"]
    BB29["Block 29\n0x14b3291\n0x14b3294"]
    BB30["Block 30\n0x14b3296\n0x14b3299"]
    BB31["Block 31\n0x14b329b\n0x14b329f"]
    BB32["Block 32\n0x14b32a1\n0x14b32a7"]
    BB33["Block 33\n0x14b32ad\n0x14b32ad"]
    BB34["Block 34\n0x14b32af\n0x14b32b7"]
    BB35["Block 35\n0x14b32ba\n0x14b32ba"]
    BB36["Block 36\n0x14b32be\n0x14b32be"]
    BB37["Block 37\n0x14b32c0\n0x14b32c2"]
    BB38["Block 38\n0x14b32c4\n0x14b32c7"]
    BB39["Block 39\n0x14b32c8\n0x14b32cb"]
    BB40["Block 40\n0x14b32cd\n0x14b32d1"]
    BB41["Block 41\n0x14b32d3\n0x14b32d7"]
    BB42["Block 42\n0x14b32d9\n0x14b32dc"]
    BB43["Block 43\n0x14b32de\n0x14b32e1"]
    BB44["Block 44\n0x14b331b\n0x14b331d"]
    BB45["Block 45\n0x14b331f\n0x14b3322"]
    BB46["Block 46\n0x14b3323\n0x14b3328"]
    BB47["Block 47\n0x14b32e3\n0x14b32e5"]
    BB48["Block 48\n0x14b32e7\n0x14b32e9"]
    BB49["Block 49\n0x14b3304\n0x14b330e"]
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
| 0 | 0x14b31d1 | 0x14b31e9 | 0 | 2 |
| 1 | 0x14b31eb | 0x14b31f2 | 1 | 1 |
| 2 | 0x14b31f4 | 0x14b31f7 | 4 | 2 |
| 3 | 0x14b3207 | 0x14b320b | 1 | 2 |
| 4 | 0x14b320d | 0x14b3211 | 1 | 1 |
| 5 | 0x14b3212 | 0x14b321f | 2 | 2 |
| 6 | 0x14b3221 | 0x14b3225 | 1 | 2 |
| 7 | 0x14b3227 | 0x14b322b | 1 | 1 |
| 8 | 0x14b322c | 0x14b322c | 2 | 1 |
| 9 | 0x14b322d | 0x14b3232 | 2 | 2 |
| 10 | 0x14b3266 | 0x14b3267 | 1 | 1 |
| 11 | 0x14b31f9 | 0x14b3205 | 1 | 1 |
| 12 | 0x14b3234 | 0x14b3236 | 2 | 2 |
| 13 | 0x14b3238 | 0x14b323b | 1 | 2 |
| 14 | 0x14b323d | 0x14b3240 | 1 | 2 |
| 15 | 0x14b3242 | 0x14b3244 | 2 | 2 |
| 16 | 0x14b3246 | 0x14b3246 | 1 | 1 |
| 17 | 0x14b324a | 0x14b324a | 3 | 1 |
| 18 | 0x14b324e | 0x14b3251 | 2 | 2 |
| 19 | 0x14b3257 | 0x14b325c | 2 | 2 |
| 20 | 0x14b325e | 0x14b3261 | 1 | 2 |
| 21 | 0x14b3263 | 0x14b3264 | 2 | 1 |
| 22 | 0x14b3269 | 0x14b326c | 1 | 2 |
| 23 | 0x14b3272 | 0x14b3276 | 1 | 2 |
| 24 | 0x14b3278 | 0x14b327f | 1 | 1 |
| 25 | 0x14b3281 | 0x14b3281 | 2 | 1 |
| 26 | 0x14b3283 | 0x14b3288 | 2 | 1 |
| 27 | 0x14b328c | 0x14b328f | 2 | 2 |
| 28 | 0x14b328a | 0x14b328b | 1 | 1 |
| 29 | 0x14b3291 | 0x14b3294 | 1 | 2 |
| 30 | 0x14b3296 | 0x14b3299 | 1 | 2 |
| 31 | 0x14b329b | 0x14b329f | 1 | 2 |
| 32 | 0x14b32a1 | 0x14b32a7 | 1 | 2 |
| 33 | 0x14b32ad | 0x14b32ad | 2 | 1 |
| 34 | 0x14b32af | 0x14b32b7 | 2 | 1 |
| 35 | 0x14b32ba | 0x14b32ba | 2 | 1 |
| 36 | 0x14b32be | 0x14b32be | 3 | 2 |
| 37 | 0x14b32c0 | 0x14b32c2 | 1 | 2 |
| 38 | 0x14b32c4 | 0x14b32c7 | 1 | 1 |
| 39 | 0x14b32c8 | 0x14b32cb | 2 | 1 |
| 40 | 0x14b32cd | 0x14b32d1 | 1 | 2 |
| 41 | 0x14b32d3 | 0x14b32d7 | 1 | 2 |
| 42 | 0x14b32d9 | 0x14b32dc | 1 | 2 |
| 43 | 0x14b32de | 0x14b32e1 | 1 | 2 |
| 44 | 0x14b331b | 0x14b331d | 3 | 2 |
| 45 | 0x14b331f | 0x14b3322 | 1 | 1 |
| 46 | 0x14b3323 | 0x14b3328 | 2 | 1 |
| 47 | 0x14b32e3 | 0x14b32e5 | 2 | 2 |
| 48 | 0x14b32e7 | 0x14b32e9 | 1 | 2 |
| 49 | 0x14b3304 | 0x14b330e | 1 | 2 |
| 50 | 0x14b3310 | 0x14b3311 | 1 | 1 |
| 51 | 0x14b32eb | 0x14b32f5 | 1 | 2 |
| 52 | 0x14b32f7 | 0x14b32fb | 1 | 1 |
| 53 | 0x14b32fd | 0x14b3302 | 2 | 1 |
| 54 | 0x14b3313 | 0x14b3313 | 3 | 1 |
| 55 | 0x14b3315 | 0x14b3316 | 2 | 1 |
| 56 | 0x14b332d | 0x14b3332 | 2 | 2 |
| 57 | 0x14b3334 | 0x14b3334 | 1 | 1 |
| 58 | 0x14b3337 | 0x14b333c | 2 | 0 |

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
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |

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
    parse_cmdline["parse_cmdline"]
    __setargv_caller["__setargv"]
    __setargv_caller --> parse_cmdline
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setargv` | `—` | `0x14b333d` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3391` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b33c2` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
